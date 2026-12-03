# dbc-world

Map, AreaTable, TaxiNodes, TaxiPath, TaxiPathNode, Faction, SkillLine, Talent, and TalentTab, in file order, plus the SpellVisual loader named by the manifest. A WoWDBDefs column name is a DBD name, not an exe string. These copies contain no column-name string. Cells are `at_0xN`. No store in these copies is a body slot. Slots 0, 1, 4, and 7 stay unnamed.

Every cell read calls `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered) as file, destination, count, `0`, `0`, `0`. A count of 4, 8, `0xc`, `0x10`, or `0x24` is that many raw bytes, two or more adjacent cells when the count is wider than 4. Nothing in these copies labels a cell as float. `ecx` is the record. The first stack argument is the file. `ret 8` pops two stack dwords.

Pointer copies read a second stack argument, the string base. A failed read calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with `edx` = 0 and `ecx` the string named below, then `xor al, al` and `ret 8`. The low byte is 0. The high bytes are whatever `0x0063cb50` left. On success `mov al, 1` does not clear the rest of `eax`. A nonzero string base returns that base with its low byte replaced by 1. A zero base stores `0x00882748` in every pointer slot and returns `0x00882701`. The byte at `0x00882748` is `0`.

TaxiPath, TaxiPathNode, and Talent do not read a string base. Their success path reaches `mov al, 1` only when the combined read-failure register is 0, so the return is 1. The failure path is the same `xor al, al` after `0x0063cb50`.

An unread tail is bytes inside the loader's row size that the copy does not read. None of these copies leave one.

## SpellVisual_dbc_Load

`SpellVisual_dbc_Load` at `0x005508e0`, size 570.

`ecx` is the table object. If the uint32 at `+0x10` is nonzero, the function reads nothing and returns. Otherwise `SpellVisual_dbc` at `0x00585460` returns `DBFilesClient\SpellVisual.dbc` at `0x00859f54`. `thunk_SFile2_OpenFile` at `0x006477a0` (not entered) opens it.

A zero open calls `SErr_FatalViaStack0c` at `0x0064cf80` (not entered) with `0x85100079` and `Unable to open %s` at `0x0082e4c8`. The listing has no return after that call.

Five uint32 header reads through `0x00648460` (not entered). The first is compared with `0x43424457`. Not equal calls `SFile_CloseAndFreeFile` at `0x00648730` (not entered) and returns. The loaded flag stays clear. The second uint32 is stored at the table object `+0x4`. Zero takes the same close-and-return. The third is compared with `0x10` at `0x0055098e`. Not equal calls `0x0064cf80` (not entered) with `%s has wrong number of columns (found %i, expected %i)` at `0x0082e490`. The fourth is compared with `0x40` at `0x005509c6`. Not equal uses `%s has wrong row size (found %i, expected %i)` at `0x0082e460`. The fifth uint32 is the string-table byte count and is not compared.

`SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) is called with `count * 0x40 + string bytes`, `..\..\DB/WowClientDB.h` at `0x0085580c`, and `0x4c`. The pointer is stored at `+0`. The uint32 at `+0xc` is set to 0. For each row, stride `0x40`, a nonzero record calls `SpellVisual_ReturnArg` at `0x00585470` (not entered), then `SpellVisual_dbc_Copy` at `0x00585490` (not entered) with the file and the string base. The 16 cells inside the `0x40`-byte row are not read by this loader. The uint32 at the record `+0` is kept at `+0xc` when it is greater.

The string table is one read of the fifth uint32. A zero result calls `SErr_FatalViaStack08` at `0x0064d0e0` (not entered) with `%s: Cannot read string table` at `0x0082e440`. The file is closed through `0x00648730` (not entered). A second alloc, same path string and line `0x61`, is `(max + 1) * 4` bytes, stored at `+0x8`, and filled with 0. Each record is stored at `index[uint32 at record+0]`. The uint32 at `+0x10` is set to 1.

