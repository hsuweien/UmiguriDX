import zipfile, struct
import zstandard as zstd
from disasm import get, syms, disasm, A, S, md

tests = [(0x797b62, 0x1fb), (0x797d84, 0x114df), (0x7a9293, 0x28bd9e), (0xa35031, 0x48b), (0xa354e5, 0x2a0e24), (0xcd6314, 0xe7), (0xcd6417, 0x2f0), (0xd20956, 0x114aa), (0xd31e09, 0x2ed), (0xd3211b, 0x62c1f), (0xcd6707, 0x4a221)]
# known plaintext guesses for zstd magic: 28 b5 2f fd
MAGIC = bytes.fromhex('28b52ffd')
for ptr, ln in tests:
    data = A[ptr:ptr+ln]
    key = bytes(data[i] ^ MAGIC[i] for i in range(4))
    print(f'@{ptr:#x} len={ln:#x} first4={data[:4].hex()} xor_key={key.hex()}')
    # try xor whole with key repeating
    dec = bytes(b ^ key[i % 4] for i, b in enumerate(data))
    try:
        pt = zstd.ZstdDecompressor().decompress(dec, max_output_size=20_000_000)
        print(f'   xor+repeating key OK len={len(pt)} head={pt[:60]!r}')
    except Exception as e:
        print(f'   xor+repeating FAIL {e}')
    # try xor only first 4 then zstd
    try:
        pt = zstd.ZstdDecompressor().decompress(MAGIC + data[4:], max_output_size=20_000_000)
        print(f'   magic-fix only OK len={len(pt)} head={pt[:60]!r}')
    except Exception as e:
        print(f'   magic-fix only FAIL {e}')
