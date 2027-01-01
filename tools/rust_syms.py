"""Dump umiguri_lib::* symbols from libumiguri_lib.so .symtab, demangled, grouped by module."""
import re, sys
from elftools.elf.elffile import ELFFile

def demangle(n):
    if n.startswith('_ZN'):
        body = n[3:]
        # strip trailing hash 17h<hex> and .llvm.* suffix
        body = re.sub(r'\.llvm\.\d+$', '', body)
        m = re.search(r'17h[0-9a-fA-F]+$', body)
        if m: body = body[:m.start()]
        out, i = [], 0
        while i < len(body):
            j = i
            while j < len(body) and body[j].isdigit(): j += 1
            if j == i: break
            ln = int(body[i:j]); part = body[j:j+ln]
            if len(part) < ln: break
            part = part.replace('$LT$', '<').replace('$GT$', '>').replace('$BP$', '*')
            part = part.replace('$C$', '::').replace('$u20$', ' ').replace('$u7b$', '{').replace('$u7d$', '}')
            part = part.replace('$u5b$', '[').replace('$u5d$', ']').replace('$u27$', "'")
            part = part.replace('$u5f$', '_').replace('$u24$', '$').replace('$u2e$', '.')
            part = part.replace('$u3b$', ';').replace('$u3f$', '?').replace('$u3a$', ':')
            out.append(part); i = j + ln
        return '::'.join(out) if out else n
    if n.startswith('_R'):
        return n  # v0, keep raw (rare for umiguri_lib)
    return n

f = ELFFile(open('libumiguri_lib.so', 'rb'))
syms = []
for s in f.get_section_by_name('.symtab').iter_symbols():
    d = demangle(s.name)
    if d.startswith('umiguri_lib::') and s['st_size'] > 0:
        syms.append((s['st_value'], s['st_size'], d))

# dedup by (addr, demangled) keeping largest size
best = {}
for a, sz, d in syms:
    if d not in best or sz > best[d][1]: best[d] = (a, sz)
rows = sorted(best.items(), key=lambda kv: kv[1][0])

mods = {}
for name, (a, sz) in rows:
    parts = name.split('::')
    mod = '::'.join(parts[:2]) if len(parts) > 1 else name
    mods.setdefault(mod, []).append((a, sz, name))

print(f'total unique umiguri_lib symbols: {len(rows)}')
for mod, items in sorted(mods.items(), key=lambda kv: -len(kv[1])):
    print(f'\n## {mod}  ({len(items)} symbols)')
    for a, sz, name in items:
        print(f'  0x{a:x}  size={sz:<6} {name}')
