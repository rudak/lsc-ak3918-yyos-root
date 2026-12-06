// Decompile une liste de fonctions par adresse (passees en args) ou par nom connu.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpFuncs extends GhidraScript {
    public void run() throws Exception {
        // adresses d'interet : backend KV wd_common + hashing + storage path
        long[] addrs = {
            0x184e94L, // wd_common_read (symbole connu)
            0x184388L, // simplekv_get_storage_path
            0x184440L, // simplekv_get_db_key (hashing?)
            0x181d84L, // simplekv_read
            0x127098L, // uf_kv_read
            0xc5d34L,  // iot_wd_common_read
        };
        FunctionManager fm = currentProgram.getFunctionManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        AddressFactory af = currentProgram.getAddressFactory();

        // d'abord: resoudre les symboles wd_common_write / wd_common_read / simplekv* par nom
        SymbolTable st = currentProgram.getSymbolTable();
        String[] names = {"wd_common_read","wd_common_write","simplekv_get_db_key",
                          "simplekv_read","simplekv_write","simplekv_get_storage_path",
                          "uf_kv_read","iot_wd_common_read","wd_gw_wsm_read"};
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (String n : names) {
            SymbolIterator si = st.getSymbols(n);
            while (si.hasNext()) {
                Symbol s = si.next();
                Function f = fm.getFunctionAt(s.getAddress());
                if (f == null) f = fm.getFunctionContaining(s.getAddress());
                if (f != null) { funcs.add(f); println("resolu par nom: "+n+" @ "+f.getEntryPoint()); }
            }
        }
        for (long a : addrs) {
            Address ad = af.getDefaultAddressSpace().getAddress(a);
            Function f = fm.getFunctionContaining(ad);
            if (f != null) funcs.add(f);
            else println("pas de fonction @ 0x"+Long.toHexString(a));
        }

        for (Function f : funcs) {
            println("\n######## " + f.getName() + " @ " + f.getEntryPoint() + " ########");
            DecompileResults res = decomp.decompileFunction(f, 90, mon);
            if (res != null && res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
            else
                println("   [echec]");
        }
        println("\n===== FIN =====");
    }
}
