# Naming census

The catalog and the live Ghidra project are the same set. Measured 2026-11-12 after StageRenames, ApplySymbols, LabelRtti, and DumpIndex.

| Set | Count |
|---|---:|
| Index functions | 38670 |
| Catalog rows | 38670 |
| Default names (`FUN_`, `thunk_FUN_`, `Ordinal_`) | 0 |
| Hold names left behind | 0 |
| Name conflicts | 0 |
| Catalog names whose `::` Ghidra stores as `_` | 194 |
| Catalog names whose `@` Ghidra stores as `_` | 5 |
| VerifySymbols complete, failures | 38670 / 0 |
| Instructions outside functions | 0 |
| `.text` bytes that are data | 332318 |
| RTTI descriptors labeled | 346 |
| Vtables recovered | 0 |
| Pointer runs | 184 |
| Strings | 12081 |
| Globals | 60588 |
| Decompiled C files | 38670 |

Confidence on the catalog rows: structural 29701, certain 5333, evidenced 3636.

Shapes among the structural names: `RetOnly` 626, `Code_` plus the first bytes 774, `thunk_` 1281, `Store_` / `Copy_` / `Load_` 5134, names that start with `DAT_` 393. A suffix such as `_2` means the unsuffixed name is already used. Those rows are the record of the bytes. They are not a queue of missing game systems.

Structural confidence is a byte label, not a finished system. On 2026-11-24, `tools/ghidra/refresh_summaries.py` replaced 8476 `FUN_` and `thunk_FUN_` tokens in summaries with the current catalog name. The name set did not change. 265 summaries still contain a `PTR_FUN_` label. Those are pointer slots, not function names, and they were left as written. The count is in `ghidra/verify/summary-refresh.txt`.

Module tables under `wiki/vanilla-1.12.1/modules/` contain all 38670 rows. `unassigned.md` holds the 34166 rows that have no assert path and no page. The other 4504 rows are split across 88 files.

`ghidra/naming/RENAMING.md` and the markdown packets describe the pass that filled the last unnamed rows. That pass is finished. Do not rebuild it.
