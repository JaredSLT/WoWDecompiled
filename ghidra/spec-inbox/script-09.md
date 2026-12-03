# script-09

Battlefield script functions. Stack slot 1 is the index unless a section says otherwise. Each index is the low 32 bits of `0x0040a2b0` (toward-zero `fistp` of the number in `ST0`) minus 1. `lua_isnumber` is `0x006f34d0`, `lua_tonumber` is `0x006f3620`, `luaL_error` is `0x006f4940`, `lua_pushnumber` is `0x006f3810`, `Lua_PushCStringOrNil` is `0x006f3890`, and `Lua_lua_pushnil` is `0x006f37f0`. Those six were not entered. A bad slot-1 type calls `luaL_error` with the usage C string below and the next instruction returns 0.

The three queue records are `0x00b6e9d0 + (index)*0x20` for a 0-based index. Several bodies compare that address with 0. Index 0, 1, and 2 land on `0x00b6e9d0`, `0x00b6e9f0`, and `0x00b6ea10`, none of which is 0.

`0x006f1c10` `FrameScript_CoerceEnabled` was entered. `edx` is the Lua slot, `ecx` is the script state, and `ret 4` pops one stacked dword. The caller stacks 0, and that 0 is the return when the type tag from `0x006f3400` (not entered) is above 4 or equals 2. Tag 0 returns 0. Tag 1 returns `0x006f3660` (not entered). Tag 3 returns `0x0040a2b0` of the slot. Tag 4 reads a C string through `0x006f3690` (not entered). A null string returns the stacked 0. Otherwise the first byte minus `0x30` indexes the byte table at `0x006f1d08` when that index is at most `0x49`. Class 0 (`0`, `F`, `N`, `f`, `n`) returns 0. Class 1 (`1` through `9`, `T`, `Y`, `t`, `y`) returns 1. Class 2, and a first byte outside that range, compares the whole string with `off` (`0x00871460`), `disabled` (`0x00853758`), `on` (`0x0087145c`), and `enabled` (`0x00853764`) through `0x0064a4c0` (not entered). `off` and `disabled` return 0. `on` and `enabled` return 1. Any other string returns the stacked 0.

`0x00468460` `TheTypedLookup` was entered. `ecx` is a bit mask, the first two stack dwords are the guid passed to `0x00464870` (not entered), and `ret 0xc` pops a third stack dword that this body does not read. `edx` is not read. A null lookup returns 0. Otherwise the uint32 at `*(object+8)+8` is tested with the mask; a clear bit returns 0.

## GetBattlefieldInfo

`0x004ab1f0`, catalog name `GetBattlefieldInfo`, size 148. Catalog argument: index. Success returns 1. Failure returns 0 and pushes nothing.

Reads slot 1. On a non-number, the C string at `0x00845c48` is `Usage: GetBattlefieldInfo(index)`. On a number, `0x00468550` (entered) reads the uint32 at `DAT_00b41414`. Zero returns guid `0,0`. Nonzero reads the two uint32s at `DAT_00b41414+0xc0` and `+0xc4`. The pushed `0x90` is not read by `0x00468550`; it is the unread third argument of `0x00468460`. The mask in `ecx` is `0x10`. `edx` is the C string at `0x008364b4` and is not read. A zero lookup returns 0.

The truncated slot 1 minus 1 is compared unsigned with the uint32 at `DAT_00b6e864` (`0x004a9f40`, entered). Not-below returns 0. Below reads the signed int32 at `DAT_00b6e868 + index*4` (`0x004a9f50`, entered), converts it with `fild dword`, and pushes that number.

Compares: `lua_isnumber` result with 0; lookup with 0; index unsigned below `DAT_00b6e864`. Stores nothing. No opcode.

## JoinBattlefield

`0x004ab290`, catalog name `JoinBattlefield`, size 84. Catalog argument: index. The body also reads slot 2. Every path returns 0.

A non-number passes `Usage: JoinBattlefield(index)` at `0x00845c6c`. A number sets `ecx` to the truncated slot 1 minus 1 and `edx` to `0x006f1c10` of slot 2, then calls `0x004a9f60` (entered).

