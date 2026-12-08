// ExportPortMeta.java <abs out.jsonl> <lo hex> <hi hex>: per function in [lo,hi): decompiled C plus the metadata
// the port converter needs (prototype, frame size, locals with storage, globals with the types the decompiler used,
// callees, cop2/hardware use). One JSON object per line.
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.symbol.*;
import java.io.*;
import java.util.*;

public class ExportPortMeta extends GhidraScript {
  static String js(String s) {
    if (s == null) s = "";
    StringBuilder b = new StringBuilder("\"");
    for (char c : s.toCharArray()) {
      switch (c) {
        case '"': b.append("\\\""); break;
        case '\\': b.append("\\\\"); break;
        case '\n': b.append("\\n"); break;
        case '\r': break;
        case '\t': b.append("\\t"); break;
        default: if (c < 0x20) b.append(String.format("\\u%04x", (int) c)); else b.append(c);
      }
    }
    return b.append('"').toString();
  }
  static String dt(DataType d) { return d == null ? "undefined" : d.getDisplayName(); }
  String storage(HighSymbol s) {
    VariableStorage st = s.getStorage();
    if (st == null || st.isBadStorage()) return "\"?\"";
    if (st.isStackStorage()) return "{\"stack\":" + st.getStackOffset() + "}";
    if (st.isRegisterStorage()) return "{\"reg\":" + js(st.getRegister().getName()) + "}";
    if (st.isMemoryStorage()) return "{\"mem\":" + st.getMinAddress().getOffset() + "}";
    if (st.isUniqueStorage()) return "\"unique\"";
    return js(st.toString());
  }
  static void walk(ClangNode n, List<ClangToken> out) {
    if (n instanceof ClangToken) { out.add((ClangToken) n); return; }
    for (int i = 0; i < n.numChildren(); i++) walk(n.Child(i), out);
  }
  public void run() throws Exception {
    String[] a = getScriptArgs();
    long lo = Long.decode(a[1]), hi = Long.decode(a[2]);
    DecompInterface d = new DecompInterface();
    d.openProgram(currentProgram);
    int n = 0;
    try (PrintWriter w = new PrintWriter(new FileWriter(a[0]))) {
      for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
        long o = f.getEntryPoint().getOffset();
        if (o < lo || o >= hi) continue;
        DecompileResults r = d.decompileFunction(f, 60, monitor);
        StringBuilder b = new StringBuilder();
        b.append("{\"addr\":").append(o).append(",\"name\":").append(js(f.getName()));
        b.append(",\"size\":").append(f.getBody().getNumAddresses());
        b.append(",\"frame\":").append(f.getStackFrame().getFrameSize());
        b.append(",\"localsize\":").append(f.getStackFrame().getLocalSize());
        if (!r.decompileCompleted()) { b.append(",\"error\":").append(js(String.valueOf(r.getErrorMessage()))).append("}"); w.println(b); continue; }
        HighFunction hf = r.getHighFunction();
        FunctionPrototype pr = hf.getFunctionPrototype();
        b.append(",\"ret\":").append(js(dt(pr.getReturnType())));
        b.append(",\"params\":[");
        for (int i = 0; i < pr.getNumParams(); i++) {
          HighSymbol p = pr.getParam(i);
          if (i > 0) b.append(',');
          b.append("{\"name\":").append(js(p.getName())).append(",\"type\":").append(js(dt(p.getDataType())))
           .append(",\"size\":").append(p.getSize()).append(",\"at\":").append(storage(p)).append('}');
        }
        b.append("],\"locals\":[");
        boolean first = true;
        Iterator<HighSymbol> it = hf.getLocalSymbolMap().getSymbols();
        while (it.hasNext()) {
          HighSymbol s = it.next();
          if (s.isParameter()) continue;
          if (!first) b.append(','); first = false;
          b.append("{\"name\":").append(js(s.getName())).append(",\"type\":").append(js(dt(s.getDataType())))
           .append(",\"size\":").append(s.getSize()).append(",\"at\":").append(storage(s)).append('}');
        }
        b.append("],\"globals\":[");
        first = true;
        Iterator<HighSymbol> git = hf.getGlobalSymbolMap().getSymbols();
        while (git.hasNext()) {
          HighSymbol s = git.next();
          if (!first) b.append(','); first = false;
          VariableStorage st = s.getStorage();
          long ga = (st != null && st.getMinAddress() != null) ? st.getMinAddress().getOffset() : -1;
          String kind = (s instanceof HighFunctionShellSymbol) ? "func" : "data";
          b.append("{\"name\":").append(js(s.getName())).append(",\"type\":").append(js(dt(s.getDataType())))
           .append(",\"size\":").append(s.getSize()).append(",\"addr\":").append(ga).append(",\"kind\":").append(js(kind)).append('}');
        }
        // callees with their committed signatures, cop2 and hardware use from p-code
        b.append("],\"calls\":[");
        Set<Long> seen = new TreeSet<>();
        boolean cop2 = false, hw = false, indirect = false;
        Iterator<PcodeOpAST> ops = hf.getPcodeOps();
        while (ops.hasNext()) {
          PcodeOpAST op = ops.next();
          int oc = op.getOpcode();
          if (oc == PcodeOp.CALL) seen.add(op.getInput(0).getAddress().getOffset());
          if (oc == PcodeOp.CALLIND) indirect = true;
          if (oc == PcodeOp.CALLOTHER) cop2 = true;
          for (int i = 0; i < op.getNumInputs(); i++) {
            Varnode v = op.getInput(i);
            if (v != null && v.isConstant()) { long c = v.getOffset() & 0xffffffffL; if (c >= 0x1f801000L && c < 0x1f803000L) hw = true; }
            if (v != null && v.isAddress()) { long c = v.getOffset(); if (c >= 0x1f801000L && c < 0x1f803000L) hw = true; }
          }
        }
        first = true;
        for (long c : seen) {
          Function cf = getFunctionAt(toAddr(c));
          if (!first) b.append(','); first = false;
          b.append("{\"addr\":").append(c).append(",\"name\":").append(js(cf == null ? "" : cf.getName()))
           .append(",\"sig\":").append(js(cf == null ? "" : cf.getSignature().getPrototypeString())).append('}');
        }
        b.append("],\"cop2\":").append(cop2).append(",\"hw\":").append(hw).append(",\"indirect\":").append(indirect);
        // real cop2 register numbers, in C text order of the setCopReg/getCopReg/... calls (the decompiler passes a GPR varnode)
        b.append(",\"gte\":[");
        List<ClangToken> toks = new ArrayList<>();
        walk(r.getCCodeMarkup(), toks);
        first = true;
        for (ClangToken t : toks) {
          if (!(t instanceof ClangOpToken)) continue;
          String tx = t.getText();
          if (!tx.equals("setCopReg") && !tx.equals("getCopReg") && !tx.equals("setCopControlWord") && !tx.equals("getCopControlWord")) continue;
          PcodeOp po = t.getPcodeOp();
          int reg = -1; long ia = -1;
          if (po != null) {
            Address ad = po.getSeqnum().getTarget(); ia = ad.getOffset();
            Instruction ins = currentProgram.getListing().getInstructionAt(ad);
            if (ins != null) {
              byte[] bs = ins.getBytes();
              long u = ((bs[3] & 0xffL) << 24) | ((bs[2] & 0xffL) << 16) | ((bs[1] & 0xffL) << 8) | (bs[0] & 0xffL);
              long opc = u >>> 26;
              reg = (opc == 0x32 || opc == 0x3a) ? (int) ((u >>> 16) & 31) : (int) ((u >>> 11) & 31);
            }
          }
          if (!first) b.append(','); first = false;
          b.append('[').append(ia).append(',').append(reg).append(']');
        }
        b.append("]");
        b.append(",\"c\":").append(js(r.getDecompiledFunction().getC())).append('}');
        w.println(b);
        n++;
      }
    }
    d.dispose();
    println("ExportPortMeta: " + n);
  }
}
