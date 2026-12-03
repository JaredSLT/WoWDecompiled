# appear-creature

Body slots 0, 1, 4, and 7 stay unnamed. `CreatureDisplayInfo_dbc_Copy` at `0x00576fa0` and `CreatureDisplayInfoExtra_dbc_Copy` at `0x00576d70` were not entered. Their cells stay unnamed. No entered function in this batch reads a display-row cell. The nine character-create bytes are not named here.

## CreatureDisplayInfo_Load

`CreatureDisplayInfo_Load` at `0x00542e90`, catalog name `CreatureDisplayInfo_Load`, size 570. Same control flow as `ItemDisplayInfo_Load`. If `param_1+0x10` is nonzero, reads nothing and returns. Open failure fatals `0x85100079` with `Unable to open %s`. Magic compare `0x43424457`. A mismatch closes and returns. A zero record count closes and returns. Column count compare `0xc`. A mismatch fatals `0x85100079` with the wrong-columns string. Row size compare `0x30`. A mismatch fatals the wrong-row-size string. Stride `0x30`. The per-row copy is `CreatureDisplayInfo_dbc_Copy` (not entered). String-block failure fatals `Cannot read string table`. Sets `param_1+0x10` to 1 on success. `param_1+0` is the row base. `param_1+4` is the count. `param_1+8` is the id table. `param_1+0xc` is the max id.

## CreatureDisplayInfoExtra_Load

`CreatureDisplayInfoExtra_Load` at `0x00542c50`, catalog name `CreatureDisplayInfoExtra_Load`, size 570. Same control flow. Column count compare `0x13`. Row size compare `0x4c`. Stride `0x4c`. The per-row copy is `CreatureDisplayInfoExtra_dbc_Copy` (not entered). Failure returns match the display loader: close-and-return on a bad magic or a zero count, fatal `0x85100079` on open failure, wrong columns, or wrong row size, and fatal on the string block.

## ChrRaces_dbc_Copy

`ChrRaces_dbc_Copy` at `0x00576520`, catalog name `ChrRaces_dbc_Copy`, size 1205. Sequential `SFile_ReadSyncOrEnqueueByKind` at `0x00648460` (not entered). Any failed read calls `ConsoleClient_WriteLine` (not entered) and returns 0. Success with a string base returns 1. Success with a null base returns `&DAT_00882701`.

Direct uint32 stores: `at_0x0`, `at_0x4`, `at_0x8`, `at_0xc`, `at_0x10`, `at_0x14`, `at_0x1c`, `at_0x20`, `at_0x24`, `at_0x28`, `at_0x2c`, `at_0x30`, `at_0x34`, `at_0x38`, `at_0x40`, and `at_0x64`. String offsets, added to the base, or `&DAT_00882748` when the base is 0: `at_0x18`, `at_0x3c`, `at_0x44`, `at_0x48`, `at_0x4c`, `at_0x50`, `at_0x54`, `at_0x58`, `at_0x5c`, `at_0x60`, `at_0x68`, `at_0x6c`, and `at_0x70`. No exe name for a column. Unread gaps stay unnamed.

Not entered: 0x00576fa0, 0x00576d70, 0x00648460
