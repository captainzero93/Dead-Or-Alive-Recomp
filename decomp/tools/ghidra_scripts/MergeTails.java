// MergeTails.java <merge file>...: lines "<tail> <head>". Removes the function at tail and recreates the head
// function so its body flows through the tail (the tail is the same routine after a short pre-prologue head).
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
public class MergeTails extends GhidraScript {
  public void run() throws Exception {
    FunctionManager fm = currentProgram.getFunctionManager();
    int n = 0, bad = 0;
    for (String file : getScriptArgs()) {
      if (!Files.exists(Paths.get(file))) continue;
      for (String line : Files.readAllLines(Paths.get(file))) {
        String[] t = line.trim().split("\\s+");
        if (t.length < 2) continue;
        Address tail = toAddr(Long.decode(t[0])), head = toAddr(Long.decode(t[1]));
        if (currentProgram.getMemory().getBlock(head) == null || !currentProgram.getMemory().getBlock(head).isInitialized()) continue;
        if (fm.getFunctionAt(tail) != null) fm.removeFunction(tail);
        Function h = fm.getFunctionAt(head);
        String name = h == null ? null : h.getName(); SourceType src = h == null ? null : h.getSymbol().getSource();
        if (h != null) fm.removeFunction(head);
        disassemble(head);
        new CreateFunctionCmd(null, head, null, SourceType.DEFAULT).applyTo(currentProgram, monitor);
        Function h2 = fm.getFunctionAt(head);
        if (h2 == null) { bad++; println("MergeTails FAIL " + head); continue; }
        if (name != null && src != SourceType.DEFAULT) h2.setName(name, src);
        if (!h2.getBody().contains(tail)) { bad++; println("MergeTails tail not in body " + tail); }
        n++;
      }
    }
    println("MergeTails: merged " + n + ", problems " + bad);
  }
}
