Offline difftest on the device Linux VM (no build dir needed). Work folder ~/dt (outside the project).
Setup: pip install --break-system-packages unicorn capstone numpy; cp ../difftest.py ../harness5.c ../gte/gte_min.c *.py rb.sh ~/dt
  compile: pip install ziglang; every decomp/port/gen/*.c and src/*.c to ~/dt/obj/<gen|src>_<file>.o (python3 -m ziglang cc -O2 -fno-sanitize=all -fno-strict-aliasing -fwrapv -w -I port -I port/src),
  gcc -c harness5.c -I port -o h5.o; gcc -c gte_min.c -o gte.o; void.c = "unsigned char doa_void[0x100000];"; ./rb.sh links.
  tier1.tsv = registry rows (prog, addr, x); difftest.py: filter items with "a in meta" (8004c81c has no meta).
  python3 prep.py: cuts recomp\doa_capture_1202_*.bin into st/<addr>.bin + st/pool.txt (1.5 GB).
Run (each device_bash call is killed after 180 s, background jobs die with it):
  python3 dt2.py out.txt addr...      resumable, ~150 s per call, real states first, borrowed pool states otherwise
  python3 var.py addr N [stateaddr]   variant N of a real state: ref/nat RAM diffs
  python3 varb.py addr N              same for borrowed states
  python3 bis2.py addr "callees"      which tested callee breaks it (DT_ONLYTARGET/DT_ALSO)
  python3 tree.py addr                tested functions in the call tree
  python3 argtest.py addr a2...       borrowed states with fixed a2 (text size args)
harness5 env: DT_ONLYTARGET=1 (only the target native), DT_ALSO=addr,.. (plus these), DT_DUMPAT=addr (dump state at that guest call to /dev/shm/dt_dump.bin), DT_TRACEPC=addr, DT_GTETRACE=1.
Use clang (ziglang), not gcc: gcc drops loop iterations on out-of-bounds struct array indexes (flag_3c65[i-0x28]); the real build is clang.
Known fuzz-only failures (not bugs): negative g_gs_screen_w/h (code divides unsigned, asm signed), random text_DrawString sizes outside 2..5, mutated jump tables.
