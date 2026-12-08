// EnsureFuncs.java @<own base hex> <hand file>...: creates a function at every "func" address that has none. If the address sits inside
// another function, that function is recreated after the new one so its body stops at the new entry.
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;
public class EnsureFuncs extends GhidraScript {
  Function make(Address a) {
    new DisassembleCommand(a, null, true).applyTo(currentProgram, monitor);
    new CreateFunctionCmd(null, a, null, SourceType.DEFAULT).applyTo(currentProgram, monitor);
    return getFunctionAt(a);
  }
  boolean code(Address a) {
    var b = currentProgram.getMemory().getBlock(a);
    return b != null && b.isInitialized() && (a.getOffset() & 3) == 0;
  }
  public void run() throws Exception {
    FunctionManager fm = currentProgram.getFunctionManager();
    int made = 0, split = 0, fail = 0;
    TreeSet<Long> hand = new TreeSet<>();
    long ownBase = 0;
    for (String file : getScriptArgs())
      if (file.startsWith("@")) ownBase = Long.parseLong(file.substring(1), 16);
    for (String file : getScriptArgs()) if (!file.startsWith("@"))
      for (String line : Files.readAllLines(Paths.get(file))) {
        String[] t = line.trim().split("\\s+");
        if (t.length >= 3 && t[1].equals("func")) hand.add(Long.decode(t[0]));
      }
    for (int round = 0; round < 6; round++) {
      TreeSet<Long> want = new TreeSet<>(hand);
      // every direct call target inside mapped code
      var own = currentProgram.getMemory().getBlock(toAddr(ownBase));   // calls made by this program's own code only
      for (Instruction ins : currentProgram.getListing().getInstructions(true)) {
        if (!ins.getFlowType().isCall() || !own.contains(ins.getAddress())) continue;
        for (Address t : ins.getFlows()) if (code(t)) want.add(t.getOffset());
      }
      int before = made + split;
      for (long w : want) {
        Address a = toAddr(w);
        if (!code(a) || fm.getFunctionAt(a) != null) continue;
        if (!hand.contains(w)) {   // call target only: skip zero-filled data (misdecoded jal in data)
          var mem = currentProgram.getMemory();
          if (mem.getInt(a) == 0 && mem.getInt(a.add(4)) == 0 && mem.getInt(a.add(8)) == 0) continue;
        }
        String[] t = {String.format("0x%08x", w), "func", "?"};
        Function c = fm.getFunctionContaining(a);
        if (c != null) {
          Address ce = c.getEntryPoint(); String cn = c.getName(); SourceType cs = c.getSymbol().getSource();
          fm.removeFunction(ce);
          Function n = make(a);
          Function c2 = make(ce);
          if (c2 != null && cs != SourceType.DEFAULT) c2.setName(cn, cs);
          if (n != null) split++; else { fail++; println("EnsureFuncs FAIL split " + t[0] + " " + t[2]); }
        } else if (make(a) != null) made++; else { fail++; println("EnsureFuncs FAIL " + t[0] + " " + t[2]); }
      }
      println("EnsureFuncs round " + round + ": +" + (made + split - before));
      if (made + split == before) break;
    }
    int dropped = 0;   // seeded from misdecoded jal in data: zero-filled entry, not in any name list
    java.util.List<Function> all = new java.util.ArrayList<>(); fm.getFunctions(true).forEach(all::add);
    var mem = currentProgram.getMemory();
    for (Function f : all) {
      Address a = f.getEntryPoint();
      if (hand.contains(a.getOffset()) || !code(a)) continue;
      try { if (mem.getInt(a) == 0 && mem.getInt(a.add(4)) == 0 && mem.getInt(a.add(8)) == 0) { fm.removeFunction(a); dropped++; } } catch (Exception x) {}
    }
    println("EnsureFuncs: dropped " + dropped + " zero-filled seeds");
    println("EnsureFuncs: made " + made + ", split " + split + ", failed " + fail);
  }
}
