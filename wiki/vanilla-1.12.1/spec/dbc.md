# DBC

Row copies for the files these functions read. A cell the executable does not name is `at_0xN`. A WoWDBDefs column name is a DBD name, not an exe string. This chapter cites none.

## Struct

Two loaders store a table object. `ChrRaces_Load` at `0x005425a0` and `SpellVisual_dbc_Load` at `0x005508e0` use the same offsets. No other loader in this chapter is described past the column-count and row-size compares named below. This is not a vtable.

`ecx` is the table object.

- `+0x00`: pointer to one allocation of `count * row_size + string_bytes`.
- `+0x04`: the second header uint32, the record count. Zero is not stored as a loaded table.
- `+0x08`: a second allocation of `(max + 1) * 4` bytes, filled with 0, then `index[uint32 at record +0x00] = record`.
- `+0x0c`: the greatest uint32 at a record `+0x00`. It starts at 0 and is replaced when a record's `at_0x00` is greater.
- `+0x10`: loaded flag. The loader sets it to 1 at the end. If it is already nonzero, the loader reads nothing and returns.

The first allocation is `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), with the exe string `..\..\DB/WowClientDB.h` at `0x0085580c` and line `0x4c`. The index allocation uses that same string and line `0x61`. Both calls are not entered.

A record is the row bytes. `ecx` on a copy is the record. Every cell is 4 bytes. A raw cell keeps the file uint32. A pointer cell is read as 4 bytes into a stack temp and, only after every read has returned nonzero, is replaced by an address. No copy in this chapter treats a cell as float. A read wider than 4 is counted bytes over adjacent cells, still raw uint32s.

The string base is the second stack argument on a copy that reads one. For `ChrRaces_Load`, that base is the byte just past the rows. A nonzero base stores `temp + base` and the copy returns that base with its low byte replaced by 1. A zero base stores `0x00882748` into every pointer slot and returns `0x00882701`. The byte at `0x00882748` is 0. `mov al, 1` does not clear the rest of `eax`.

`TaxiPathRec_Copy`, `TaxiPathNodeRec_Copy`, and `TalentRec_Copy` do not read a string base. Their success return is 1.

Record sizes the copies cover, with no unread tail:

| Copy | Bytes | Cells |
|---|---|---|
| `Spell_dbc_Copy` | `0x2b4` (`+0x000` through `+0x2b3`) | 173 |
| `ChrRaces_dbc_Copy` | `0x74` | 29 |
| `ChrClasses_dbc_Copy` | `0x44` | 17 |
| `CharSections_dbc_Copy` | `0x28` | 10 |
| `CreatureDisplayInfo_dbc_Copy` | `0x30` | 12 |
| `SpellVisual_dbc_Copy` | `0x40` | 16 |
| `Map_dbc_Copy` | `0xa8` | 42 |
| `AreaTable_dbc_copy` | `0x64` | 25 |
| `TaxiNodesRec_Copy` | `0x40` | 16 |
| `TaxiPathRec_Copy` | `0x10` | 4 |
| `TaxiPathNodeRec_Copy` | `0x24` | 9 |
| `FactionRec_Copy` | `0x94` | 37 |
| `SkillLineRec_Copy` | `0x58` | 22 |
| `TalentRec_Copy` | `0x54` | 21 |
| `TalentTabRec_Copy` | `0x3c` | 15 |

`SpellVisual_dbc_Load` allocates rows of `0x40` and compares a column count of `0x10`. `SpellVisual_dbc_Copy` covers all 16 cells. There is no unread tail.

## Ordered reads

Every cell read calls `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` as file, destination, count, `0`, `0`, `0`. The first stack argument is the file. `ret 8` pops two stack dwords. `eax` from each read is tested against 0. No cell value is compared to a constant. A copy that reads a string base compares that base with 0.

A zero read calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with `edx` = 0 and `ecx` the error string named on that copy, then `xor al, al` and `ret 8`. The low byte is 0. The high bytes are whatever `0x0063cb50` left. That path does not store a pointer.

### Spell_dbc_Copy

`Spell_dbc_Copy` at `0x00583750`, size 5353. From `0x00583750` through `0x00584c38` there is no float instruction and no xmm instruction. There are 118 reads. The first is at `0x0058376b`, count 4, destination the record. The last is at `0x005842fe`. 141 cells stay raw. 32 become pointers.

File order:

- `at_0x00` through `at_0x9c`: forty reads of 4, one cell each, into the record.
- `at_0xa0`: one read of 8. Cells `at_0xa0` and `at_0xa4`.
- `at_0xa8`: one read of `0x20`. Cells `at_0xa8`, `at_0xac`, `at_0xb0`, `at_0xb4`, `at_0xb8`, `at_0xbc`, `at_0xc0`, `at_0xc4`.
- `at_0xc8`: one read of `0x20`. Cells `at_0xc8`, `at_0xcc`, `at_0xd0`, `at_0xd4`, `at_0xd8`, `at_0xdc`, `at_0xe0`, `at_0xe4`.
- `at_0xe8`, `at_0xec`, `at_0xf0`: one read of 4 each.
- Eighteen reads of `0xc`, three cells each, at `at_0xf4`, `at_0x100`, `at_0x10c`, `at_0x118`, `at_0x124`, `at_0x130`, `at_0x13c`, `at_0x148`, `at_0x154`, `at_0x160`, `at_0x16c`, `at_0x178`, `at_0x184`, `at_0x190`, `at_0x19c`, `at_0x1a8`, `at_0x1b4`, `at_0x1c0`.
- `at_0x1cc`: one read of 8. Cells `at_0x1cc` and `at_0x1d0`.
- `at_0x1d4`, `at_0x1d8`, `at_0x1dc`: one read of 4 each.
- Eight temps, then one raw read of 4, four times. The temps are `at_0x1e0` through `at_0x1fc`, then `at_0x204` through `at_0x220`, then `at_0x228` through `at_0x244`, then `at_0x24c` through `at_0x268`. The raw cells between those groups are `at_0x200`, `at_0x224`, `at_0x248`, and `at_0x26c`.
- `at_0x270`, `at_0x274`, `at_0x278`, `at_0x27c`, `at_0x280`: one read of 4 each.
- `at_0x284`: one read of 8. Cells `at_0x284` and `at_0x288`.
- `at_0x28c`, `at_0x290`, `at_0x294`, `at_0x298`: one read of 4 each.
- `at_0x29c`: one read of `0xc`. Cells `at_0x29c`, `at_0x2a0`, `at_0x2a4`.
- `at_0x2a8`, `at_0x2ac`, `at_0x2b0`: one read of 4 each.

A zero read is taken at `0x0058497a`. `edx` is set to 0 at `0x0058497c`, `ecx` to `0x00859e48` at `0x0058497e`, then `0x0063cb50` (not entered). The string is `Error reading SpellRec`. `xor al, al` is at `0x0058498a`. `ret 8` is at `0x00584990`.

The pointer rewrite starts at `0x00584993`. The adds and stores of temp plus base run from `0x0058499e` through `0x00584b58`. `mov al, 1` is at `0x00584b60`. `ret 8` at `0x00584b66` returns the base with its low byte replaced by 1. If the base is zero, `0x00584b69` loads `0x00882748` and the stores run from `0x00584b6e` through `0x00584c28`. `mov al, 1` at `0x00584c30` makes `eax` `0x00882701`. `ret 8` is at `0x00584c36`.

`at_0x200`, `at_0x224`, `at_0x248`, and `at_0x26c` are not written on either path.

### ChrRaces_dbc_Copy

`ChrRaces_dbc_Copy` at `0x00576520`, size 1205. Twenty-nine reads of 4. File order, one cell each:

- Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`.
- Pointer: `at_0x18`.
- Raw: `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`.
- Pointer: `at_0x3c`.
- Raw: `at_0x40`.
- Pointer: `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`.
- Raw: `at_0x64`.
- Pointer: `at_0x68`, `at_0x6c`, `at_0x70`.