`0x004a9f60` reads its `edx`. Nonzero continues only when the signed int32 at `DAT_00b6eba4` is at least 0 and at most the uint32 at `DAT_00c0daac`, and the uint32 at `DAT_00c0daa8 + DAT_00b6eba4*4` is nonzero. That record's signed int32 at `at_0x3c` is compared with `0x004e86d0` (not entered) and with the uint32 at `DAT_00b713e0`. If `at_0x3c` is below either value, it calls `0x00496720` (not entered) with `0x1ba` and returns without a send. A zero `edx`, a failed record test, or a passing `at_0x3c` test builds a local buffer: first dword `0x007ff9e4`, the next four dwords 0, and the dword at `+0x14` set to `0xffffffff`.

The uint32 pair `DAT_00b6ebb0` and `DAT_00b6ebb4` is ored. Zero appends uint32 `0x23e` through `0x00418190` (not entered). Nonzero appends uint32 `0x2ee`, then those two dwords, low then high, through `0x00418370` (not entered). It then appends the uint32 at `DAT_00b6eba4`. If the 0-based index is unsigned-below `DAT_00b6e864`, it appends the uint32 at `DAT_00b6e868 + index*4`; otherwise it appends uint32 0. `edx` nonzero appends byte 1 through `0x00418070` (not entered); zero appends byte 0. The dword at buffer `+0x14` is stored 0, `0x005ab630` (not entered) is called, and if buffer `+0xc` is not `0xffffffff` the pointer at `0x007ff9e8` (not entered) is called with the addresses of buffer `+4`, `+8`, and `+0xc`. No global store in this body.

## SetSelectedBattlefield

`0x004ab300`, catalog name `SetSelectedBattlefield`, size 96. Catalog argument: index. Returns 0 on every path.

A non-number passes `Usage: SetSelectedBattlefield(index)` at `0x00845c8c`. A number truncates slot 1 and subtracts 1, then compares that unsigned value with the uint32 at `DAT_00b6e864`. Below reads the uint32 at `DAT_00b6e868 + index*4` and stores it at `DAT_00b6eba0`. Not-below stores 0 at `DAT_00b6eba0`. No opcode and no Lua push.

## AcceptBattlefieldPort

`0x004ab3b0`, catalog name `AcceptBattlefieldPort`, size 239. Catalog arguments: index, accept. Returns 0 on every path.

A non-number passes `Usage: AcceptBattlefieldPort(index, accept)` at `0x00845cb4`. A number subtracts 1 and compares unsigned with 3. At or above 3 returns 0 with no send. Below forms the queue record and compares the address with 0, which does not hit. It zeros a byte, calls `0x006f1c10` on slot 2, and stores 1 in that byte when the return is nonzero. The same local buffer as `0x004a9f60` is built (`0x007ff9e4`, four zero dwords, `+0x14` = `0xffffffff`). It appends uint32 `0x2d5`, the uint32 at the record `at_0x0`, and that byte through `0x00418070`. Buffer `+0x14` is stored 0, then `0x005ab630`. A zero byte also calls `0x0072b440` (not entered). If buffer `+0xc` is not `0xffffffff`, it calls `0x007ff9e8` the same way. No other store.

## GetBattlefieldStatus

`0x004ab4a0`, catalog name `GetBattlefieldStatus`, size 353. Catalog argument: index. A bad slot 1 returns 0. A handled index returns 5.

A non-number passes `Usage: GetBattlefieldStatus(index)` at `0x00845d00`. The 0-based index is compared unsigned with 3, then the record address is compared with 0. Out of range pushes nil, nil, and three `0.0` values and returns 5.

In range it reads the uint32 at `at_0x4` and compares it with 3. The jump table at `0x004ab604` selects a C string: 0 is `none` (`0x0083f2c8`), 1 is `queued` (`0x00845cf8`), 2 is `confirm` (`0x00845cf0`), 3 is `active` (`0x00845ce8`). Above 3 selects `error` (`0x00845ce0`). That pointer is passed to `Lua_PushCStringOrNil`.

