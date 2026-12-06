import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpFuncs2 extends GhidraScript {
    public void run() throws Exception {
        long[] addrs = {
            0x191bacL, // lookup reel (simplekv_read -> ici)
            0x1924dcL, // write reel (simplekv_write -> ici)
            0x190b18L, // transform 16 bytes (dans get_db_key)
            0x190ce8L, // fopen path
            0x191e54L, // pas une fonc mais on tente containing
        };
        // aussi: fonctions dont le nom contient rebuild/init/load/hash/crc
        String[] subs = {"rebuild","simplekv_init","simplekv_load","_hash","crc"};
        FunctionManager fm = currentProgram.getFunctionManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        AddressFactory af = currentProgram.getAddressFactory();
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (long a : addrs) {
            Address ad = af.getDefaultAddressSpace().getAddress(a);
            Function f = fm.getFunctionContaining(ad);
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
            DecompileResults res = decomp.decompileFunction(f, 90, mon);
            if (res != null && res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
            else println("   [echec]");
        }
        println("\n===== FIN =====");
    }
}
