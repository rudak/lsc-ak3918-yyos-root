import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindCM extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        long[] addrs={0x24347cL,0x243790L,0x2438f8L};
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();
        for(long a:addrs){Function f=fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));if(f!=null)funcs.add(f);}
        for(Function f:funcs){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,150,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
