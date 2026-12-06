# Ghidra post-script: trouve le chemin de lecture de wf_start_md
# Cherche les strings cibles, remonte xrefs -> decompile fonctions appelantes.
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor

TARGETS = ["wf_start_md", "read wf start mode err", "wifi mode invalid",
           "wifi_start_mode", "ap first", "smart first", "GWCM_OLD"]

fm = currentProgram.getFunctionManager()
listing = currentProgram.getListing()
mem = currentProgram.getMemory()

def func_at(addr):
    return fm.getFunctionContaining(addr)

decomp = DecompInterface()
decomp.openProgram(currentProgram)

# 1) trouver les adresses des strings cibles
found = {}
dt = currentProgram.getDataTypeManager()
it = listing.getDefinedData(True)
for d in it:
    v = d.getValue()
    if v is None:
        continue
    s = str(v)
    for t in TARGETS:
        if t in s:
            found.setdefault(t, []).append((d.getAddress(), s))

print("===== STRINGS TROUVEES =====")
for t in TARGETS:
    for (a, s) in found.get(t, []):
        print("  [%s] @ %s : %r" % (t, a, s[:60]))

# 2) pour chaque string, remonter les xrefs et lister fonctions
funcs_to_decomp = set()
print("\n===== XREFS -> FONCTIONS APPELANTES =====")
rm = currentProgram.getReferenceManager()
for t in TARGETS:
    for (a, s) in found.get(t, []):
        refs = rm.getReferencesTo(a)
        for r in refs:
            frm = r.getFromAddress()
            f = func_at(frm)
            fn = f.getName() if f else "?"
            fa = f.getEntryPoint() if f else frm
            print("  string[%s] <- ref@%s dans fonction %s @ %s" % (t, frm, fn, fa))
            if f:
                funcs_to_decomp.add(f)

# 3) decompiler ces fonctions
print("\n===== DECOMPILATION =====")
mon = ConsoleTaskMonitor()
for f in funcs_to_decomp:
    print("\n----- FONCTION %s @ %s -----" % (f.getName(), f.getEntryPoint()))
    res = decomp.decompileFunction(f, 60, mon)
    if res and res.decompileCompleted():
        print(res.getDecompiledFunction().getC())
    else:
        print("   [decompilation echouee]")
print("\n===== FIN =====")