The thirteen temps are stored only after every read is nonzero. A nonzero base is stored from `0x0057690b` through `0x00576990`, and `mov al, 1` is at `0x00576995`. A zero base stores `0x00882748` from `0x0057699e` through `0x005769c7`, and `mov al, 1` is at `0x005769cc`. The failure call is at `0x005768fb` with `Error reading ChrRacesRec` at `0x008583e8`.

### ChrRaces_Load

`ChrRaces_Load` at `0x005425a0`, size 570. If `+0x10` is nonzero, it reads nothing and returns. Otherwise `ChrRaces_dbc` at `0x005764f0` returns `DBFilesClient\ChrRaces.dbc` at `0x008583cc`. `thunk_SFile2_OpenFile` at `0x006477a0` (not entered) opens it.

A zero open calls `SErr_FatalViaStack0c` at `0x0064cf80` (not entered) with `0x85100079` and `Unable to open %s` at `0x0082e4c8`. The listing has no return after that call.

The header is five uint32 reads through `0x00648460`.

- The first is compared with `0x43424457`. Not equal calls `SFile_CloseAndFreeFile` at `0x00648730` (not entered) and returns. The loaded flag stays clear.
- The second is stored at `+0x04`. Zero takes the same close-and-return.
- The third is compared with `0x1d` at `0x0054264e`. Not equal calls `0x0064cf80` (not entered) with `0x85100079` and `%s has wrong number of columns (found %i, expected %i)` at `0x0082e490`.
- The fourth is compared with `0x74` at `0x00542686`. Not equal uses `%s has wrong row size (found %i, expected %i)` at `0x0082e460` and the same fatal call.
- The fifth is the string-table byte count. It is not compared.