It then reads the signed int32 at `at_0x0`. A negative value, a value greater than the uint32 at `DAT_00c0daac`, or a zero uint32 at `DAT_00c0daa8 + id*4` pushes nil. Otherwise it reads the uint32 at `DAT_00c0e080`, reads the dword at `record + that*4 + 0x10`, and passes that dword to `Lua_PushCStringOrNil`.

It pushes three numbers, each a uint32 zero-extended to 64 bits: `at_0x10`, then `at_0x8`, then `at_0xc`. Return 5. Stores nothing. No opcode.

## GetBattlefieldPortExpiration

`0x004ab620`, catalog name `GetBattlefieldPortExpiration`, size 162. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 1.

A non-number passes `Usage: GetBattlefieldPortExpiration(index)` at `0x00845d24`. The 0-based index is compared unsigned with 3 and the record address with 0. Out of range pushes `0.0`. In range it reads the int32 at `at_0x14` and compares it with 0. Zero pushes `0.0`. Nonzero calls `0x0042c010`, which is `jmp 0x0042b790`. That body was entered: it calls `0x0042b750` (not entered) and then `0x0040a2b0`. The caller keeps only `eax`. If `eax - at_0x14` is non-negative it pushes `0.0`. If negative it pushes `at_0x14 - eax` as a uint32 zero-extended to 64 bits. Stores nothing. No opcode.

## GetBattlefieldEstimatedWaitTime

`0x004ab790`, catalog name `GetBattlefieldEstimatedWaitTime`, size 137. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 1.

A non-number passes `Usage: GetBattlefieldEstimatedWaitTime(index)` at `0x00845d50`. The 0-based index is compared unsigned with 3 and the record address with 0. Out of range pushes `0.0`. In range it reads the uint32 at `at_0x18` and pushes it zero-extended to 64 bits. There is no compare with 0. Stores nothing. No opcode.

## GetBattlefieldTimeWaited

`0x004ab820`, catalog name `GetBattlefieldTimeWaited`, size 151. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 1.

A non-number passes `Usage: GetBattlefieldTimeWaited(index)` at `0x00845d80`. The 0-based index is compared unsigned with 3 and the record address with 0. Out of range pushes `0.0`. In range it reads the int32 at `at_0x1c` and compares it with 0. Zero pushes `0.0`. Nonzero subtracts that int32 from the `eax` of `0x0042c010` (`jmp 0x0042b790`, same tick path as the port expiration) and pushes the low 32 bits zero-extended to 64 bits, with no further sign check. Stores nothing. No opcode.

## ShowBattlefieldList

`0x004ab8c0`, catalog name `ShowBattlefieldList`, size 198. Catalog argument: index. Returns 0 on every path.

A non-number passes `Usage: ShowBattlefieldList(index)` at `0x00845da8`. The 0-based index is compared unsigned with 3 and the record address with 0. It then reads the uint32 at `at_0x0` and compares it with 0, and reads the uint32 at `at_0x4` and compares it with 1. Any failed compare returns 0 with no send. All four passing builds the same local buffer (`0x007ff9e4`, four zero dwords, `+0x14` = `0xffffffff`), appends uint32 `0x23c` and the uint32 at `at_0x0`, stores 0 at buffer `+0x14`, calls `0x005ab630`, and calls `0x007ff9e8` when buffer `+0xc` is not `0xffffffff`. No other store.

## GetBattlefieldScore

`0x004ab9d0`, catalog name `GetBattlefieldScore`, size 622. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 9.

A non-number passes `Usage: GetBattlefieldScore(index)` at `0x00845dcc`. Before the number read it calls `0x006f2f30` (not entered) with `edx` = 9 and does not test the result. The 0-based index is compared unsigned with the uint32 at `DAT_00b6ebc0`. Below reads the uint32 at `DAT_00b6e880 + index*4` and compares it with 0. A failed compare, or a zero row, pushes nil, six `0.0` values, nil, and nil.

A live row reads the two uint32s at `at_0x0` and `at_0x4` and calls `0x0055f080` (not entered) with `ecx` = `DAT_00c0e228`, those two dwords, the address of two zeroed local dwords, and three zero dwords. A zero return uses the same nine-value failure push.

