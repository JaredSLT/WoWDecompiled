# dbc-char

ChrRaces, ChrClasses, CharSections, and CreatureDisplayInfo, in file order. A WoWDBDefs column name is a DBD name, not an exe string. These copies contain no column-name string. Cells are `at_0xN`.

Every cell read calls `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered) as file, destination, count, `0`, `0`, `0`. A 4-byte read is one cell. Nothing in these copies labels a cell as float. `ecx` is the record. The first stack argument is the file. Where a second stack argument is read, it is the string base. `ret 8` pops both.

A failed read calls `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with `edx` = 0 and `ecx` the string named below, then `xor al, al` and `ret 8`. The low byte is 0. The high bytes are whatever `0x0063cb50` left.

On success, `mov al, 1` does not clear the rest of `eax`. A nonzero string base returns that base with its low byte replaced by 1. A zero base stores `0x00882748` in every pointer slot and returns `0x00882701`. The byte at `0x00882748` is `0`.

## ChrRaces_dbc_Copy

`ChrRaces_dbc_Copy` at `0x00576520`, size 1205.

Twenty-nine reads of 4. The record is `0x74` bytes. `ChrRaces_Load` at `0x005425a0` compares the column count with `0x1d` at `0x0054264e` and the row size with `0x74` at `0x00542686`. No unread tail.

Raw, into the record: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, then `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`, then `at_0x40`, then `at_0x64`.

The other thirteen reads are 4 bytes into stack temps. After every read is nonzero they are stored as pointers at `at_0x18`, `at_0x3c`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x68`, `at_0x6c`, `at_0x70`. A nonzero string base stores temp plus base, measured from `0x0057690b` through `0x00576990`, and `mov al, 1` is at `0x00576995`. A zero base stores `0x00882748` from `0x0057699e` through `0x005769c7`, and `mov al, 1` is at `0x005769cc`.

No cell value is compared. The failure string is `Error reading ChrRacesRec` at `0x008583e8`. The call is at `0x005768fb`.

## ChrRaces_Load

`ChrRaces_Load` at `0x005425a0`, size 570.

`ecx` is the table object. If the uint32 at `+0x10` is nonzero, the function reads nothing and returns. Otherwise `ChrRaces_dbc` at `0x005764f0` returns `DBFilesClient\ChrRaces.dbc` at `0x008583cc`. `thunk_SFile2_OpenFile` at `0x006477a0` (not entered) opens it.

A zero open calls `SErr_FatalViaStack0c` at `0x0064cf80` (not entered) with `0x85100079` and `Unable to open %s` at `0x0082e4c8`. The listing has no return after that call.

The header is five uint32 reads through `0x00648460` (not entered). The first is compared with `0x43424457`. Not equal calls `SFile_CloseAndFreeFile` at `0x00648730` (not entered) and returns. The loaded flag stays clear. The second uint32 is stored at the table object `+0x4`. Zero takes the same close-and-return. The third is compared with `0x1d` at `0x0054264e`. Not equal calls `0x0064cf80` (not entered) with `0x85100079` and `%s has wrong number of columns (found %i, expected %i)` at `0x0082e490`. The fourth is compared with `0x74` at `0x00542686`. Not equal uses `%s has wrong row size (found %i, expected %i)` at `0x0082e460` and the same fatal call. The fifth uint32 is the string-table byte count. It is not compared.

`SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) is called with `count * 0x74 + string bytes`, the exe string `..\..\DB/WowClientDB.h` at `0x0085580c`, and `0x4c`. The pointer is stored at the table object `+0`. The uint32 at `+0xc` is set to 0. For each row, stride `0x74`, a nonzero record calls `ChrRaces_dbc_Construct` at `0x00576500` (not entered), then `ChrRaces_dbc_Copy` at `0x00576520` with the file and the string base (the byte just past the rows). The uint32 at the record `+0` is kept at the table object `+0xc` when it is greater.

The string table is one read of that fifth uint32 into the string base. A zero result calls `SErr_FatalViaStack08` at `0x0064d0e0` (not entered) with `%s: Cannot read string table` at `0x0082e440`. The file is then closed through `0x00648730` (not entered). A second alloc, same path string and line `0x61`, is `(max + 1) * 4` bytes, stored at the table object `+0x8`, and filled with 0. Each record is stored at `index[uint32 at record+0]`. The uint32 at the table object `+0x10` is set to 1.

## ChrClasses_dbc_Copy

`ChrClasses_dbc_Copy` at `0x005761a0`, size 727.

Seventeen reads of 4. `ChrClasses_Load` at `0x00542360` compares the column count with `0x11` at `0x0054240e` and the row size with `0x44` at `0x00542446`. This copy reads `0x44` bytes. No unread tail.

Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x34`, `at_0x3c`, `at_0x40`.

Pointer temps, stored after every read is nonzero: `at_0x10`, `at_0x14`, `at_0x18`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x38`. Nonzero base adds the base. Zero base stores `0x00882748`. `mov al, 1` is at `0x00576440` and, on the zero-base path, at `0x0057646e` after `mov eax, 0x00882748` at `0x00576449`.

No cell compare. Failure string `Error reading ChrClassesRec` at `0x008583ac`, call at `0x005763d7`.

## CharSections_dbc_Copy

`CharSections_dbc_Copy` at `0x00575540`, size 419.

Ten reads of 4. `CharSections_dbc_Load` at `0x005540a0` compares the column count with `0xa` at `0x00554149` and the row size with `0x28` at `0x0055417e`. This copy reads `0x28` bytes. No unread tail.

Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x24`.

Pointers: `at_0x18`, `at_0x1c`, `at_0x20`. Same base rule. `mov al, 1` is at `0x005756c1` and at `0x005756da`. `mov eax, 0x00882748` is at `0x005756ca`.

No cell compare. Failure string `Error reading CharSectionsRec` at `0x008581f0`, call at `0x00575690`.

## CreatureDisplayInfo_dbc_Copy

`CreatureDisplayInfo_dbc_Copy` at `0x00576fa0`, size 485.

Twelve reads of 4. `CreatureDisplayInfo_Load` at `0x00542e90` compares the column count with `0xc` at `0x00542f3e` and the row size with `0x30` at `0x00542f76`. This copy reads `0x30` bytes. No unread tail.

Raw: `at_0x00`, `at_0x04`, `at_0x08`, `at_0x0c`, `at_0x10`, `at_0x14`, `at_0x24`, `at_0x28`, `at_0x2c`.

Pointers: `at_0x18`, `at_0x1c`, `at_0x20`. Same base rule. `mov al, 1` is at `0x00577163` and at `0x0057717c`. `mov eax, 0x00882748` is at `0x0057716c`.

No cell compare. Failure string `Error reading CreatureDisplayInfoRec` at `0x00858528`, call at `0x00577132`.

Not entered: 0x00648460, 0x0063cb50, 0x006477a0, 0x00648730, 0x0064cf80, 0x0064d0e0, 0x006462e0, 0x00576500
