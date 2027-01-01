import re, sys

def deobf(path):
    src = open(path, encoding='utf-8', errors='replace').read()
    # find function _0xXXXX(a,b){...} - the string table function
    m = re.search(r'function (_0x[0-9a-fA-F]+)\(([^)]*)\)\{.*?\n\}', src, re.S)
    print('table fn:', m.group(0)[:200] if m else None)
    # find the array definition: var _0xXXXX = ['...','...']
    m2 = re.search(r'var (_0x[0-9a-fA-F]+) = (\[.*?\]);', src, re.S)
    print('array var:', m2.group(1) if m2 else None, 'len:', len(m2.group(2)) if m2 else 0)
    if m2:
        arr = eval(m2.group(2).replace("'", '"'))
        print('array items:', len(arr))
        print('first 10:', arr[:10])
    # find the rotate IIFE: (function(_0x.., _0x..){...})(_0x..., 0x...)
    m3 = re.search(r'\(function\(([^)]*)\)\{.*?\}\)\((_0x[0-9a-fA-F]+),\s*(0x[0-9a-fA-F]+)\)', src, re.S)
    print('rotate IIFE args:', m3.group(1), '->', m3.group(2), m3.group(3) if m3 else None)
    # count calls
    print('total _0x calls:', len(re.findall(r'_0x[0-9a-fA-F]+\(0x[0-9a-fA-F]+,', src)))
    print('src head:', src[:300])

if __name__ == '__main__':
    deobf(sys.argv[1])