The row allocation is stored at `+0x00`. `+0x0c` is set to 0. For each row, stride `0x74`, a nonzero record calls `ChrRaces_dbc_Construct` at `0x00576500` (not entered), then `ChrRaces_dbc_Copy` with the file and the string base. The string table is one read of the fifth uint32 into the string base. A zero result calls `SErr_FatalViaStack08` at `0x0064d0e0` (not entered) with `%s: Cannot read string table` at `0x0082e440`. The file is closed through `0x00648730` (not entered). The index allocation is stored at `+0x08`. `+0x10` is set to 1.

### ChrClasses_dbc_Copy

`ChrClasses_dbc_Copy` at `0x005761a0`, size 727. Seventeen reads of 4. `ChrClasses_Load` at `0x00542360` compares the column count with `0x11` at `0x0054240e` and the row size with `0x44` at `0x00542446`. File order:

- Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`.
- Pointer: `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`.
- Raw: `at_0x34`.
- Pointer: `at_0x38`.
- Raw: `at_0x3c`, `at_0x40`.

`mov al, 1` is at `0x00576440`. On the zero-base path, `mov eax, 0x00882748` is at `0x00576449` and `mov al, 1` is at `0x0057646e`. The failure call is at `0x005763d7` with `Error reading ChrClassesRec` at `0x008583ac`.

### CharSections_dbc_Copy

`CharSections_dbc_Copy` at `0x00575540`, size 419. Ten reads of 4. `CharSections_dbc_Load` at `0x005540a0` compares the column count with `0xa` at `0x00554149` and the row size with `0x28` at `0x0055417e`. File order:

- Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`.
- Pointer: `at_0x18`, `at_0x1c`, `at_0x20`.
- Raw: `at_0x24`.

`mov al, 1` is at `0x005756c1` and at `0x005756da`. `mov eax, 0x00882748` is at `0x005756ca`. The failure call is at `0x00575690` with `Error reading CharSectionsRec` at `0x008581f0`.

### CreatureDisplayInfo_dbc_Copy

`CreatureDisplayInfo_dbc_Copy` at `0x00576fa0`, size 485. Twelve reads of 4. `CreatureDisplayInfo_Load` at `0x00542e90` compares the column count with `0xc` at `0x00542f3e` and the row size with `0x30` at `0x00542f76`. File order:

- Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`.
- Pointer: `at_0x18`, `at_0x1c`, `at_0x20`.
- Raw: `at_0x24`, `at_0x28`, `at_0x2c`.

`mov al, 1` is at `0x00577163` and at `0x0057717c`. `mov eax, 0x00882748` is at `0x0057716c`. The failure call is at `0x00577132` with `Error reading CreatureDisplayInfoRec` at `0x00858528`.

### SpellVisual_dbc_Load

`SpellVisual_dbc_Load` at `0x005508e0`, size 570. If `+0x10` is nonzero, it reads nothing and returns. Otherwise `SpellVisual_dbc` at `0x00585460` returns `DBFilesClient\SpellVisual.dbc` at `0x00859f54`. `0x006477a0` (not entered) opens it. A zero open calls `0x0064cf80` (not entered) with `0x85100079` and `Unable to open %s` at `0x0082e4c8`. The listing has no return after that call.

Five uint32 header reads through `0x00648460`. The first is compared with `0x43424457`. Not equal closes through `0x00648730` (not entered) and returns. The loaded flag stays clear. The second is stored at `+0x04`. Zero takes the same close-and-return. The third is compared with `0x10` at `0x0055098e`. Not equal calls `0x0064cf80` (not entered) with `%s has wrong number of columns (found %i, expected %i)` at `0x0082e490`. The fourth is compared with `0x40` at `0x005509c6`. Not equal uses `%s has wrong row size (found %i, expected %i)` at `0x0082e460`. The fifth is the string-table byte count and is not compared.

The row allocation uses `count * 0x40 + string bytes` and is stored at `+0x00`. `+0x0c` is set to 0. For each row, stride `0x40`, a nonzero record calls `SpellVisual_ReturnArg` at `0x00585470` (not entered), then `SpellVisual_dbc_Copy` at `0x00585490` with the file and the string base. The copy does not read that base. The string table is one read of the fifth uint32. A zero result calls `0x0064d0e0` (not entered) with `%s: Cannot read string table` at `0x0082e440`. The file is closed through `0x00648730` (not entered). The index is stored at `+0x08`. `+0x10` is set to 1.

### SpellVisual_dbc_Copy

`SpellVisual_dbc_Copy` at `0x00585490`, size 558, through `0x005856bd`. Sixteen stores. Each is one call to `0x00648460` with count 4, and all sixteen run before the failure test. The helper was read. These calls pass a zero fifth argument, so `0x00648499` does not branch to `0x006485bc`. The jump at `0x006484b9` passes that destination and the count 4 on every arm. The copy body has no `mov` into the row. The second stack argument is not read. There is no pointer rewrite. No cell of the `0x40` row is unread.

- `at_0x00`, width 4, call `0x005854a8`, destination the record.
- `at_0x04`, width 4, call `0x005854bc`.
- `at_0x08`, width 4, call `0x005854d1`.
- `at_0x0c`, width 4, call `0x005854e6`.
- `at_0x10`, width 4, call `0x005854fb`.
- `at_0x14`, width 4, call `0x00585510`.
- `at_0x18`, width 4, call `0x00585525`.
- `at_0x1c`, width 4, call `0x0058553a`.
- `at_0x20`, width 4, call `0x0058554f`.
- `at_0x24`, width 4, call `0x00585564`.
- `at_0x28`, width 4, call `0x00585579`.
- `at_0x2c`, width 4, call `0x0058558e`.
- `at_0x30`, width 4, call `0x005855a3`.
- `at_0x34`, width 4, call `0x005855b8`.
- `at_0x38`, width 4, call `0x005855cd`.
- `at_0x3c`, width 4, call `0x005855e2`.

Success is `mov al, 1` at `0x005856b6` and `ret 8` at `0x005856bb`, returning 1 when the combined failure register is 0. The failure call is at `0x005856a9` with `Error reading SpellVisualRec` at `0x00859f74`. `xor edx, edx` is at `0x005856a2`, `mov ecx, 0x00859f74` is at `0x005856a4`, `xor al, al` is at `0x005856ae`, and `ret 8` is at `0x005856b3`.

### Map_dbc_Copy

`Map_dbc_Copy` at `0x0057de30`, size 1961. Forty-two reads of 4. `Map_dbc_Load` at `0x0054a8e0` compares the column count with `0x2a` at `0x0054a98e` and the row size with `0xa8` at `0x0054a9c6`. `Map_dbc` at `0x0057de00` returns `DBFilesClient\Map.dbc` at `0x00859328`. File order:

- Raw: `at_0x00`.
- Pointer: `at_0x04`.
- Raw: `at_0x08`, `at_0x0c`.
- Pointer: `at_0x10` through `at_0x2c`.
- Raw: `at_0x30` through `at_0x4c`.
- Pointer: `at_0x50` through `at_0x6c`.
- Raw: `at_0x70`.
- Pointer: `at_0x74` through `at_0x90`.
- Raw: `at_0x94`, `at_0x98`, `at_0x9c`, `at_0xa0`, `at_0xa4`.

`mov al, 1` is at `0x0057e566` and at `0x0057e5d0`. The zero-base path loads `0x00882748`. The failure call is at `0x0057e427` with `Error reading MapRec` at `0x00859340`.

### AreaTable_dbc_copy

`AreaTable_dbc_copy` at `0x00574070`, size 870. `WowClientDB_LoadCatalog` at `0x0053f8b0` compares a column count with `0x19` at `0x0053fd6d` and a row size with `0x64` at `0x0053fd9b`. The mismatch path calls `AreaTable_dbc` at `0x00574040`, which returns `DBFilesClient\AreaTable.dbc` at `0x00857ecc`. The copy call is at `0x0053fe1a`. File order:

- `at_0x00` through `at_0x28`: eleven raw reads of 4.
- Pointer: `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`.
- Raw: `at_0x4c` and `at_0x50`, one read of 4 each.
- `at_0x54`: one raw read of `0x10`, covering `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`.

`mov al, 1` is at `0x005743a5` and at `0x005743cd`. `mov eax, 0x00882748` is at `0x005743ae`. The failure call is at `0x0057434c` with `Error reading AreaTableRec` at `0x00857ee8`.

### TaxiNodesRec_Copy

`TaxiNodesRec_Copy` at `0x00586010`, size 639. `TaxiNodes_dbc_Load` at `0x00551640` compares the column count with `0x10` at `0x005516ee` and the row size with `0x40` at `0x00551726`. File order:

- Raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`.
- Pointer: `at_0x14` through `at_0x30`.
- Raw read of 4: `at_0x34`.
- Raw read of 8 at `at_0x38`, covering `at_0x38` and `at_0x3c`. Those two cells are not rewritten.

