import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpFuncs3 extends GhidraScript {
    public void run() throws Exception {
        long[] addrs = { 0x191874L, 0x190bd0L, 0x1913d4L, 0x191088L };
        String[] subs = {"hash_crc32","crc32","actual_length","aes128_ecb_dec",
                         "simplekv_rebuild","simplekv_init","kvs_read","simplekv_open",
                         "simplekv_load","simplekv_show_status"};
        FunctionManager fm = currentProgram.getFunctionManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        AddressFactory af = currentProgram.getAddressFactory();
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (long a : addrs) {
            Function f = fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));
            if (f != null) funcs.add(f);
        }
        FunctionIterator fi = fm.getFunctions(true);
        while (fi.hasNext()) {
            Function f = fi.next();
            String n = f.getName().toLowerCase();
            for (String s : subs) if (n.contains(s)) { funcs.add(f); break; }
        }
        for (Function f : funcs) {
            println("\n######## " + f.getName() + " @ " + f.getEntryPoint() + " ########");
            DecompileResults res = decomp.decompileFunction(f, 120, mon);
            if (res != null && res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
            else println("   [echec]");
        }
        println("\n===== FIN =====");
    }
}
