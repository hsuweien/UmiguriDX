import zipfile, struct
from disasm import get, syms, disasm, A, S, md

def find_sym(addr):
    for v, s, n in S:
        if v <= addr < v + max(s, 1):
            return n, v, s
    return None, None, None

# Find the function that contains 0x22680cc and print its bl targets with names
# Use next sym after 0x22680cc as end
addrs = sorted(set(v for v, s, n in S))
i = addrs.index(0x22680cc)
end = addrs[i+1]
print('func 0x22680cc..', hex(end), find_sym(0x22680cc))
count = 0
for ins in md.disasm(A[0x22680cc:end], 0x22680cc):
    if ins.mnemonic == 'bl':
        try:
            tgt = int(ins.op_str.lstrip('#'), 16)
        except ValueError:
            continue
        n, v, s = find_sym(tgt)
        print(f'  {ins.address:#x} bl -> {tgt:#x} {n}')
        count += 1
        if count > 30:
            break
# Also check 0x22680cc's caller: who calls it
for ins in md.disasm(A[0x1eac6cc:0x23301f0], 0x1eac6cc):
    if ins.mnemonic == 'bl' and ins.op_str == '0x22680cc':
        print('caller of 0x22680cc:', hex(ins.address), find_sym(ins.address))
