# Rename the remaining WoW.exe 1.12.1 functions

This is the whole renaming job. The repository is `/home/deckardcain/Desktop/WoWDecompile`. Work only on the Markdown packets named below. Do not open Ghidra. Do not edit `ghidra/symbols.json`, the wiki, or LibWoW.

A parent merges `ghidra/naming/md/out/` later. Your job ends when every input packet has a filled output file.

## What is already named

Do not rename these. They already have catalog rows.

| Set | Count | File |
|---|---:|---|
| Catalog rows | 29709 | `ghidra/symbols.json` |
| Named in the catalog, still `FUN_` in the old index | 4665 | `ghidra/naming/lists/pending-apply.txt` |
| `::` or `@` versus `_` only | 194 | `ghidra/naming/lists/sanitize.txt` |

Also leave `ghidra/naming/lists/extras-wait.tsv` alone. Those 6209 functions have no catalogued caller. A later parent pass names them from the `proposed` column. Do not invent names for them here.

## What you fill

Input packets are already written. One function card is about 25 functions, or 15 when a body is larger than 1024 bytes.

| Inputs | Count | You write |
|---|---:|---|
| `ghidra/naming/md/in/un-001.md` through `un-108.md` | 108 files, 2498 functions | `ghidra/naming/md/out/un-NNN.md` |
| `ghidra/naming/md/in/ex-001.md` through `ex-011.md` | 11 files, 254 functions | `ghidra/naming/md/out/ex-NNN.md` |

1919 of the unnamed cards say `read: yes`. Nine unnamed functions are larger than 1024 bytes. Their addresses are in `ghidra/naming/lists/large-unnamed.txt`.

Do one input file at a time, in name order. Skip an input when `ghidra/naming/md/out/` already has the same filename. If the user names a batch, do only that batch.

## How to fill one file

1. Read the input file. Do not read any other packet.
2. Copy it to the output path printed on its first lines.
3. Fill every `### Answer` block. Leave the card fields above the answer unchanged.
4. Every address in the input appears once, with either `status: named`, `status: accept`, or `status: unresolved`.
5. Stop. Do not merge, do not run a script, do not edit a second file in the same step.

## Decision table

Use the first row that matches. Do not invent a name when the row says unresolved.

| Card | status | name | confidence |
|---|---|---|---|
| `size` is 1, and strings, asserts, imports, and callees are `(none)` | unresolved | empty | empty |
| `read` is yes and `size` is 16 or less, and there is no `suggest` | unresolved | empty | empty |
| `role` is `thunk` and `suggest` is set | named | copy `suggest` | structural |
| `role` is `import` and `suggest` is set | named | copy `suggest` | certain |
| `suggest` is set and it matches a string or an assert on the card | named | copy `suggest` | evidenced |
| `proposed` is set | accept | copy `proposed` | structural |
| `read` is yes and `size` is greater than 16 | see below | a name from that one listing, or unresolved | evidenced or structural |
| anything else | unresolved | empty | empty |

When `read` is yes and `size` is greater than 16, open only the `listing` path on that card. The listing was refreshed from the live project after these packets were built. If the function's signature already has a real name, not `FUN_` or `thunk_FUN_`, copy that name, set status to named, and set confidence to structural. Otherwise name the function from the calls and strings in that file. Do not paste the listing into the output. If the file only returns a constant, stores one unnamed global, or calls only `FUN_` names, set status to unresolved.

For unresolved, set `evidence.detail` to the reason and leave `name` empty. Use one of these reasons: `one-byte stub`, `no string, assert, import, or named callee`, `listing shows no specific behavior`.

## Answer fields

```
### Answer
- status: named
- name: thunk_EvtTimer_ScheduleDelayTailForTls
- module: unassigned
- confidence: structural
- summary: Calls EvtTimer_ScheduleDelayTailForTls and returns its result.
- evidence.kind: callee
- evidence.at: 0x00401530
- evidence.detail: one-call thunk of EvtTimer_ScheduleDelayTailForTls
```

- `status` is `named`, `accept`, or `unresolved`.
- `name` is empty when status is unresolved. Otherwise it is `suggest` or `proposed`, or a name you formed under the rules below.
- `module` is the card's module when that line is non-empty. Otherwise `unassigned`.
- `confidence` is `certain`, `evidenced`, or `structural`.
- `summary` is one sentence, at most 400 characters. Say what the function does, what it returns, and the failing path when the card shows one.
- `evidence.kind` is `string`, `assert`, `callee`, `caller`, or `wiki`.
- `evidence.at` is this function's own address, an exact string copied from this card, or a wiki filename that exists under `wiki/vanilla-1.12.1/`, such as `sound.md`.
- `evidence.detail` is one short clause.

An accept answer uses the proposed name, module `unassigned` unless the card has a module, confidence `structural`, and a summary such as `Stores one scalar for AdjustQuadUv_ViaViewportInverse and returns.` `evidence.kind` is `caller`. `evidence.at` is the function address.

## Name rules

- Shortest evidence-backed name. Use an assert filename, a string, a DBC, a cvar, an opcode, or a class.
- A one-call thunk of a real name is `thunk_<ThatName>`. A thunk of a `FUN_` or `thunk_FUN_` target is unresolved.
- An import thunk is `Import_<Api>`.
- Forbidden: `FUN_`, `thunk_FUN_`, `Ordinal_`, `sub_`, a bare address, a name ending in `_0x` plus hex, `DAT_` plus hex, and the whole names `Process`, `Update`, `Helper`, and `Callback`.
- Do not use a name from a PDB, a GPL dump, or benilla-re.
- `::` is allowed only when a `.?AV` or `.?AU` string on that card names the class.
- Do not reuse a `suggest` or `proposed` value on a different function. Each card already has its own.

## Do not

- Do not open Ghidra, and do not edit `ghidra/WoW1121`.
- Do not edit `ghidra/symbols.json`, `wiki/`, or anything under LibWoW.
- Do not print a decompiler listing, shader program text, or the bytes at `0x007ffbb0`.
- Do not describe how to mint a signature, forge a CRC, or answer a Warden scan.
- Do not write outside `ghidra/naming/md/out/`.
- Do not open `decomp-work/`, and do not take names from `/tmp` or another Ghidra project.

## After the outputs exist

You are done. The parent, in a later session, converts `md/out/*.md` into inbox JSON, merges the rows that pass the existing checks, and applies them to the Ghidra project. Unresolved rows stay unresolved for one second pass. Do not do that merge yourself.
