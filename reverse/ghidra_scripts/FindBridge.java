import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindBridge extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        SymbolTable st=currentProgram.getSymbolTable();
        ReferenceManager rm=currentProgram.getReferenceManager();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();

        // par adresse
        long[] addrs={0x269e34L,  // FUN_00269e34 mapping dir
                      0x26a080L,  // yy_ptz_set_move_onoff
                      0x270eacL,  // yy_ptz_motor_stop
                      0x270d68L,  // yy_ptz_motor_move_to
                      };
        for(long a:addrs){Function f=fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));if(f!=null)funcs.add(f);}
        // par nom
        for(String n:new String[]{"onvif_Stop","yy_ptz_move_th","_Z14yy_ptz_move_thPv","yy_ptz_stop"}){
            SymbolIterator si=st.getSymbols(n);while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f==null)f=fm.getFunctionContaining(s.getAddress());if(f!=null)funcs.add(f);}
        }
        // qui ecrit la table 0x4010d4 (ops onvif) : refs vers 0x4010d4 et 0x401118
        for(long a:new long[]{0x4010d4L,0x401118L}){
            Address da=af.getDefaultAddressSpace().getAddress(a);
            println("=== refs vers 0x"+Long.toHexString(a)+" ===");
            ReferenceIterator ri=rm.getReferencesTo(da);
            while(ri.hasNext()){Reference r=ri.next();Function f=fm.getFunctionContaining(r.getFromAddress());
                println("   "+r.getReferenceType()+" from "+r.getFromAddress()+(f!=null?(" ("+f.getName()+")"):""));
                if(f!=null)funcs.add(f);}
        }
        for(Function f:funcs){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,120,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
