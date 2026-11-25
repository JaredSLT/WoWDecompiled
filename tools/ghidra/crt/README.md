# VC6 helper signatures

`signatures.json` is produced from `ghidra/index/functions.jsonl` and `ghidra/WoW.exe`. A row is a function whose current name already looks like a compiler or CRT helper. Phase 1 may name a still-default function only when its bytes equal one of these rows. A mismatch stays unnamed.

Rebuild after a dump:

```
python3 tools/ghidra/crt/build_from_index.py
```
