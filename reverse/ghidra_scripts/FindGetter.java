import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindGetter extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        SymbolTable st = currentProgram.getSymbolTable();
        ReferenceManager rm = currentProgram.getReferenceManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();

        // 1) toutes les refs (y compris prise d'adresse) vers yy_net_wifi_station_get_ip et onvif_get_local_ip
        String[] tgt = {"yy_net_wifi_station_get_ip","onvif_get_local_ip"};
        for (String n : tgt) {
            SymbolIterator si = st.getSymbols(n);
            while (si.hasNext()) {
                Symbol s = si.next();
                println("\n=== refs vers "+n+" @ "+s.getAddress()+" ===");
                ReferenceIterator ri = rm.getReferencesTo(s.getAddress());
                while (ri.hasNext()) {
                    Reference r = ri.next();
                    Function f = fm.getFunctionContaining(r.getFromAddress());
                    println("  ref@"+r.getFromAddress()+" type="+r.getReferenceType()
                            +" dans "+(f!=null?f.getName()+" @"+f.getEntryPoint():"?"));
                }
            }
        }

        // 2) decompiler yy_net_get_ip + interface name getter + l'init onvif qui remplit le ctx
        String[] names = {"yy_net_get_ip","yy_net_manager_wifi_conf_station_get_interface_name",
                          "onvif_init","onvif_dev_init","onvif_server_init","onvif_param_init",
                          "onvif_set_get_local_ip","onvif_media_init"};
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (String n : names) {
            SymbolIterator si = st.getSymbols(n);
            boolean got=false;
            while (si.hasNext()) {
                Symbol s = si.next();
                Function f = fm.getFunctionAt(s.getAddress());
                if (f==null) f=fm.getFunctionContaining(s.getAddress());
                if (f!=null){funcs.add(f);got=true;}
            }
            if(!got) println("[pas trouve: "+n+"]");
        }
        for (Function f : funcs) {
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res = decomp.decompileFunction(f, 120, mon);
            if (res!=null && res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
            else println("   [echec]");
        }
        println("\n===== FIN =====");
    }
}