A nonzero name record reads the byte at `at_0x30` and compares it with 0. Zero calls `0x0064a5a0` (not entered) with a local buffer, the record, and `0x131`. Nonzero calls `0x0064a7f0` (not entered) with that buffer, `0x131`, the C string `%s-%s` at `0x00845c40`, the record, and `record+0x30`. The buffer is passed to `Lua_PushCStringOrNil`.

It then pushes four uint32s zero-extended to 64 bits, from `at_0x8`, `at_0xc`, `at_0x10`, and `at_0x14`, then two signed int32s from `at_0x18` and `at_0x1c`.

The signed int32 at name `at_0x138` is compared with 0 and with the uint32 at `DAT_00c0dee4`. Negative, greater than that max, or a zero uint32 at `DAT_00c0dee0 + id*4` pushes nil. Otherwise the dword at `record + DAT_00c0e080*4 + 0x44` goes to `Lua_PushCStringOrNil`.

The signed int32 at name `at_0x140` is compared the same way with `DAT_00c0def8` and `DAT_00c0def4`. A hit passes `record + DAT_00c0e080*4 + 0x14` to `Lua_PushCStringOrNil` and returns 9. A miss pushes one nil and returns 9. The eight earlier values stay pushed. Stores nothing. No opcode.

## GetBattlefieldStatInfo

`0x004abd00`, catalog name `GetBattlefieldStatInfo`, size 181. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 3.

A non-number passes `Usage: GetBattlefieldStatInfo(index)` at `0x00845df0`. The 0-based index is compared unsigned with the uint32 at `DAT_00b6ebd8`. Below reads the signed int32 at `DAT_00b6e6ec + index*4`. That value compared below 0 pushes three nils. At or above the count, the id is forced to 0 and is not given that sign test. The id is then compared signed with the uint32 at `DAT_00c0d570`. Greater, or a zero uint32 at `DAT_00c0d56c + id*4`, pushes three nils.

A live record reads `DAT_00c0e080` and passes three dwords to `Lua_PushCStringOrNil`: `record + DAT_00c0e080*4 + 0x10`, the uint32 at `record+0xc`, and `record + DAT_00c0e080*4 + 0x34`. Stores nothing. No opcode.

## GetBattlefieldStatData

`0x004abdc0`, catalog name `GetBattlefieldStatData`, size 159. Catalog arguments: playerIndex, statIndex. Both slots are tested with `lua_isnumber`. If either is not a number, it passes `Usage: GetBattlefieldStatData(playerIndex, statIndex)` at `0x00845e18` and returns 0. Slot 2 is not read when slot 1 fails. A handled call returns 1.

The 0-based player index is compared unsigned with `DAT_00b6ebc0`. Below reads the uint32 at `DAT_00b6e880 + player*4` and compares it with 0. A miss pushes `0.0`. A hit truncates slot 2, subtracts 1, and compares unsigned with 8. Above 8 pushes `0.0`. At most 8 reads the signed int32 at `row + 0x20 + stat*4` and pushes it with `fild dword`. Stores nothing. No opcode.

## GetBattlefieldPosition

`0x004abf90`, catalog name `GetBattlefieldPosition`, size 510. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 3.

A non-number passes `Usage: GetBattlefieldPosition(index)` at `0x00845e50`. It reads the uint32 at `DAT_00b6ebdc` once into the loop limit. The 0-based index is how many non-matching rows to skip. While the walk count is unsigned-below that limit, it re-reads `DAT_00b6ebdc`. If the walk count is below that second read, it reads two uint32s at `0x00b6e710 + walk*8` and `0x00b6e714 + walk*8`. Otherwise both guid halves are 0. It calls `0x004e7f70` (not entered) with the address of that pair, and on 0 calls `0x004baee0` (not entered) with the same address. Either nonzero result advances the walk and does not consume the index. Both zero, and the remaining index already 0, selects the row. Both zero with a remaining index above 0 decrements it and continues. An exhausted walk pushes `0.0`, `0.0`, and nil.

