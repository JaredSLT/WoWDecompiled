# script-06

Taxi script handlers. `ecx` on entry is the Lua state. A stack index is the `edx` passed to the Lua helper. None of these bodies read an inbound packet. None append an opcode. A callee named below was not opened. `lua_isnumber` is `0x006f34d0`. `lua_tonumber` is `0x006f3620`. `TheTruncateItCalls` is `0x0040a2b0`. `luaL_error` is `0x006f4940`. `lua_pushnumber` is `0x006f3810`. `Lua_PushCStringOrNil` is `0x006f3890`.

The slot argument is Lua index 1. It is truncated, then decremented, before the taxi callee. A missing number takes the usage `luaL_error` and returns 0. `luaL_error` is followed in these bodies by `add esp, 8`, `xor eax, eax`, and `ret`.

## TaxiNodeName

`0x004dcb30`, catalog name `TaxiNodeName`, size 76. One argument, stack index 1. Return count 1, or 0 on the usage failure.

Reads a number test of index 1. If it is 0, `luaL_error` with `Usage: TaxiNodeName(slot)` at `0x0084afec` and returns 0. Otherwise `lua_tonumber` on index 1, `TheTruncateItCalls`, `dec`, and `TaxiNode_NameOrInvalid` at `0x004dc380` with `ecx` that decremented value. Its `eax` is passed as `edx` to `Lua_PushCStringOrNil`. Return 1. No range compare in this body. No store. No opcode.

## TaxiNodeTaxiNodeLocation

`0x004dcb80`, catalog name `TaxiNodeTaxiNodeLocation`, size 158. One argument, stack index 1. Return count 2, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: TaxiNodeTaxiNodeLocation(slot)` at `0x0084b020` and return 0. Truncate, then `dec` into `ecx`. `TaxiNodeCost_ReturnGlobal` at `0x004dc360` returns a count in `eax`. This body does not reload `ecx` after that call. `cmp ecx, eax` / `jb` is the accept path. Otherwise `luaL_error` with `Invalid taxi node slot` at `0x0084b008` and return 0.

On the accept path the body stores two zero dwords and passes their address in `edx` to `TaxiNodeLocation_CopyPair` at `0x004dc3b0`. It does not assign `ecx` between the compare and that call. It then pushes the first dword as a float-to-double and the second dword as a float-to-double, through `lua_pushnumber`. Return 2. No opcode.

## TaxiNodeCost

`0x004dcc20`, catalog name `TaxiNodeCost`, size 126. One argument, stack index 1. Return count 1, or 0 on failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: TaxiNodeCost(slot)` at `0x0084b048` and return 0. Same truncate, `dec`, and `TaxiNodeCost_ReturnGlobal` compare as `TaxiNodeTaxiNodeLocation`: `cmp ecx, eax` / `jb` accepts, and the other path uses `Invalid taxi node slot` at `0x0084b008` and returns 0.

On the accept path `Player_C_TaxiNodeCopper` at `0x004dc3d0` is called. This body does not set `ecx` or push a stack argument between the compare and that call. The returned int is stored in a local, `fild`'d, and pushed as a double. Return 1. No store to a global. No opcode.

## TakeTaxiNode

`0x004dcca0`, catalog name `TakeTaxiNode`, size 64. One argument, stack index 1. Return count 0. Failure return 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: TakeTaxiNode(slot)` at `0x0084b064` and return 0. Otherwise truncate, `dec`, and `Player_C_ActivateTaxiNode` at `0x004dc8d0` with `ecx` that value. `xor eax, eax`. No Lua push. No range compare. No opcode in this body.

## TaxiNodeGetType

`0x004dccf0`, catalog name `TaxiNodeGetType`, size 76. One argument, stack index 1. Return count 1, or 0 on the usage failure.

Index 1 must be a number. If not, `luaL_error` with `Usage: TaxiNodeGetType(slot)` at `0x0084b080` and return 0. Truncate, `dec`, and `TaxiNode_RouteStatusString` at `0x004dc4e0` with `ecx` that value. Its `eax` is `edx` to `Lua_PushCStringOrNil`. Return 1. No range compare in this body. No store. No opcode.

## TaxiNodeSetCurrent

`0x004dcd40`, catalog name `TaxiNodeSetCurrent`, size 67. One argument, stack index 1. The success `eax` is 1. The usage failure returns 0.

Index 1 must be a number. If not, `luaL_error` with `Usage: TaxiNodeSetCurrent(slot)` at `0x0084b0a0` and return 0. Truncate, `dec`, and `TaxiPath_RebuildLinesForNode` at `0x004dc5c0` with `ecx` that value. `mov eax, 1`. This body does not push a Lua value. No opcode.

Not entered: 0x0040a2b0, 0x004dc360, 0x004dc380, 0x004dc3b0, 0x004dc3d0, 0x004dc4e0, 0x004dc5c0, 0x004dc8d0, 0x006f34d0, 0x006f3620, 0x006f3810, 0x006f3890, 0x006f4940
