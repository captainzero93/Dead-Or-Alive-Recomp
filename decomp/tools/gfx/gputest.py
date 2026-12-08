"""Render a frame dump's ordering table with the port's software GPU (decomp/port/doa_gpu.c) and save a PNG.

  cc -O2 -shared -fPIC decomp/port/doa_gpu.c -o libdoagpu.so
  python gputest.py gfxdump_005.bin out.png          (left 512 columns of VRAM; fight draw env by default)
"""
import ctypes, struct, sys, numpy as np
from PIL import Image
L = ctypes.CDLL('./libdoagpu.so')
class G(ctypes.Structure):
    _fields_ = [('vram', ctypes.c_uint16 * (512*1024)), ('dl', ctypes.c_int), ('dt', ctypes.c_int), ('dr', ctypes.c_int), ('db', ctypes.c_int),
                ('ox', ctypes.c_int), ('oy', ctypes.c_int), ('tpage', ctypes.c_uint32), ('tw', ctypes.c_uint8 * 4), ('setmask', ctypes.c_uint8), ('chkmask', ctypes.c_uint8), ('dither', ctypes.c_uint8)]
def run(path, out, env=(0, 32, 511, 463, 256, 240)):
    b = open(path, 'rb').read()
    magic, ver, frame, nev, ot = struct.unpack_from('<5I', b, 0)
    vram = b[-1024*512*2:]; ram = b[-(1024*512*2 + 1024 + 0x200000):-(1024*512*2 + 1024)]
    g = G(); L.doa_gpu_reset(ctypes.byref(g))
    ctypes.memmove(g.vram, vram, len(vram))
    g.dl, g.dt, g.dr, g.db, g.ox, g.oy = env
    n = L.doa_gpu_ot(ctypes.byref(g), ram, ctypes.c_uint32(ot))
    v = np.frombuffer(bytes(g.vram), '<u2').reshape(512, 1024)
    img = np.stack([(v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3], -1).astype(np.uint8)
    Image.fromarray(img[:, :512]).save(out); print(path, 'packets', n)
if __name__ == '__main__': run(sys.argv[1], sys.argv[2])
