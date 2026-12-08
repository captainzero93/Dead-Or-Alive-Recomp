// ParamId.java: run the decompiler parameter-ID pass over every function (commits params and return types).
import ghidra.app.cmd.function.DecompilerParameterIdCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
public class ParamId extends GhidraScript {
  public void run() throws Exception {
    AddressSet s = new AddressSet();
    for (Function f : currentProgram.getFunctionManager().getFunctions(true)) s.add(f.getEntryPoint());
    boolean ok = new DecompilerParameterIdCmd("ParamId", s, SourceType.ANALYSIS, false, false, 60).applyTo(currentProgram, monitor);
    println("ParamId: " + s.getNumAddresses() + " functions, ok=" + ok);
  }
}
