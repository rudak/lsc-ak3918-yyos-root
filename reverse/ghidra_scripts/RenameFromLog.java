import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.*;
import java.util.*;

// Renomme les fonctions d'apres le 6e argument de yy_log_print :
//   yy_log_print(level, tag, fmt, FILE, LINE, FUNC, ...)
// On retrouve les appelants de yy_log_print, on decompile chacun une fois,
// on lit l'argument FUNC (input[6]) et on resout la chaine (directe ou via
// un slot de pool de litteraux), puis on renomme la fonction appelante.
// Usage: -postScript RenameFromLog.java <outdir>
public class RenameFromLog extends GhidraScript {
    Function target;

    public void run() throws Exception {
        String outdir = getScriptArgs().length > 0 ? getScriptArgs()[0] : "/tmp";
        new File(outdir).mkdirs();
        String prog = currentProgram.getName();

        target = null;
        for (Function f : getGlobalFunctions("yy_log_print")) { target = f; break; }
        if (target == null) { println("RenameFromLog: pas de yy_log_print dans " + prog); return; }
        println("RenameFromLog: yy_log_print @ " + target.getEntryPoint() + " (" + prog + ")");

        Set<Function> callers = new LinkedHashSet<>();
        ReferenceIterator it = currentProgram.getReferenceManager().getReferencesTo(target.getEntryPoint());
        for (Reference r : it) {
            Function cf = getFunctionContaining(r.getFromAddress());
            if (cf != null && !cf.equals(target)) callers.add(cf);
        }
        println("RenameFromLog: appelants = " + callers.size());

        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();

        PrintWriter map = new PrintWriter(new FileWriter(outdir + "/" + prog + ".rename_map.tsv"));
        map.println("# old\tnew\tentry\tvotes");
        int renamed = 0, withLogs = 0, tried = 0;
        for (Function f : callers) {
            if (monitor.isCancelled()) break;
            DecompileResults res = dec.decompileFunction(f, 60, mon);
            if (res == null || !res.decompileCompleted()) continue;
            HighFunction hf = res.getHighFunction();
            if (hf == null) continue;
            Map<String, Integer> votes = new LinkedHashMap<>();
            Iterator<PcodeOpAST> ops = hf.getPcodeOps();
            while (ops.hasNext()) {
                PcodeOpAST op = ops.next();
                if (op.getOpcode() != PcodeOp.CALL) continue;
                Varnode tgt = op.getInput(0);
                if (tgt == null || !tgt.isAddress()) continue;
                if (!tgt.getAddress().equals(target.getEntryPoint())) continue;
                if (op.getNumInputs() < 7) continue;      // besoin de input[6]
                String name = resolveName(op.getInput(6));
                if (name != null) votes.merge(name, 1, Integer::sum);
            }
            if (votes.isEmpty()) continue;
            withLogs++;
            String best = null; int bc = -1;
            for (Map.Entry<String, Integer> e : votes.entrySet())
                if (e.getValue() > bc) { bc = e.getValue(); best = e.getKey(); }
            if (best == null) continue;
            tried++;
            String finalName = best;
            // collision avec un autre symbole global ?
            boolean clash = false;
            for (Symbol sy : currentProgram.getSymbolTable().getGlobalSymbols(finalName))
                if (!sy.getAddress().equals(f.getEntryPoint())) clash = true;
            if (clash) finalName = best + "_" + f.getEntryPoint().toString().replace("0x", "");
            String old = f.getName();
            try {
                f.setName(finalName, SourceType.USER_DEFINED);
                renamed++;
                map.println(old + "\t" + finalName + "\t" + f.getEntryPoint() + "\t" + bc);
            } catch (Exception e) {
                map.println(old + "\t!!FAIL:" + finalName + "\t" + f.getEntryPoint() + "\t0");
            }
        }
        map.close();
        dec.dispose();
        println("RenameFromLog: RENAMED " + renamed + " / " + callers.size()
                + " appelants (" + withLogs + " avec logs, " + tried + " candidats) -> " + outdir);
    }

    Address addrOf(long a) {
        return currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(a);
    }

    String readCStr(long a) {
        try {
            Memory mem = currentProgram.getMemory();
            Address ad = addrOf(a);
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < 300; i++) {
                byte b = mem.getByte(ad.add(i));
                if (b == 0) break;
                int u = b & 0xff;
                if (u < 0x20 || u > 0x7e) return null;
                sb.append((char) u);
            }
            return sb.toString();
        } catch (Exception e) { return null; }
    }

    long readU32(long a) {
        try { return currentProgram.getMemory().getInt(addrOf(a)) & 0xffffffffL; }
        catch (Exception e) { return -1; }
    }

    String resolveName(Varnode v) {
        if (v == null) return null;
        long a;
        if (v.isConstant()) a = v.getOffset();
        else if (v.isAddress()) a = v.getAddress().getOffset();
        else return null;
        String s = readCStr(a);
        if (isName(s)) return s;
        long p = readU32(a);
        if (p > 0) { s = readCStr(p); if (isName(s)) return s; }
        return null;
    }

    boolean isName(String s) {
        if (s == null) return false;
        if (s.length() < 3 || s.length() > 80) return false;
        if (!s.matches("[A-Za-z_][A-Za-z0-9_]*")) return false;
        if (s.matches("DAT_[0-9a-fA-F]+|UNK.*|LAB_.*|FUN_[0-9a-fA-F]+")) return false;
        return true;
    }
}