The selected guid is passed to `0x00468460` with mask `ecx` = `0x10`. The third stack dword is `0x46b` and is not read. `edx` is the C string at `0x00845c0c` and is not read. A nonzero object reads the dword at object `+0` and calls the pointer at that dword plus `0x14` (not entered) with the object in `ecx` and the address of a local. The two dwords at the returned pointer `+0` and `+4` become the pair. A zero lookup, if the walk count is now unsigned-above-or-equal `DAT_00b6ebdc`, takes the `0.0`, `0.0`, nil return. Otherwise the pair is the two uint32s at `0x00b6ea30 + walk*8` and `0x00b6ea34 + walk*8`.

The signed int32 at `DAT_008457cc` is compared with 0. Negative selects id 0. Not negative reads the uint32 at `0x00b6e9d0 + DAT_008457cc*0x20`, with no compare against 3. `0x004a7360` (not entered) is called with that id in `edx`, the pair address in `ecx`, and two float out-pointers. The first out float is pushed, then the second.

`0x0055f080` is called with `ecx` = `DAT_00c0e228`, the selected guid, the guid's address, the pointer `0x004ac190` (not entered), and two zero dwords. A zero return pushes nil. A nonzero record reads the byte at `at_0x30`. Zero copies through `0x0064a5a0` with cap `0x131`. Nonzero formats through `0x0064a7f0` with `%s-%s`, the record, `record+0x30`, and cap `0x131`. That buffer is passed to `Lua_PushCStringOrNil`. Stores nothing in this body. No opcode.

## GetBattlefieldFlagPosition

`0x004ac230`, catalog name `GetBattlefieldFlagPosition`, size 327. Catalog argument: index. A bad slot 1 returns 0. Every other path returns 3.

A non-number passes `Usage: GetBattlefieldFlagPosition(index)` at `0x00845e78`. It reads the two uint32s at `DAT_00b6e6d8` and `DAT_00b6e6dc`. Their or is compared with 0, and the 0-based index is compared unsigned with 1. Only a nonzero guid and an index of 0 keep that guid. Otherwise the local guid is 0 and the two local floats are stored 0.

A nonzero local guid calls `0x004a7870` (not entered) with the guid and two float outs. Each out float is compared with the float `0.0` at `0x007ffd74` (`fcomp`, then `test ah, 0x44`). Ordered equality falls through. Any other result pushes those two floats and skips the fallback. Both equal, or a zero local guid, requires the original `DAT_00b6e6d8|DAT_00b6e6dc` nonzero and the 0-based index equal to 0. That fallback reads the dwords at `DAT_00b6eb94` and `DAT_00b6eb98` as the pair. The map id is the same `DAT_008457cc` test as `GetBattlefieldPosition`: negative selects 0, otherwise the uint32 at `0x00b6e9d0 + DAT_008457cc*0x20`. `0x004a7360` writes two floats and those replace the pair. A failed fallback gate leaves the zeros, or the map-position floats when they were not both `0.0`.

The first float is pushed, then the second. `0x004aa670` (entered) is called with the 0-based index in `ecx`. It returns 0 unless `DAT_00b6e6d8|DAT_00b6e6dc` is nonzero and `ecx` is unsigned-below 1. That path uses `0x00468550` and `0x00468460` with mask `0x10`; the stacked `0x90` is not read. A nonzero player calls `0x005efe00` (not entered) with the player in `ecx`. A negative return returns 0. A non-negative return reads the uint32 at `0x008457d4 + side*4`. The dword at index 0 is the C string `AllianceFlag` (`0x00845bfc`). Index 1 is `HordeFlag` (`0x00845bf0`). Index 2 is 0. No further entry was read. A zero texture pushes nil. A nonzero texture is passed to `Lua_PushCStringOrNil`. Stores nothing beyond the local floats. No opcode.

Not entered: 0x00418070, 0x00418190, 0x00418370, 0x0042b750, 0x00464870, 0x00496720, 0x004a7360, 0x004a7870, 0x004ac190, 0x004baee0, 0x004e7f70, 0x004e86d0, 0x0055f080, 0x005ab630, 0x005efe00, 0x0064a4c0, 0x0064a5a0, 0x0064a7f0, 0x006f2f30, 0x006f3400, 0x006f34d0, 0x006f3620, 0x006f3660, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f4940, 0x0072b440, 0x007ff9e8, and the indirect call through the dword at the looked-up object's first field plus 0x14