## Map_dbc_Copy

`Map_dbc_Copy` at `0x0057de30`, size 1961.

Forty-two reads of 4. `Map_dbc_Load` at `0x0054a8e0` compares the column count with `0x2a` at `0x0054a98e` and the row size with `0xa8` at `0x0054a9c6`. This copy reads `0xa8` bytes. No unread tail. `Map_dbc` at `0x0057de00` returns `DBFilesClient\Map.dbc` at `0x00859328`.

Raw: `at_0x00`, `at_0x08`, `at_0x0c`, `at_0x30`, `at_0x34`, `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x70`, `at_0x94`, `at_0x98`, `at_0x9c`, `at_0xa0`, `at_0xa4`.

Pointers, in file order, after every read is nonzero: `at_0x04`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x64`, `at_0x68`, `at_0x6c`, `at_0x74`, `at_0x78`, `at_0x7c`, `at_0x80`, `at_0x84`, `at_0x88`, `at_0x8c`, `at_0x90`. Same base rule. `mov al, 1` is at `0x0057e566` and at `0x0057e5d0`. `mov eax, 0x00882748` is on the zero-base path.

No cell compare. Failure string `Error reading MapRec` at `0x00859340`, call at `0x0057e427`.

## AreaTable_dbc_copy

`AreaTable_dbc_copy` at `0x00574070`, size 870.

The catalog loader `WowClientDB_LoadCatalog` at `0x0053f8b0` compares a column count with `0x19` at `0x0053fd6d` and a row size with `0x64` at `0x0053fd9b`, and the mismatch path calls `AreaTable_dbc` at `0x00574040`, which returns `DBFilesClient\AreaTable.dbc` at `0x00857ecc`. The copy call is at `0x0053fe1a`. This copy reads `0x64` bytes. No unread tail.

Eleven raw reads of 4: `at_0x00` through `at_0x28`. Eight pointer temps stored at `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`. Then raw `at_0x4c` and `at_0x50`, one read of 4 each. Then one read of `0x10` at `at_0x54`, covering `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`. Same base rule for the eight pointers. `mov al, 1` is at `0x005743a5` and at `0x005743cd`. `mov eax, 0x00882748` is at `0x005743ae`.

No cell compare. Failure string `Error reading AreaTableRec` at `0x00857ee8`, call at `0x0057434c`.

## TaxiNodesRec_Copy

`TaxiNodesRec_Copy` at `0x00586010`, size 639.

`TaxiNodes_dbc_Load` at `0x00551640` compares the column count with `0x10` at `0x005516ee` and the row size with `0x40` at `0x00551726`. This copy reads `0x40` bytes. No unread tail.

Five raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`. Eight pointer temps stored at `at_0x14` through `at_0x30`. One raw read of 4 at `at_0x34`. One raw read of 8 at `at_0x38`, covering `at_0x38` and `at_0x3c`. Those two cells are not rewritten. Same base rule for the eight pointers. `mov al, 1` is at `0x0058625e` and at `0x00586286`. `mov eax, 0x00882748` is at `0x00586267`.

No cell compare. Failure string `Error reading TaxiNodesRec` at `0x0085a0f8`, call at `0x00586205`.

## TaxiPathRec_Copy

`TaxiPathRec_Copy` at `0x00586520`, size 160.

`TaxiPath_dbc_Load` at `0x00551ab0` compares the column count with 4 at `0x00551b5e` and the row size with `0x10` at `0x00551b96`. Four raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`. No pointer rewrite. No unread tail. No cell compare. Failure string `Error reading TaxiPathRec` at `0x0085a178`, call at `0x005865ab`. Success is `mov al, 1` at `0x005865b8` and `ret 8`. The body does not read a string base.

## TaxiPathNodeRec_Copy

`TaxiPathNodeRec_Copy` at `0x00586330`, size 327.

`TaxiPathNode_dbc_Load` at `0x00551880` compares the column count with 9 at `0x00551929` and the row size with `0x24` at `0x0055195e`. Nine raw reads of 4: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`. No pointer rewrite. No unread tail. No cell compare. Failure string `Error reading TaxiPathNodeRec` at `0x0085a138`, call at `0x00586462`. Success is `mov al, 1` at `0x0058646f` and `ret 8`. The body does not read a string base.