`mov al, 1` is at `0x0058625e` and at `0x00586286`. `mov eax, 0x00882748` is at `0x00586267`. The failure call is at `0x00586205` with `Error reading TaxiNodesRec` at `0x0085a0f8`.

### TaxiPathRec_Copy

`TaxiPathRec_Copy` at `0x00586520`, size 160. `TaxiPath_dbc_Load` at `0x00551ab0` compares the column count with 4 at `0x00551b5e` and the row size with `0x10` at `0x00551b96`. Four raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`. No pointer rewrite. The body does not read a string base. Success is `mov al, 1` at `0x005865b8` and `ret 8`, and only when the combined read-failure register is 0, so the return is 1. The failure call is at `0x005865ab` with `Error reading TaxiPathRec` at `0x0085a178`.

### TaxiPathNodeRec_Copy

`TaxiPathNodeRec_Copy` at `0x00586330`, size 327. `TaxiPathNode_dbc_Load` at `0x00551880` compares the column count with 9 at `0x00551929` and the row size with `0x24` at `0x0055195e`. Nine raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`. No pointer rewrite. The body does not read a string base. Success is `mov al, 1` at `0x0058646f` and `ret 8`, returning 1 when the combined read-failure register is 0. The failure call is at `0x00586462` with `Error reading TaxiPathNodeRec` at `0x0085a138`.

