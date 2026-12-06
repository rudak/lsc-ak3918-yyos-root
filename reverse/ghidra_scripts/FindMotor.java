import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.mem.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindMotor extends GhidraScript {
    public void run() throws Exception {
        Listing listing=currentProgram.getListing();
        FunctionManager fm=currentProgram.getFunctionManager();
        ReferenceManager rm=currentProgram.getReferenceManager();
        SymbolTable st=currentProgram.getSymbolTable();
        AddressFactory af=currentProgram.getAddressFactory();
        Memory mem=currentProgram.getMemory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();

        // 1) strings liées moteur
        String[] needles={"tymotor","/dev/tymotor","motor","ptz","pwm","TYMOTOR"};
        DataIterator it=listing.getDefinedData(true);
        while(it.hasNext()){Data d=it.next();Object v=d.getValue();if(v==null)continue;
            String s=v.toString();
            for(String n:needles){ if(s.contains(n)){
                println("STR @"+d.getAddress()+" : \""+s+"\"");
                ReferenceIterator ri=rm.getReferencesTo(d.getAddress());
                while(ri.hasNext()){Reference r=ri.next();Function f=fm.getFunctionContaining(r.getFromAddress());
                    if(f!=null){funcs.add(f);println("   <- "+f.getName()+" @"+f.getEntryPoint());}}
                break; }}
        }
        // 2) DAT_00243530 : qui l'ecrit / le lit
        long[] dats={0x243530L};
        for(long a:dats){
            Address da=af.getDefaultAddressSpace().getAddress(a);
            println("\n=== refs vers "+da+" (table ops ptz) ===");
            // valeur pointee ?
            try{ long ptr=mem.getInt(da)&0xffffffffL; println("   *"+da+" = 0x"+Long.toHexString(ptr)); }catch(Exception e){}
            ReferenceIterator ri=rm.getReferencesTo(da);
            while(ri.hasNext()){Reference r=ri.next();Function f=fm.getFunctionContaining(r.getFromAddress());
                println("   "+r.getReferenceType()+" from "+r.getFromAddress()+(f!=null?(" ("+f.getName()+")"):""));
                if(f!=null)funcs.add(f);}
        }
        // 3) par nom
        for(String n:new String[]{"ds_ptz_control","tymotor_open","ptz_register","ty_motor_move","ptz_init","ptz_ops"}){
            SymbolIterator si=st.getSymbols(n);while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f==null)f=fm.getFunctionContaining(s.getAddress());if(f!=null)funcs.add(f);}
        }
        for(Function f:funcs){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,90,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
