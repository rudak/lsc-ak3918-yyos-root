import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindCtx extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        AddressFactory af = currentProgram.getAddressFactory();
        // fonctions contenant les appels au getter station (callers ONVIF) + CreateProfile + GetStreamUri builder
        long[] callsites = {0x22ec90L,0x230f24L,0x2ad758L,0x2ae794L,0x2aecd4L,0x23357cL, 0x24a834L};
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();
        for (long a : callsites) {
            Function f = fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));
            if (f!=null) funcs.add(f);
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
