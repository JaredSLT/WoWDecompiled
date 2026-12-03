# Naming census

The catalog, the function index, the decompiled listings, and the live Ghidra project are the same set of names. Measured 2026-11-24 after ApplySymbols labeled 1667 and left 37003 unchanged. VerifySymbols complete checked 38670 with 0 failures.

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

Shapes among the structural names on 2026-11-24: `Code_` 0, `RetOnly` 0, `thunk_` 747, `Store` 10319, `Copy` 548, `Load` 17, `Sq` 746, `Mul` 197, `Div` 405, `InitThenAtexit` 462, `RegisterAtexit` 450, `StaticInit` 133, `Zero_` 134, names that start with `DAT_` 393. `Return` is 1138 and `SetLastError` is 413. Those two groups are the old `Code_` and `RetOnly` bodies. A suffix such as `_2` means the unsuffixed name is already used. A `Store` or `DAT_` row whose listing only moves a global keeps that label. It is the record of the bytes, not a missing game system.

On 2026-11-24 the structural `Code_` and `RetOnly` rows were renamed from the decompiled body: 1400 in the first pass, then 62 wrappers and thunks whose names still cited a dump label, then 2 names that still contained `FUN_` plus an address. 64 store rows gained a callee the name did not already state. 171 init and `DAT_` rows gained a callee without dropping a specific token. The other store and init proposals were not applied, and neither was `low-thunk.json`. `tools/ghidra/check_symbols.py` then reported 38670 symbols, 90 modules, and 0 failures.

Structural confidence is a byte label, not a finished system. On 2026-11-24, `tools/ghidra/refresh_summaries.py` replaced 8476 `FUN_` and `thunk_FUN_` tokens in summaries with the current catalog name. The name set did not change. 265 summaries still contain a `PTR_FUN_` label. Those are pointer slots, not function names, and they were left as written. The count is in `ghidra/verify/summary-refresh.txt`.

Module tables under `wiki/vanilla-1.12.1/modules/` contain all 38670 rows. `unassigned.md` holds the 34166 rows that have no assert path and no page. The other 4504 rows are split across 88 files.

`ghidra/naming/RENAMING.md` and the markdown packets describe the pass that filled the last unnamed rows. That pass is finished. Do not rebuild it.
