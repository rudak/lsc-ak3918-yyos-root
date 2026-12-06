import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpDecide extends GhidraScript {
    public void run() throws Exception {
        long[] addrs = { 0x11a0a4L, 0x116becL, 0x23a5b0L };
        String[] names = {
            "tuya_wifi_connect_init","onvif_get_local_ip",
            "yy_net_wifi_station_get_ip","build_GetStreamUri_rly_xml",
            "onvif_CreateProfile","AddPTZConfiguration","onvif_init_ptz_by_param",
            "get_default_if_ip","get_route_if_ip","get_if_ip",
            "yy_net_wifi_station_get_status","tuya_wifi_connect"
        };
        FunctionManager fm = currentProgram.getFunctionManager();
        SymbolTable st = currentProgram.getSymbolTable();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        AddressFactory af = currentProgram.getAddressFactory();
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (long a : addrs) {
            Function f = fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));
            if (f != null) funcs.add(f);
        }
        for (String n : names) {
            SymbolIterator si = st.getSymbols(n);
            boolean got=false;
            while (si.hasNext()) {
                Symbol s = si.next();
                Function f = fm.getFunctionAt(s.getAddress());
                if (f==null) f = fm.getFunctionContaining(s.getAddress());
                if (f != null) { funcs.add(f); got=true; }
            }
            if(!got) println("[pas trouve par nom: "+n+"]");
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
