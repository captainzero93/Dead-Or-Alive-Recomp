// MemMap.java <spec>...: spec "file=<path>@<hexaddr>[:<skip hex>[:<len hex>]]" adds an initialized block from a file,
// "bss=<start hex>-<end hex>" fills every unmapped gap in [start,end) with uninitialized RW memory.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.mem.*;
import java.nio.file.*;
public class MemMap extends GhidraScript {
  public void run() throws Exception {
    Memory m = currentProgram.getMemory();
    int i = 0;
    for (String s : getScriptArgs()) {
      if (s.startsWith("file=")) {
        String[] p = s.substring(5).split("@");
        String[] q = p[1].split(":");
        byte[] b = Files.readAllBytes(Paths.get(p[0]));
        int skip = q.length > 1 ? Integer.parseInt(q[1], 16) : 0;
        int len = q.length > 2 ? Integer.parseInt(q[2], 16) : b.length - skip;
        Address a = toAddr(Long.parseLong(q[0], 16));
        MemoryBlock blk = m.createInitializedBlock("x" + (i++) + "_" + Paths.get(p[0]).getFileName().toString().replace(".BIN", ""), a,
          new java.io.ByteArrayInputStream(b, skip, len), len, monitor, false);
        blk.setRead(true); blk.setWrite(true); blk.setExecute(true);
        println("MemMap file " + a + " len 0x" + Integer.toHexString(len));
      } else if (s.startsWith("bss=")) {
        String[] p = s.substring(4).split("-");
        AddressSet want = new AddressSet(toAddr(Long.parseLong(p[0], 16)), toAddr(Long.parseLong(p[1], 16) - 1));
        AddressSetView gaps = want.subtract(m);
        for (AddressRange r : gaps) {
          MemoryBlock blk = m.createUninitializedBlock("bss" + (i++), r.getMinAddress(), r.getLength(), false);
          blk.setRead(true); blk.setWrite(true);
          println("MemMap bss " + r);
        }
      }
    }
  }
}
