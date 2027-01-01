#!/usr/bin/env python3
# Ghidra headless postScript: export decompiled C for umiguri_lib::* functions
# Usage: analyzeHeadless <proj> <name> -import <so> -postScript GhidraExport -scriptPath tools
from ghidra.app.decompiler import DecompInterface
from ghidra.util.task import ConsoleTaskMonitor
import os, codecs

OUT = r"F:\udx2\ghidra_out"
if not os.path.isdir(OUT):
    os.makedirs(OUT)

decomp = DecompInterface()
decomp.openProgram(currentProgram)
monitor = ConsoleTaskMonitor()

# Collect umiguri_lib symbols from symbol table
funcs = []
for sym in currentProgram.getSymbolTable().getAllSymbols(True):
    name = sym.getName()
    if "umiguri_lib" in name or name.startswith("_ZN11umiguri_lib"):
        addr = sym.getAddress()
        f = currentProgram.getFunctionManager().getFunctionAt(addr)
        if f is not None and f not in funcs:
            funcs.append(f)

print("Found %d umiguri_lib functions" % len(funcs))
written = 0
for f in funcs:
    try:
        res = decomp.decompileFunction(f, 120, monitor)
        if res and res.getDecompiledFunction():
            body = res.getDecompiledFunction().getC()
            safe = "".join(c if c.isalnum() or c in "_-" else "_" for c in f.getName())
            with codecs.open(os.path.join(OUT, safe[:120] + ".c"), "w", encoding="utf-8") as fh:
                fh.write("/* %s @ %s size=%d */\n" % (f.getName(), f.getEntryPoint(), f.getBody().getNumAddresses()))
                fh.write(body)
            written += 1
    except Exception as e:
        print("ERR", f.getName(), e)
print("Wrote %d decompiled files to %s" % (written, OUT))
