# appear-item

No exe string names these columns. Fields are `at_0xN`. DBD names are not used. The geoset selector in `CharComponent_SelectItemGeosets` reads the three dwords at `at_0x18`, `at_0x1c`, and `at_0x20`. Those three sit in the 12-byte field that `ItemDisplayInfo_Copy` writes at `at_0x18`.

## ItemDisplayInfo_Copy

`ItemDisplayInfo_Copy` at `0x0057b150`, catalog name `ItemDisplayInfo_Copy`, size 859. Each read is `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered). Any zero return logs through `ConsoleClient_WriteLine` (not entered) and returns 0.

Order:

1. 4 bytes into `at_0x0`.
2. Five uint32s. If the string base is nonzero they are stored as `offset+base` at `at_0x4`, `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`. If the base is 0 those five slots are `&DAT_00882748`.
3. 12 bytes into `at_0x18`. This is `at_0x18`, `at_0x1c`, and `at_0x20`.
4. One uint32 into `at_0x24`.
5. One uint32 into `at_0x28`.
6. One uint32 into `at_0x2c`.
7. 8 bytes into `at_0x30`.
8. Eight uint32s stored as `offset+base` at `at_0x38`, `at_0x3c`, `at_0x40`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, and `at_0x54`, or `&DAT_00882748` when the base is 0.
9. One uint32 into `at_0x58`.

Success with a string base returns 1. Success with a null base returns `&DAT_00882701`.

## ItemDisplayInfo_Load

`ItemDisplayInfo_Load` at `0x00547590`, catalog name `ItemDisplayInfo_Load`, size 570. Reads the dword at `param_1+0x10` (index 4). If it is nonzero, reads nothing further and returns. Else opens through `ItemDisplayInfo_dbc` and `thunk_SFile2_OpenFile` (not entered). Open failure fatals `0x85100079` with `Unable to open %s`.

Reads a uint32 and compares it with `0x43424457`. Mismatch closes the file and returns. Reads a uint32 record count into `param_1+4`. Zero closes and returns. Reads a uint32 and compares it with `0x17`. Mismatch fatals `0x85100079` with the wrong-columns string. Reads a uint32 and compares it with `0x5c`. Mismatch fatals the wrong-row-size string. Reads a uint32 string-block size. Allocates `count*0x5c+stringSize`. Each row is `ItemDisplayInfo_dbc_Construct` (not entered) when the row pointer is nonzero, then `ItemDisplayInfo_Copy`. The max id is tracked at `param_1+0xc` (index 3). The string block is read. A failed string read fatals `Cannot read string table` through `SErr_FatalViaStack08`, not through `0x85100079`. An id-to-row table of `maxId*4+4` bytes is stored at `param_1+8` (index 2), zeroed, then row pointers are stored at `table[id]`. Sets `param_1+0x10` to 1. `param_1+0` is the row base.

Not entered: 0x00648460