### FactionRec_Copy

`FactionRec_Copy` at `0x00579210`, size 1127. `Faction_Load` at `0x00545220` compares the column count with `0x25` at `0x005452ce` and the row size with `0x94` at `0x00545306`. File order, all raw until the pointer runs:

- One read of 4 at `at_0x00`.
- One read of 4 at `at_0x04`.
- One read of `0x10` at `at_0x08`, covering `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`.
- One read of `0x10` at `at_0x18`, covering `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`.
- One read of `0x10` at `at_0x28`, covering `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`.
- One read of `0x10` at `at_0x38`, covering `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`.
- One read of 4 at `at_0x48`.
- Eight pointer temps at `at_0x4c` through `at_0x68`.
- One raw read of 4 at `at_0x6c`. It stays raw.
- Eight pointer temps at `at_0x70` through `at_0x8c`.
- One raw read of 4 at `at_0x90`. It stays raw.

`mov al, 1` is at `0x00579622` and at `0x0057966e`. `mov eax, 0x00882748` is at `0x0057962b`. The failure call is at `0x00579567` with `Error reading FactionRec` at `0x008589a8`.

### SkillLineRec_Copy

`SkillLineRec_Copy` at `0x00580940`, size 983. `SkillLine_dbc_Load` at `0x0054cea0` compares the column count with `0x16` at `0x0054cf4e` and the row size with `0x58` at `0x0054cf86`. Twenty-two reads of 4. File order:

- Raw: `at_0x00`, `at_0x04`, `at_0x08`.
- Pointer: `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`.
- Raw: `at_0x2c`.
- Pointer: `at_0x30`, `at_0x34`, `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`, `at_0x4c`.
- Raw: `at_0x50`, `at_0x54`.

`mov al, 1` is at `0x00580cce` and at `0x00580d0e`. `mov eax, 0x00882748` is at `0x00580cd7`. The failure call is at `0x00580c28` with `Error reading SkillLineRec` at `0x00859850`.

### TalentRec_Copy

`TalentRec_Copy` at `0x00585af0`, size 327. `Talent_dbc_Load` at `0x005511c0` compares the column count with `0x15` at `0x0055126e` and the row size with `0x54` at `0x005512a6`. No pointer rewrite. The body does not read a string base. File order, all raw:

- `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`: one read of 4 each.
- `at_0x10`: one read of `0x24`. Cells `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`.
- `at_0x34`: one read of `0xc`. Cells `at_0x34`, `at_0x38`, `at_0x3c`.
- `at_0x40`: one read of `0xc`. Cells `at_0x40`, `at_0x44`, `at_0x48`.
- `at_0x4c` and `at_0x50`: one read of 4 each.

Success is `mov al, 1` at `0x00585c2f` and `ret 8`, returning 1 when the combined read-failure register is 0. The failure call is at `0x00585c22` with `Error reading TalentRec` at `0x0085a084`.

### TalentTabRec_Copy

`TalentTabRec_Copy` at `0x00585ce0`, size 650. `TalentTab_dbc_Load` at `0x00551400` compares the column count with `0xf` at `0x005514ae` and the row size with `0x3c` at `0x005514e6`. Fifteen reads of 4. File order:

- Raw: `at_0x00`.
- Pointer: `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`.
- Raw: `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`.
- Pointer: `at_0x38`.

`mov al, 1` is at `0x00585f36` and at `0x00585f61`. `mov eax, 0x00882748` is at `0x00585f3f`. The failure call is at `0x00585ed5` with `Error reading TalentTabRec` at `0x0085a0bc`.

## Constants

Header uint32 0, both loaders that were read: `0x43424457`. Not equal closes the file and returns with the loaded flag clear.

