#!/usr/bin/env python3
import sys

if len(sys.argv) != 3:
    print("Usage: python3 bin2mem32.py input.bin output.mem")
    sys.exit(1)

infile = sys.argv[1]
outfile = sys.argv[2]

with open(infile, "rb") as f:
    data = f.read()

# Pad to multiple of 4 bytes
if len(data) % 4 != 0:
    data += bytes(4 - (len(data) % 4))

with open(outfile, "w") as f:
    f.write("@00000000\n")
    for i in range(0, len(data), 4):
        word = (
            data[i + 0]
            | (data[i + 1] << 8)
            | (data[i + 2] << 16)
            | (data[i + 3] << 24)
        )
        f.write(f"{word:08x}\n")
