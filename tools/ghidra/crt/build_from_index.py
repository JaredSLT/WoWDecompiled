#!/usr/bin/env python3
"""Write tools/ghidra/crt/signatures.json from named compiler helpers.

Reads ghidra/index/functions.jsonl and the PE32 at ghidra/WoW.exe. A function
qualifies when its current name starts with '_' or is a known helper. The
bytes are the file bytes for that virtual address, so a later match is a
byte compare and not a Ghidra name guess.
"""

import json
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
INDEX = ROOT / "ghidra" / "index" / "functions.jsonl"
EXE = ROOT / "ghidra" / "WoW.exe"
OUT = Path(__file__).resolve().parent / "signatures.json"

NAME = __import__("re").compile(r"^(_+[A-Za-z]|@)")


def sections(data):
    if data[:2] != b"MZ":
        raise SystemExit("not a PE")
    e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
    if data[e_lfanew:e_lfanew + 4] != b"PE\0\0":
        raise SystemExit("bad PE signature")
    coff = e_lfanew + 4
    nsections = struct.unpack_from("<H", data, coff + 2)[0]
    opt_size = struct.unpack_from("<H", data, coff + 16)[0]
    sec = coff + 20 + opt_size
    out = []
    for i in range(nsections):
        off = sec + i * 40
        name = data[off:off + 8].split(b"\0", 1)[0].decode("ascii", "replace")
        vsize, va, raw_size, raw = struct.unpack_from("<IIII", data, off + 8)
        out.append((name, va, vsize, raw, raw_size))
    return out


def file_off(sections_info, rva):
    for _name, va, vsize, raw, raw_size in sections_info:
        span = max(vsize, raw_size)
        if va <= rva < va + span:
            return raw + (rva - va)
    return None


def main():
    if not INDEX.exists():
        raise SystemExit("missing " + str(INDEX))
    data = EXE.read_bytes()
    image_base = 0x00400000
    secs = sections(data)
    rows = []
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        fn = json.loads(line)
        if not NAME.match(fn["name"]):
            continue
        rva = int(fn["addr"], 16) - image_base
        off = file_off(secs, rva)
        if off is None:
            continue
        size = min(int(fn["size"]), 64)
        if size <= 0 or off + size > len(data):
            continue
        rows.append({
            "name": fn["name"],
            "addr": fn["addr"],
            "size": fn["size"],
            "bytes": data[off:off + size].hex(),
        })
    rows.sort(key=lambda r: int(r["addr"], 16))
    OUT.write_text(json.dumps(rows, indent=2) + "\n", encoding="utf-8")
    print("signatures", len(rows), OUT)


if __name__ == "__main__":
    main()