Open failure, both of those loaders: `0x85100079`, format `Unable to open %s` at `0x0082e4c8`, callee `0x0064cf80` (not entered). `ChrRaces_Load` also passes `0x85100079` on the column and row failures. The column format is `%s has wrong number of columns (found %i, expected %i)` at `0x0082e490`. The row format is `%s has wrong row size (found %i, expected %i)` at `0x0082e460`. The string-table failure format is `%s: Cannot read string table` at `0x0082e440`, callee `0x0064d0e0` (not entered).

Empty pointer target: address `0x00882748`, byte value 0. Zero-base success `eax` is `0x00882701`.

| Check | Address | Constant |
|---|---|---|
| ChrRaces columns | `0x0054264e` | `0x1d` |
| ChrRaces row size | `0x00542686` | `0x74` |
| ChrClasses columns | `0x0054240e` | `0x11` |
| ChrClasses row size | `0x00542446` | `0x44` |
| CharSections columns | `0x00554149` | `0xa` |
| CharSections row size | `0x0055417e` | `0x28` |
| CreatureDisplayInfo columns | `0x00542f3e` | `0xc` |
| CreatureDisplayInfo row size | `0x00542f76` | `0x30` |
| SpellVisual columns | `0x0055098e` | `0x10` |
| SpellVisual row size | `0x005509c6` | `0x40` |
| Map columns | `0x0054a98e` | `0x2a` |
| Map row size | `0x0054a9c6` | `0xa8` |
| AreaTable columns | `0x0053fd6d` | `0x19` |
| AreaTable row size | `0x0053fd9b` | `0x64` |
| TaxiNodes columns | `0x005516ee` | `0x10` |
| TaxiNodes row size | `0x00551726` | `0x40` |
| TaxiPath columns | `0x00551b5e` | 4 |
| TaxiPath row size | `0x00551b96` | `0x10` |
| TaxiPathNode columns | `0x00551929` | 9 |
| TaxiPathNode row size | `0x0055195e` | `0x24` |
| Faction columns | `0x005452ce` | `0x25` |
| Faction row size | `0x00545306` | `0x94` |
| SkillLine columns | `0x0054cf4e` | `0x16` |
| SkillLine row size | `0x0054cf86` | `0x58` |
| Talent columns | `0x0055126e` | `0x15` |
| Talent row size | `0x005512a6` | `0x54` |
| TalentTab columns | `0x005514ae` | `0xf` |
| TalentTab row size | `0x005514e6` | `0x3c` |

Copy failure strings:

| String | Address | Call |
|---|---|---|
| `Error reading SpellRec` | `0x00859e48` | `0x0058497e` loads it; call follows |
| `Error reading ChrRacesRec` | `0x008583e8` | `0x005768fb` |
| `Error reading ChrClassesRec` | `0x008583ac` | `0x005763d7` |
| `Error reading CharSectionsRec` | `0x008581f0` | `0x00575690` |
| `Error reading CreatureDisplayInfoRec` | `0x00858528` | `0x00577132` |
| `Error reading SpellVisualRec` | `0x00859f74` | `0x005856a4` loads it; call at `0x005856a9` |
| `Error reading MapRec` | `0x00859340` | `0x0057e427` |
| `Error reading AreaTableRec` | `0x00857ee8` | `0x0057434c` |
| `Error reading TaxiNodesRec` | `0x0085a0f8` | `0x00586205` |
| `Error reading TaxiPathRec` | `0x0085a178` | `0x005865ab` |
| `Error reading TaxiPathNodeRec` | `0x0085a138` | `0x00586462` |
| `Error reading FactionRec` | `0x008589a8` | `0x00579567` |
| `Error reading SkillLineRec` | `0x00859850` | `0x00580c28` |
| `Error reading TalentRec` | `0x0085a084` | `0x00585c22` |
| `Error reading TalentTabRec` | `0x0085a0bc` | `0x00585ed5` |

File-name strings these functions return:

