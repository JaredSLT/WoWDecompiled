# Function boundaries

Counted from one read of [`ghidra/symbols.json`](/home/deckardcain/Desktop/WoWDecompile/ghidra/symbols.json) (local mtime 2026-11-24 21:11:28) and one read of [`ghidra/index/functions.jsonl`](/home/deckardcain/Desktop/WoWDecompile/ghidra/index/functions.jsonl) (local mtime 2026-11-12 15:34:16). No Ghidra run. No bodies were merged.

## Rows

| Set | Count |
|---|---:|
| `symbols.json` function rows | 38670 |
| `functions.jsonl` rows | 38670 |
| Distinct catalog addresses | 38670 |
| Distinct index addresses | 38670 |

Integer address sets match: yes. Stored address strings match: yes. Duplicate catalog addresses: 0. Duplicate index addresses: 0. Blank index lines skipped: 0.
On the 38670 shared addresses, paired sizes differ at 26 and paired name strings differ at 199.
Every paired size difference is a catalog row that omits `size`. The index still has a body size there. Those rows are listed in the Size 0 section beside that index size, and they are size 0 only when that column is 0.
Every paired name difference is a catalog `::` or `@` against an index `_`. Sizes are the boundary field.

## Sizes

The index has an int `size` on every row, so the index column is the full set. The catalog column uses the 38644 rows whose `size` is an int (26 omit the field, 0 are not ints). Where the catalog field is an int, it differs from the index at 0 addresses.

| Stat | Index | Catalog, field present |
|---|---:|---:|
| rows in this column | 38670 | 38644 |
| min | 1 | 1 |
| median | 19 | 19 |
| p90 | 264 | 263 |
| max | 17703 | 17703 |

Each series is sorted ascending. The median is the average of the two central sizes, 1-based ranks n/2 and n/2+1. Index ranks 19335 and 19336 are 19 and 19. Catalog ranks 19322 and 19323 are 19 and 19. p90 is the observed size at 1-based rank ceil(0.9 * n): index rank 34803 of 38670, catalog rank 34780 of 38644.

| Bucket | Index | Catalog, field present |
|---|---:|---:|
| size == 0 | 0 | 0 |
| size == 1 | 717 | 717 |
| size <= 16 | 14169 | 14166 |
| size > 1024 | 317 | 313 |

`size <= 16` includes the size 0 and size 1 rows. These four buckets are not a partition.

## Size 0

No address has size 0. Index count 0. Catalog rows whose stored size was the integer 0: 0.

26 catalog rows omitted `size` when this report was written. They are not size 0. After the report, those 26 sizes were copied from the index into `symbols.json`. The list below is the set that was filled:

| Address | Catalog name | Index size |
|---|---|---:|
| `0x00403740` | `TheOpener` | 613 |
| `0x004098c0` | `CRuntime` | 253 |
| `0x0041fca0` | `Registration` | 209 |
| `0x004245b0` | `Dispatch` | 345 |
| `0x0042c9f0` | `ThePump` | 520 |
| `0x0042cfe0` | `TheWindowProcedure` | 1503 |
| `0x00464870` | `RawGuidLookup` | 32 |
| `0x00464ff0` | `ItsConstructor` | 328 |
| `0x00468550` | `TheActivePlayerGetter` | 28 |
| `0x0046a7b0` | `Glue` | 762 |
| `0x0046dd30` | `GetScreenWidth` | 66 |
| `0x0046dd80` | `GetScreenHeight` | 66 |
| `0x0046ee40` | `GetRealmInfo` | 668 |
| `0x004732a0` | `GetCharacterInfo` | 456 |
| `0x0048fbf0` | `TheGameUI` | 1496 |
| `0x00598e40` | `CGxDeviceD3d::ILoadD3dLib` | 110 |
| `0x005ab1d0` | `TheFactory` | 134 |
| `0x005b3db0` | `TheNoteSDrain` | 66 |
| `0x006e3d30` | `IsCasting` | 14 |
| `0x006e3d40` | `TheCastBlockGetter` | 6 |
| `0x006e48a0` | `IsTargeting` | 13 |
| `0x006e4940` | `AbortCast` | 397 |
| `0x006e4b60` | `TryCast` | 1685 |
| `0x006e7150` | `Spell_C::SystemInitialize` | 474 |
| `0x00767db0` | `SetAllPoints` | 182 |
| `0x007a4330` | `Sound::Initialize` | 1202 |

## Confidence

| Confidence | Count |
|---|---:|
| `structural` | 29701 |
| `certain` | 5333 |
| `evidenced` | 3636 |

## Name prefixes

Counts are catalog names and `str.startswith`. `StoreSquare` is included in `StoreSq` and in `Store`. `StoreSq` is included in `Store`.

| Prefix | Count |
|---|---:|
| `Code_` | 774 |
| `RetOnly` | 626 |
| `Store` | 10325 |
| `StoreSq` | 3815 |
| `StoreSquare` | 1240 |
| `thunk_` | 1281 |
| `DAT_` | 393 |
| `Import_` | 77 |

Split of that overlap: `Store` but not `StoreSq` is 6510; `StoreSq` but not `StoreSquare` is 2575; `StoreSquare` is 1240.
These are not the shape buckets in `ghidra/naming/census.md`. That file folds `Store_`, `Copy_`, and `Load_` into one figure.

## Summaries

The FUN_ count is from that single read of `symbols.json` and may drop after summary refresh. Another process may rewrite summaries while this report is produced. This run did not read the file again.

| Substring in `summary` | Rows |
|---|---:|
| `FUN_` | 265 |
| `DAT_` | 15363 |
| both | 106 |

## Separate tiny bodies

These tiny `Code_` and SetLastError-style bodies were counted as separate functions. One concrete run is `Code_6a78ff15_159` through a handful of later numeric suffixes in the `Code_6a78ff15_` family (360 names, 360 with an integer suffix).
Catalog names that contain `SetLastError`: 79. Those rows stay in the counts above.

| Address | Size | Name |
|---|---:|---|
| `0x00416ce2` | 14 | `Code_6a78ff15_159` |
| `0x00416cf0` | 13 | `Code_6a78ff15_160` |
| `0x00416cfd` | 13 | `Code_6a78ff15_161` |
| `0x00416d0a` | 13 | `Code_6a78ff15_162` |
| `0x00416d40` | 14 | `Code_6a78ff15_163` |
| `0x00416d4e` | 13 | `Code_6a78ff15_164` |
| `0x00416d5b` | 13 | `Code_6a78ff15_165` |
| `0x00416d68` | 13 | `Code_6a78ff15_166` |

Address-sorted, 6 of 7 consecutive pairs in this list meet (next address equals previous address plus size). That is only adjacency of these listed rows.

Merging them would desynchronize the catalog from the live Ghidra project, so this report does not merge anything.

## Not remeasured

`instructions_outside_functions` is not remeasured here. The later coverage record is [`ghidra/verify/symbols-complete.txt`](/home/deckardcain/Desktop/WoWDecompile/ghidra/verify/symbols-complete.txt) (complete true, checked 38670, catalog 38670, program_functions 38670, failures 0) and [`ghidra/naming/census.md`](/home/deckardcain/Desktop/WoWDecompile/ghidra/naming/census.md) (records instructions outside functions as 0, dated 2026-11-12).
[`ghidra/verify/coverage.log`](/home/deckardcain/Desktop/WoWDecompile/ghidra/verify/coverage.log) still ends on 2026-10-15 with older default-name counts (default_names 19380, 31649; functions 19806, 38830 in that same log). Those figures are not a new coverage pass.
