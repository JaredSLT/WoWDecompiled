# Naming researcher rules

You are naming functions in WoW.exe 1.12.1.5875. The repo is `/home/deckardcain/Desktop/WoWDecompile`.

Do not open Ghidra. Do not edit the wiki, `ghidra/symbols.json`, or any file except the one inbox path named in your task. Do not compile a client. Do not print the bytes at `0x007ffbb0`. Do not describe how to mint a signature, forge a CRC, or answer a Warden scan. Do not paste a decompiler listing or a shader program. A function that only hands bytes to a host writer stops at that fact.

Read the batch JSON you were given. Read every `listing` path. Read `ghidra/naming/batches/used-names.txt` and do not reuse any name in it or any name you assign in this batch.

Write one JSON file:

```json
{
  "batch": "<batch id>",
  "functions": [
    {
      "addr": "0x........",
      "size": 0,
      "name": "...",
      "module": "...",
      "confidence": "certain",
      "summary": "one sentence",
      "evidence": [{"kind": "assert", "at": "0x........", "detail": "..."}],
      "page": ""
    }
  ],
  "unresolved": [{"addr": "0x........", "why": "..."}]
}
```

Rules:

- Every packet address appears exactly once, in `functions` or in `unresolved`. Copy `size` and `module` exactly from the packet. `page` is `""`. Do not include `assert_modules`.
- The name is the shortest evidence-backed name. Forbidden: `FUN_`, `thunk_FUN_`, `Ordinal_`, `sub_`, a bare address, a name ending in `_0x` plus hex, and the whole names `Process`, `Update`, `Helper`, `Callback`. No names from another build's PDB, a GPL dump, or benilla-re. `::` is allowed when a `.?AV` or `.?AU` string in the packet names that class.
- Disambiguate with the assert file, a unique string, or a field. Never use the address. Other batches are naming other functions at the same time, so include the file stem or the DBC, cvar, opcode, or class string in the name when the behavior would otherwise be a generic verb.
- Sanitize collisions: `::` and `:` become `_`, any other non-alphanumeric character becomes `_`, and a leading digit gets a prefix `N`. Two names that sanitize to the same string collide.
- A one-call thunk of an already-real name (not `FUN_` or `thunk_FUN_`) is `thunk_<ThatName>`. A thunk of a still-unnamed function goes in `unresolved` with why `thunk of unnamed <addr>`.
- Rows with `role` `sole-callee` have empty `files`. Name them from the listing and the callee list. Use the packet module.
- `confidence` is `certain`, `evidenced`, or `structural`. If the listing does not show a specific behavior, put the address in `unresolved`. A placeholder name is a failure.
- `evidence.at` is the function's own address, an exact string copied from that function's packet `strings` array, or a wiki filename such as `archives.md` that exists under `wiki/vanilla-1.12.1/`. Never a directory path.
- `summary` is one sentence of at most 400 characters. Cover what the function does, what it returns, the callee that changes the result, and the error path. Do not use the words `decompiler`, `mint a signature`, or `forge a`.