| Function | Address | String | String address |
|---|---|---|---|
| `ChrRaces_dbc` | `0x005764f0` | `DBFilesClient\ChrRaces.dbc` | `0x008583cc` |
| `SpellVisual_dbc` | `0x00585460` | `DBFilesClient\SpellVisual.dbc` | `0x00859f54` |
| `Map_dbc` | `0x0057de00` | `DBFilesClient\Map.dbc` | `0x00859328` |
| `AreaTable_dbc` | `0x00574040` | `DBFilesClient\AreaTable.dbc` | `0x00857ecc` |

`Spell_dbc_Copy` has no file-name string in the copy. The other copies are tied to a loader compare, not to a path string in the text above.

## Unknown

No copy in this chapter contains a column-name string. No DBD column name is an exe string here.

`Spell_dbc_Copy` has no float instruction and no xmm instruction from `0x00583750` through `0x00584c38`. The other copies do not label a cell as float. Float versus int is not distinguished.

None of the copies that were read leave an unread tail inside the loader row size.

No store in these copies is a body slot. Slots 0, 1, 4, and 7 stay unnamed.

`SpellVisual_ReturnArg` at `0x00585470` and `ChrRaces_dbc_Construct` at `0x00576500` were not entered.

The console write, the open, the close, both fatals, and the allocator were not entered: `0x0063cb50`, `0x006477a0`, `0x00648730`, `0x0064cf80`, `0x0064d0e0`, `0x006462e0`. The arm callees of `0x00648460` were not entered.

## Function addresses

Copies and loaders whose sizes are stated:

- `0x00583750` `Spell_dbc_Copy`, size 5353.
- `0x00576520` `ChrRaces_dbc_Copy`, size 1205.
- `0x005425a0` `ChrRaces_Load`, size 570.
- `0x005761a0` `ChrClasses_dbc_Copy`, size 727.
- `0x00575540` `CharSections_dbc_Copy`, size 419.
- `0x00576fa0` `CreatureDisplayInfo_dbc_Copy`, size 485.
- `0x005508e0` `SpellVisual_dbc_Load`, size 570.
- `0x00585490` `SpellVisual_dbc_Copy`, size 558.
- `0x0057de30` `Map_dbc_Copy`, size 1961.
- `0x00574070` `AreaTable_dbc_copy`, size 870.
- `0x00586010` `TaxiNodesRec_Copy`, size 639.
- `0x00586520` `TaxiPathRec_Copy`, size 160.
- `0x00586330` `TaxiPathNodeRec_Copy`, size 327.
- `0x00579210` `FactionRec_Copy`, size 1127.
- `0x00580940` `SkillLineRec_Copy`, size 983.
- `0x00585af0` `TalentRec_Copy`, size 327.
- `0x00585ce0` `TalentTabRec_Copy`, size 650.

Other addresses the reads use, with no size stated here:

- `0x005764f0` `ChrRaces_dbc`.
- `0x00542360` `ChrClasses_Load`.
- `0x005540a0` `CharSections_dbc_Load`.
- `0x00542e90` `CreatureDisplayInfo_Load`.
- `0x00585460` `SpellVisual_dbc`.
- `0x0057de00` `Map_dbc`.
- `0x0054a8e0` `Map_dbc_Load`.
- `0x0053f8b0` `WowClientDB_LoadCatalog`.
- `0x00574040` `AreaTable_dbc`.
- `0x00551640` `TaxiNodes_dbc_Load`.
- `0x00551ab0` `TaxiPath_dbc_Load`.
- `0x00551880` `TaxiPathNode_dbc_Load`.
- `0x00545220` `Faction_Load`.
- `0x0054cea0` `SkillLine_dbc_Load`.
- `0x005511c0` `Talent_dbc_Load`.
- `0x00551400` `TalentTab_dbc_Load`.

Not entered: `0x0063cb50`, `0x006477a0`, `0x00648730`, `0x0064cf80`, `0x0064d0e0`, `0x006462e0`, `0x00576500`, `0x00585470`. Arm callees of `0x00648460` were not entered.
