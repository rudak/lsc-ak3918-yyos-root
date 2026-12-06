// Trouve le chemin de lecture de wf_start_md : strings -> xrefs -> decompile.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindWfStartMd extends GhidraScript {
    String[] TARGETS = {"wf_start_md", "read wf start mode err", "wifi mode invalid",
                        "wifi_start_mode", "__gw_upd_nc_type", "GWCM_OLD", "ap first"};

    public void run() throws Exception {
        Listing listing = currentProgram.getListing();
        FunctionManager fm = currentProgram.getFunctionManager();
        ReferenceManager rm = currentProgram.getReferenceManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();

        // 1) strings cibles
        Map<String,List<Address>> found = new LinkedHashMap<>();
        DataIterator it = listing.getDefinedData(true);
        while (it.hasNext()) {
            Data d = it.next();
            Object v = d.getValue();
            if (v == null) continue;
            String s = v.toString();
            for (String t : TARGETS) {
                if (s.contains(t)) {
                    found.computeIfAbsent(t, k -> new ArrayList<>()).add(d.getAddress());
                }
            }
        }
        println("===== STRINGS TROUVEES =====");
        for (String t : TARGETS)
            for (Address a : found.getOrDefault(t, Collections.emptyList()))
                println("  [" + t + "] @ " + a);

        // 2) xrefs -> fonctions
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        println("\n===== XREFS -> FONCTIONS =====");
        for (String t : TARGETS) {
            for (Address a : found.getOrDefault(t, Collections.emptyList())) {
                ReferenceIterator ri = rm.getReferencesTo(a);
                while (ri.hasNext()) {
                    Reference r = ri.next();
                    Address frm = r.getFromAddress();
                    Function f = fm.getFunctionContaining(frm);
                    String fn = (f != null) ? f.getName() : "?";
                    Address fa = (f != null) ? f.getEntryPoint() : frm;
                    println("  [" + t + "] ref@" + frm + " dans " + fn + " @ " + fa);
                    if (f != null) funcs.add(f);
                }
            }
        }

        // 3) decompile
        println("\n===== DECOMPILATION =====");
        for (Function f : funcs) {
            println("\n----- " + f.getName() + " @ " + f.getEntryPoint() + " -----");
            DecompileResults res = decomp.decompileFunction(f, 90, mon);
            if (res != null && res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
            else
                println("   [decompilation echouee: " + (res!=null?res.getErrorMessage():"null") + "]");
        }
        println("\n===== FIN =====");
    }
}
