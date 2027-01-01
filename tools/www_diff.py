import os, hashlib

def sha(p):
    return hashlib.sha256(open(p, 'rb').read()).hexdigest()[:12]

orig = 'extracted/orig_2.0.4'
yours = 'extracted/yours_2.0.5'
for root, dirs, files in os.walk(orig):
    for f in sorted(files):
        p = os.path.join(root, f)
        rel = os.path.relpath(p, orig)
        q = os.path.join(yours, rel)
        if os.path.exists(q):
            same = sha(p) == sha(q)
            print(f'{"SAME " if same else "DIFF "} {rel:50s} {os.path.getsize(p):9d} vs {os.path.getsize(q):9d}')
        else:
            print(f'ONLY-ORIG {rel}')
print('--- yours only ---')
for root, dirs, files in os.walk(yours):
    for f in sorted(files):
        p = os.path.join(root, f)
        rel = os.path.relpath(p, yours)
        if not os.path.exists(os.path.join(orig, rel)):
            print(f'ONLY-YOURS {rel}')
print('--- index.html orig ---')
print(open(os.path.join(orig, 'index.html'), encoding='utf-8', errors='replace').read())
print('--- index.html yours ---')
print(open(os.path.join(yours, 'index.html'), encoding='utf-8', errors='replace').read())