## FactionRec_Copy

`FactionRec_Copy` at `0x00579210`, size 1127.

`Faction_Load` at `0x00545220` compares the column count with `0x25` at `0x005452ce` and the row size with `0x94` at `0x00545306`. This copy reads `0x94` bytes. No unread tail.

Raw, in file order: one read of 4 at `at_0x00`; one read of 4 at `at_0x04`; one read of `0x10` at `at_0x08` (`at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`); one read of `0x10` at `at_0x18`; one read of `0x10` at `at_0x28`; one read of `0x10` at `at_0x38`; one read of 4 at `at_0x48`; one read of 4 at `at_0x6c`; one read of 4 at `at_0x90`.

Eight pointer temps stored at `at_0x4c` through `at_0x68`. Eight more stored at `at_0x70` through `at_0x8c`. `at_0x6c` and `at_0x90` stay raw. Same base rule. `mov al, 1` is at `0x00579622` and at `0x0057966e`. `mov eax, 0x00882748` is at `0x0057962b`.

No cell compare. Failure string `Error reading FactionRec` at `0x008589a8`, call at `0x00579567`.

## SkillLineRec_Copy

`SkillLineRec_Copy` at `0x00580940`, size 983.

`SkillLine_dbc_Load` at `0x0054cea0` compares the column count with `0x16` at `0x0054cf4e` and the row size with `0x58` at `0x0054cf86`. Twenty-two reads of 4. No unread tail.

Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x2c`, `at_0x50`, `at_0x54`.

Pointers: `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, then `at_0x30`, `at_0x34`, `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`, `at_0x4c`. Same base rule. `mov al, 1` is at `0x00580cce` and at `0x00580d0e`. `mov eax, 0x00882748` is at `0x00580cd7`.

No cell compare. Failure string `Error reading SkillLineRec` at `0x00859850`, call at `0x00580c28`.

## TalentRec_Copy

`TalentRec_Copy` at `0x00585af0`, size 327.

`Talent_dbc_Load` at `0x005511c0` compares the column count with `0x15` at `0x0055126e` and the row size with `0x54` at `0x005512a6`. No pointer rewrite. No unread tail. No cell compare. The body does not read a string base.

File order, all raw:

- `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`: one read of 4 each.
- `at_0x10`: one read of `0x24`. Cells `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`.
- `at_0x34`: one read of `0xc`. Cells `at_0x34`, `at_0x38`, `at_0x3c`.
- `at_0x40`: one read of `0xc`. Cells `at_0x40`, `at_0x44`, `at_0x48`.
- `at_0x4c` and `at_0x50`: one read of 4 each.

Failure string `Error reading TalentRec` at `0x0085a084`, call at `0x00585c22`. Success is `mov al, 1` at `0x00585c2f` and `ret 8`.

## TalentTabRec_Copy

`TalentTabRec_Copy` at `0x00585ce0`, size 650.

`TalentTab_dbc_Load` at `0x00551400` compares the column count with `0xf` at `0x005514ae` and the row size with `0x3c` at `0x005514e6`. Fifteen reads of 4. No unread tail.

Raw: `at_0x00`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`.

Pointers: `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x38`. Same base rule. `mov al, 1` is at `0x00585f36` and at `0x00585f61`. `mov eax, 0x00882748` is at `0x00585f3f`.

No cell compare. Failure string `Error reading TalentTabRec` at `0x0085a0bc`, call at `0x00585ed5`.

Not entered: 0x00648460, 0x0063cb50, 0x006477a0, 0x00648730, 0x0064cf80, 0x0064d0e0, 0x006462e0, 0x00585470, 0x00585490
