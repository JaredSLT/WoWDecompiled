# script-17

Script setters. The lua state is the fastcall ecx. A stack index below is the edx immediate passed to the lua callee, or the stack immediate when one is pushed. Usage text is the luaL_error argument, not the read order. `TheTruncateItCalls` is `0x0040a2b0` (not entered): it is called on the float left by `lua_tonumber` at `0x006f3620` (not entered), and the stored value is that return. `luaL_error` is `0x006f4940` (not entered). Where the bytes after that call return 0, the failure return is 0 only if the callee returns.

Sending functions build one local 0x18-byte object. +0 is the immediate `0x007ff9e4`. +4, +8, +0xc, and +0x10 are 0. +0x14 is `0xffffffff`, then 0 just before `TheSendFanIn` at `0x005ab630` (not entered). After that call, +0 is set to `0x007ff9e4` again. The dword at +0xc is compared with -1. Equal skips the cleanup call. Otherwise ecx is the object and the call is the dword at `0x007ff9e8` (not entered), with pointers to +4, +8, and +0xc. That is not a named function. Opcode immediates are the uint32 passed to `CDataStore_AppendU32` at `0x00418190` (not entered) unless a section says a different appender.

`CDataStore_AppendU8` at `0x00418070` (entered) writes one byte from its stack argument and adds 1 to the uint32 at the object +0x10. If that cursor is not below the dword at +8, and cursor+1 is above the sum of the dwords at +8 and +0xc, it calls the dword at [[object]+0xc]. That target is not a fixed address.

`CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (entered) writes two uint32s, low then high, and adds 8 to the cursor at +0x10. The grow path is the same indirect call with a count of 8.

`Store_Store_AppendBytesOrInvalidParam` at `0x00418430` (entered) takes one pointer. A null pointer calls `0x0064e850` with `0x57` (not entered) and returns the object. A non-null pointer calls `0x0064a6f0` (not entered), adds 1 to that return, and passes the pointer and that count to `0x00418570` (not entered).

## SetChannelPassword

`SetChannelPassword` at `0x004a03a0`, catalog name `SetChannelPassword`, size 226. Manifest arguments: name, "password".

Return count 0 on every path that reaches a `ret`.

Reads: `Lua_TypeTagIs3Or4` at `0x006f3510` (not entered) on index 1, then the same on index 2. Both must be nonzero. `lua_tostring_Index2adr` at `0x006f3690` (not entered) on index 1, then `SendChatMessage_RecordWhenAtoiNz` at `0x0049e880` (not entered) with that pointer in ecx. `lua_tostring_Index2adr` on index 2 supplies the second pointer.

Compares: either type check against 0 goes to the usage error. The record call's return is compared with 0. After the send, the local object's +0xc is compared with -1.

Stores: no global. The local object is initialized as above. The record pointer and the index-2 pointer are passed to `0x00418430`.

Failure return: 0. That is also the return after a send whose +0xc is not -1. A zero record pointer returns 0 and does not build the object. The usage path calls `luaL_error` with `Usage: SetChannelPassword("name", "password")` at `0x00844ca0`, then returns 0.

Opcode: uint32 `0x9c` passed to `CDataStore_AppendU32`, then the two pointers through `0x00418430`, then `TheSendFanIn`.

## SetChatWindowName

`SetChatWindowName` at `0x004a13f0`, catalog name `SetChatWindowName`, size 125. Manifest arguments: index, "name".

Return count 0.

Reads: `lua_isnumber` at `0x006f34d0` (not entered) on index 1. On success, `lua_tonumber` and `TheTruncateItCalls` on index 1. If the range check passes, `Lua_TypeTagIs3Or4` on index 2. Nonzero replaces the source pointer with `lua_tostring_Index2adr` of index 2. Zero leaves the source as the pointer `0x00882748`. The image byte at `0x00882748` is 0.

Compares: index 1 is not a number, or `(truncated - 1)` unsigned `>= 10`. The type check is against 0 and does not fail the call.

Stores: only when `(truncated - 1) < 10`. `SStr_CopyCapped` at `0x0064a5a0` (not entered) is called with destination `0x00b4fe50 + (truncated-1)*0x98`, the source pointer, and cap `0x20`. That destination is at_0x0 of the record. No other field is written.

Failure return: 0. A non-number index 1 calls `luaL_error` with `Usage: SetChatWindowName(index, "name")` at `0x00844eac` and returns 0. An out-of-range index returns 0 with no error call and no store.

Opcode: none.

## SetChatWindowSize

`SetChatWindowSize` at `0x004a1470`, catalog name `SetChatWindowSize`, size 116. Manifest arguments: index, size.

Return count 0.

Reads: `lua_isnumber` on index 1 and index 2. Then `lua_tonumber` plus `TheTruncateItCalls` on index 1, and the same pair on index 2.

Compares: either `lua_isnumber` against 0. `(truncated index - 1)` unsigned `>= 10`. The truncated size is compared signed `<= 0`.

Stores: when the index is in 1..10 and the size is `> 0`, the truncated size is stored as a uint32 at `0x00b4fed4 + (index-1)*0x98`, which is at_0x84 of the record at `0x00b4fe50`.

Failure return: 0. A failed number check calls `luaL_error` with `Usage: SetChatWindowSize(index, size)` at `0x00844ed4` and returns 0. A bad index or a size `<= 0` returns 0 with no store and no error call.

Opcode: none.

## SetChatWindowColor

`SetChatWindowColor` at `0x004a14f0`, catalog name `SetChatWindowColor`, size 219. Manifest arguments: index, r, g, b.

Return count 0.

Reads: `lua_isnumber` on indexes 1, 2, 3, and 4, in that order. Then index 1 through `lua_tonumber` and `TheTruncateItCalls`. For indexes 2, 3, and 4, `lua_tonumber`, then multiply by the qword at `0x00806498` (255.0), then `TheTruncateItCalls`. The low byte of each of those three returns is what is stored.

Compares: any of the four `lua_isnumber` results against 0. `(truncated index - 1)` unsigned `>= 10`. No compare on the color bytes.

Stores: record base `0x00b4fe50 + (index-1)*0x98`. Index 2's low byte at at_0x8a (`0x00b4feda`). Index 3's low byte at at_0x89 (`0x00b4fed9`). Index 4's low byte at at_0x88 (`0x00b4fed8`).

Failure return: 0. A failed number check calls `luaL_error` with `Usage: SetChatWindowColor(index, r, g, b)` at `0x00844efc` and returns 0. An out-of-range index returns 0 with no store and no error call.

Opcode: none.

## SetChatWindowAlpha

`SetChatWindowAlpha` at `0x004a15d0`, catalog name `SetChatWindowAlpha`, size 118. Manifest arguments: index, alpha.

Return count 0.

Reads: `lua_isnumber` on index 1 and index 2. Index 1 through `lua_tonumber` and `TheTruncateItCalls`. Index 2 through `lua_tonumber`, multiply by the qword at `0x00806498` (255.0), then `TheTruncateItCalls`. The stored value is the low byte of that return.

Compares: either `lua_isnumber` against 0. `(truncated index - 1)` unsigned `>= 10`. No compare on the alpha byte.

Stores: that low byte at `0x00b4fedb + (index-1)*0x98`, at_0x8b of the record at `0x00b4fe50`.

Failure return: 0. A failed number check calls `luaL_error` with `Usage: SetChatWindowAlpha(index, alpha)` at `0x00844f28` and returns 0. An out-of-range index returns 0 with no store and no error call.

Opcode: none.

## SetChatWindowLocked

`SetChatWindowLocked` at `0x004a1650`, catalog name `SetChatWindowLocked`, size 93. Manifest arguments: index, locked.

Return count 0.

Reads: `lua_isnumber` on index 1 only. Then `lua_tonumber` and `TheTruncateItCalls` on index 1. If the range check passes, `FrameScript_CoerceEnabled` at `0x006f1c10` (not entered) with edx = index 2 and one stack argument 0. Its return is stored. Index 2 is not type-checked in this body.

Compares: `lua_isnumber` against 0. `(truncated - 1)` unsigned `>= 10`.

Stores: when `(truncated - 1) < 10`, that return as a uint32 at `0x00b4fedc + (index-1)*0x98`, at_0x8c of the record at `0x00b4fe50`.

Failure return: 0. A non-number index 1 calls `luaL_error` with `Usage: SetChatWindowLocked(index, locked)` at `0x00844f50` and returns 0. An out-of-range index returns 0 with no store and no error call.

Opcode: none.

## SetChatWindowDocked

`SetChatWindowDocked` at `0x004a16b0`, catalog name `SetChatWindowDocked`, size 118. Manifest arguments: index, docked.

Return count 0.

Reads: `lua_isnumber` on index 1. Then `lua_tonumber` and `TheTruncateItCalls` on index 1. If the range check passes, `lua_isnumber` on index 2. If that is nonzero, `lua_tonumber` and `TheTruncateItCalls` on index 2. If it is zero, the stored value is 0. There is no decrement.

Compares: index 1 `lua_isnumber` against 0. `(truncated index - 1)` unsigned `>= 10`. Index 2's number check does not fail the call.

Stores: when `(truncated - 1) < 10`, a uint32 at `0x00b4fee0 + (index-1)*0x98`, at_0x90 of the record at `0x00b4fe50`. The value is the truncated index 2, or 0 when index 2 is not a number.

Failure return: 0. A non-number index 1 calls `luaL_error` with `Usage: SetChatWindowDocked(index, docked)` at `0x00844f7c` and returns 0. An out-of-range index returns 0 with no store and no error call.

Opcode: none.

## SetChatWindowShown

`SetChatWindowShown` at `0x004a1730`, catalog name `SetChatWindowShown`, size 93. Manifest arguments: index, shown.

Return count 0.

Reads: `lua_isnumber` on index 1 only. Then `lua_tonumber` and `TheTruncateItCalls` on index 1. If the range check passes, `FrameScript_CoerceEnabled` at `0x006f1c10` (not entered) with edx = index 2 and one stack argument 1.

Compares: `lua_isnumber` against 0. `(truncated - 1)` unsigned `>= 10`.

Stores: when `(truncated - 1) < 10`, that return as a uint32 at `0x00b4fee4 + (index-1)*0x98`, at_0x94 of the record at `0x00b4fe50`.

Failure return: 0. A non-number index 1 calls `luaL_error` with `Usage: SetChatWindowShown(index, shown)` at `0x00844fa8` and returns 0. An out-of-range index returns 0 with no store and no error call.

Opcode: none.

## SetMapZoom

`SetMapZoom` at `0x004a7db0`, catalog name `SetMapZoom`, size 111. Manifest arguments: continentIndex [,zoneIndex].

Return count 0.

Reads: `lua_isnumber` on index 1. Then `lua_tonumber` and `TheTruncateItCalls` on index 1, and that return is decremented. `lua_isnumber` on index 2. If nonzero, `lua_tonumber` and `TheTruncateItCalls` on index 2, and that return is decremented. If zero, the second value stays `0xffffffff`.

Compares: index 1 `lua_isnumber` against 0. Index 2's check only selects the default. No range compare on either truncated value.

Stores: none in this body. `Player_C_BuildWorldMapOverlay` at `0x004a67a0` (not entered) is called with ecx = the decremented index 1 and edx = the second value.

Failure return: 0. A non-number index 1 calls `luaL_error` with `Usage: SetMapZoom(continentIndex [,zoneIndex])` at `0x00845408` and returns 0. The success path also returns 0.

Opcode: none in this body.

## SetSendMailMoney

`SetSendMailMoney` at `0x004ae0f0`, catalog name `SetSendMailMoney`, size 96. Manifest arguments: amount.

Return count 0 on the usage path. Return count 1 on the other path.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`. The truncated value is ecx to `Player_C_StoreSendMailMoney` at `0x004adbe0` (entered).

That callee reads: `TheActivePlayerGetter` at `0x00468550` (not entered) with stack argument `0x90`, then `TheTypedLookup` at `0x00468460` (not entered) with ecx `0x10`, edx the exe string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`, and the two guid halves pushed. If that lookup is not 0, it reads the uint32 pair at [[lookup+8]+0] and [[lookup+8]+4], calls `TheActivePlayerGetter` again with no new argument set in this body, and on a match reads the uint32 at [[lookup+0xe68]+0xf70]. A mismatch uses 0 for that money value.

Compares: `lua_isnumber` against 0. Inside `0x004adbe0`: lookup against 0, the two guid halves against the second getter, and the money uint32 unsigned `<` the amount.

Stores: on the passing path, the amount as a uint32 at `0x00b6efa4`, then `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx `0x19c`. No other store. The script then calls `lua_pushnumber` at `0x006f3810` (not entered) with the two immediates 0 and `0x3ff00000`, the double 1.0.

Failure return: usage failure returns 0 after `luaL_error` with `Usage: SetSendMailMoney(amount)` at `0x008462b8`. A failed lookup, a money compare fail, or a guid mismatch that leaves the money below the amount calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x25` and returns 0 to the script. The script then calls `Lua_lua_pushnil` at `0x006f37f0` (not entered) and returns 1. `0x25` is that argument, not an opcode.

Opcode: none. The signal id is `0x19c`.

## SetSendMailCOD

`SetSendMailCOD` at `0x004ae180`, catalog name `SetSendMailCOD`, size 63. Manifest arguments: amount.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`. The truncated value is ecx to `MailMoney_StoreArgAndSignal` at `0x004adc70` (entered). That callee reads the uint32 at `0x00b6ef90` and the uint32 at `0x00b6ef94`.

Compares: `lua_isnumber` against 0. The callee compares the OR of those two uint32s with 0.

Stores: only when that OR is nonzero. The amount is stored as a uint32 at `0x00b6efa8`, then `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx `0x19d`. A zero OR stores nothing and does not signal.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetSendMailCOD(amount)` at `0x008462d8` and returns 0. A zero OR still returns 0 from the script.

Opcode: none. The signal id is `0x19d`.

## SetBinding

`SetBinding` at `0x004b8000`, catalog name `SetBinding`, size 149. Manifest arguments: KEY[, "COMMAND"]. The exe usage string is `Usage: SetBinding("KEY"[, "COMMAND"])` at `0x0084709c`.

Return count 0 on the usage path. Return count 1 otherwise.

Reads: `Lua_TypeTagIs3Or4` on index 1. The uint32 at `0x00b71290`. `Lua_TypeTagIs3Or4` on index 2. If nonzero, `lua_tostring_Index2adr` on index 2. If zero, that pointer is 0. Then `lua_tostring_Index2adr` on index 1.

Compares: index 1's type check against 0. Index 2's type check only selects the null pointer. The return of `UIBindings_SetKey` at `0x004b7490` (not entered) is compared with 0.

Stores: none in this body. `UIBindings_SetKey` is called with ecx = the uint32 at `0x00b71290` and the three arguments 3, the index-1 string, and the index-2 string or 0. A nonzero return calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with ecx `0x182`, then `lua_pushnumber` of the double 1.0 (immediates 0 and `0x3ff00000`). A zero return calls `Lua_lua_pushnil`.

Failure return: a bad index 1 calls `luaL_error` with the usage string and returns 0. A zero `UIBindings_SetKey` still returns 1, with nil pushed.

Opcode: none. The signal id is `0x182`.

## SetRaidRosterSelection

`SetRaidRosterSelection` at `0x004bb820`, catalog name `SetRaidRosterSelection`, size 105. Manifest arguments: index.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`, then decrement. The uint32 count at `0x00b713e0`. When `(truncated-1)` is unsigned-below that count, the uint32 pointer at `0x00b712a8 + (truncated-1)*4`, then the uint32 at that pointer +0 and the uint32 at +4.

Compares: `lua_isnumber` against 0. `(truncated-1)` unsigned `>=` the count at `0x00b713e0`.

Stores: in range, those two uint32s are copied to `0x00b713e8` and `0x00b713ec`. Out of range, both of those globals are stored as 0. No null test on the pointer before the two reads.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetRaidRosterSelection(index)` at `0x008474c0` and returns 0. An out-of-range index returns 0 after clearing the two globals.

Opcode: none.

## SetRaidSubgroup

`SetRaidSubgroup` at `0x004bb990`, catalog name `SetRaidSubgroup`, size 363. Manifest arguments: index, subgroup.

Return count 0.

Reads: `lua_isnumber` on index 1 and index 2. `lua_tonumber` and `TheTruncateItCalls` on each, then both are decremented. The uint32 count at `0x00b713e0`. The pointer at `0x00b712a8 + (index-1)*4`. From that record, the uint32 at +8, the uint32 at +4, and the uint32 at +0.

Compares: either number check against 0, which is a usage error. `(subgroup-1)` unsigned `>= 8`, which is also a usage error. `(index-1)` unsigned `>=` the count, the pointer against 0, the uint32 at record+8 against `(subgroup-1)`, and the return of `NameCache_GetOrQuery` at `0x0055f080` (not entered) against 0. Those four return 0 with no error call. After the send, local +0xc is compared with -1.

`NameCache_GetOrQuery` is called with ecx `0x00c0e228` and six stack values: the uint32 at record+0, the uint32 at record+4, a pointer to an 8-byte local that this body sets to 0, then 0, 0, 0. A zero return does not send.

Stores: no global. The local send object is the 0x18-byte object above. The name-cache pointer is passed to `0x00418430`. `(subgroup-1)` is written as one byte by `CDataStore_AppendU8`.

Failure return: 0. Bad types, or `(subgroup-1) >= 8`, call `luaL_error` with `Usage: SetRaidSubgroup(index, subgroup)` at `0x008474e8` and return 0. A bad index, a null roster pointer, a record whose +8 already equals `(subgroup-1)`, a zero name-cache return, and a send whose +0xc is -1 also return 0.

Opcode: uint32 `0x27e` to `CDataStore_AppendU32`, then the name-cache pointer, then the subgroup byte, then `TheSendFanIn`.

## SetRaidTarget

`SetRaidTarget` at `0x004bbec0`, catalog name `SetRaidTarget`, size 445. Manifest arguments: unit, index.

Return count 0.

Reads, in order: `Lua_TypeTagIs3Or4` on index 1. `lua_isnumber` on index 2. `lua_tostring_Index2adr` on index 1, then `ScriptEvents_ResolveUnitToken` at `0x00515970` (not entered). Its eax and edx are the guid low and guid high. `lua_tonumber` and `TheTruncateItCalls` on index 2. The value used as the icon index is the low byte of that truncate, then minus 1.

If that byte-minus-1 is unsigned `>= 8`, `RaidTarget_IndexForGuid` at `0x004bb190` (entered) is called with the guid low and guid high. It compares each of 8 pairs: uint32 at `0x00b71368 + n*8` and uint32 at `0x00b7136c + n*8`, n from 0 through 7. A match returns n. No match returns 8. The script then stores 0 over both guid halves and uses that return as the icon index.

If the byte-minus-1 is `< 8` and the guid is not 0, it calls `RaidInfo_MatchMemberOrSummon` at `0x004bafd0` (not entered) and `PartyFrame_IsMemberOrPet` at `0x004e8fa0` (not entered), each with ecx pointing at the guid pair. If both return 0, it calls `TheActivePlayerGetter` at `0x00468550` (not entered) with `0x90`, then `TheTypedLookup` at `0x00468460` (not entered) with ecx `0x10`, edx the string at `0x008364b4`, and the player guid pushed. A second `TheTypedLookup` uses ecx `8`, edx the exe string `E:\build\buildWoW\WoW\Source\Ui\RaidInfo.cpp` at `0x008473ec`, and the stack values `0x372`, guid high, guid low. When both lookups are nonzero it reads the uint32 at [[second lookup+8]+8], shifts it right by 4, and tests bit 0 of that byte. If the bit is set it calls `Unit_C_PlayersShareFaction` at `0x00606ba0` (not entered) with the second lookup.

Compares: index 1 type against 0, index 2 number against 0. The resolved guid OR against 0. A zero guid jumps to the return and does not send. Icon index unsigned `>= 8` selects the table scan. After that scan, index `>= 8` does not send. On the player path: either lookup against 0, the shifted bit against 1, the faction call's al against 0, and the second lookup pointer against the first. After the send, local +0xc against -1.

Stores: the only guid store is the zeroing of both halves when the original icon index was `>= 8`. The send object is the local 0x18-byte object. The icon index is one byte through `CDataStore_AppendU8`. The guid low then guid high are the 8 bytes through `0x00418370`.

Failure return: 0. A bad type or a non-number calls `luaL_error` with `Usage: SetRaidTarget(unit, index)` at `0x00847578` and returns 0. A zero resolved guid returns 0. On the player path, a zero lookup, or a set bit whose faction call returns 0 and whose second lookup is not the first lookup, calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1c5` and returns 0. `0x1c5` is that argument, not an opcode. An icon index that is still `>= 8` at the send gate returns 0.

Opcode: when the icon index at the send gate is `< 8`, uint32 `0x321` to `CDataStore_AppendU32`, then the icon byte, then the 8 guid bytes, then `TheSendFanIn`. A clear faction bit, a nonzero faction call, or a second lookup equal to the first, all reach that send. A nonzero `0x004bafd0` or `0x004e8fa0` also reaches it. A guid that `ScriptEvents_ResolveUnitToken` returned as 0 never reaches the send. The only zero guid that is sent is the one this body writes after the original icon index was `>= 8`, and only when `RaidTarget_IndexForGuid` returned a value `< 8`.

## SetTradeMoney

`SetTradeMoney` at `0x004c0820`, catalog name `SetTradeMoney`, size 63. Manifest arguments: amount.

Return count 0. The callee's al is ignored.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`. The truncated amount is ecx to `Player_C_SetTradeGold` at `0x005d4680` (entered).

That callee calls `TheActivePlayerGetter` with `0x90` and `TheTypedLookup` with ecx `0x10`, edx the exe string `E:\build\buildWoW\WoW\Source\Object\ObjectClient\Player_C.h` at `0x0085f948`, and the guid pushed. On a nonzero lookup it reads the uint32 pair at [[lookup+8]+0] and +4, calls `TheActivePlayerGetter` with no new argument in this body, and on a match reads the uint32 at [[lookup+0xe68]+0xf70]. A mismatch uses 0.

Compares: `lua_isnumber` against 0. Inside the callee: lookup against 0, the guid halves against the second getter, and the money uint32 unsigned `<` the amount.

Stores, only when the lookup is nonzero and the money is unsigned `>=` the amount: the amount is passed to `CDataStore_AppendU32_SendChat` at `0x004181f0` (not entered), the uint32 at `0x00c4bea8` is incremented by 1, and the amount is stored as a uint32 at `0x00c4be70`. The local 0x18-byte object is used for the send. A money failure stores none of those.

Failure return: 0 from the script. A non-number calls `luaL_error` with `Usage: SetTradeMoney(amount)` at `0x00847cb4` and returns 0. The callee returns al 0 when the lookup is 0 or the money is below the amount, and al 1 after the send path, including when local +0xc is -1. The script returns 0 either way.

Opcode: uint32 `0x11f` to `CDataStore_AppendU32`, then the amount through `0x004181f0`, then `TheSendFanIn`.

## SetSlot

`Script_SetSlot_StoreTruncMinus1_Field4dc` at `0x004c1880`, size 198. The manifest catalog name is null. The symbols.json name is `Script_SetSlot_StoreTruncMinus1_Field4dc`. The usage string `Usage: SetSlot(index)` is at `0x00847e80`. Manifest arguments: index.

Return count 0 on the path that returns. The this-failure path does not return at the error call.

Reads: the uint32 at `0x00b71b8c`. If it is 0, the uint32 at `0x00ceef6c`. `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered) on index 1. On type 5: `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` (not entered) with stack 0 and index 1, `lua_touserdata` at `0x006f3740` (not entered) with edx `0xffffffff`, and `Lua_lua_settop` at `0x006f3080` (not entered) with edx `0xfffffffe`. If the userdata is nonzero, it calls the dword at [[userdata]+0x10] with the id and ecx = userdata. That target is not a fixed address. Then `lua_isnumber` on index 2. On success, `lua_tonumber` and `TheTruncateItCalls` on index 2.

Compares: the id uint32 against 0. The type result against 5. The userdata against 0. The indirect call's al against 0. Index 2 `lua_isnumber` against 0.

Stores: if the id at `0x00b71b8c` is 0, the counter at `0x00ceef6c` is incremented and written back to `0x00ceef6c` and to `0x00b71b8c`. On a number at index 2, `(truncated - 1)` is stored as a uint32 at the userdata's at_0x4dc. A this-failure calls `luaL_error` and the bytes after that call set the userdata to 0 and fall into the index-2 test. If index 2 is then a number, the store is at address `0x4dc` because the pointer is 0. This body does not return on that path before the store. `luaL_error` was not entered, so this does not say whether it returns.

Failure return: if index 2 is not a number, `luaL_error` with `Usage: SetSlot(index)` and return 0, and the at_0x4dc store does not run. The this-failure strings, all pushed to `luaL_error`, are `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`, `Attempt to find 'this' in non-framescript object` at `0x00847ec0`, and `Wrong object type for member function` at `0x00847e98`. The success path returns 0.

Opcode: none.

## SetInventoryPortaitTexture

`SetInventoryPortaitTexture` at `0x004c9150`, catalog name `SetInventoryPortaitTexture`, size 468. Manifest arguments: texure, unit, slot. The usage string spells texure.

Return count 0 on the paths that return. The this-failure path does not return at the error call.

Reads: the uint32 at `0x00cf4cdc`. If it is 0, the uint32 at `0x00ceef6c`. `Lua_TypeFromIndex2adr` on index 1, compared with 5. On 5, the same get-number, touserdata, and settop sequence as SetSlot, with the same immediates 0, `0xffffffff`, and `0xfffffffe`. A nonzero userdata calls the dword at [[userdata]+0x10] with the id. Then `CSimpleFrame_SetTextureRefCC` at `0x00770300` (not entered) with ecx = the userdata, or 0 if the this-path failed, and stack argument 0. `Lua_TypeTagIs3Or4` on index 2. `InventorySlot_StoreTruncMinus1_IfInBand` at `0x004c8520` (entered) with the lua index 3 and a pointer to a local that starts at 0.

That helper reads `lua_isnumber`, `lua_tonumber`, and `TheTruncateItCalls` at the given index, then decrements. It stores the decremented value and returns 1 only when the decremented value is -1, or signed 0..`0x16`, or `0x27`..`0x3e`, or `0x3f`..`0x44`, or `0x51`..`0x70`. Every other value returns 0 and does not store.

If the slot is accepted, `lua_tostring_Index2adr` is called on index 1, not index 2, and that pointer is ecx to `ScriptEvents_LookupUnit` at `0x00515940` (not entered). Index 2 is type-checked and then not read. On a nonzero unit it reads the uint32 at [[unit+8]+8] and shifts it right by 4. If the slot local is -1, it reads the guid pair at [unit+8]+0 and +4 and calls `TheActivePlayerGetter` with no new argument in this body. A match also reads the uint32 at [[unit+0xe68]+0x102c]. The bag call is `Bag_C_FindItemFixedPred` at `0x00622270` (not entered) with ecx = unit+0x1d38. A match pushes that uint32 and 0. A mismatch pushes 0 and 0. A slot other than -1 calls `Bag_C_ItemAtSlot` at `0x006228a0` (not entered) with ecx = unit+0x1d38 and the slot value. A nonzero item calls `ItemRecord_StringAtPlus4` at `0x0053f810` (not entered) with ecx = 3, tests the first byte of the returned pointer, and calls `ItemIcon_DisplayIdOrQuestion` at `0x005d8af0` (not entered) with ecx = the item.

Compares: the id against 0, the type against 5, the userdata against 0, the indirect al against 0, index 2's type check against 0, the slot helper's return against 0, the unit against 0, the shifted byte's bit 0 against 0, the slot local against -1, the guid halves against the getter, the item against 0, and the first byte of the `0x0053f810` pointer against 0.

Stores: the id, when `0x00cf4cdc` is 0, increments `0x00ceef6c` and writes it to `0x00ceef6c` and `0x00cf4cdc`. The slot helper writes the decremented slot into the local. A this-failure calls `luaL_error` and the next bytes store 0 as the frame pointer and continue, so `0x00770300` still runs with ecx 0. On an item, `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) is called with a local buffer, count `0x104`, the format string `%s%s%s` at `0x008362d8`, the pointer from `0x0053f810`, a separator pointer, and the icon call's return. The separator is `0x00833184` when the first byte is nonzero. The byte at `0x00833184` is `0x5c`. When the first byte is 0 the separator pointer is `0x00882748`, whose image byte is 0. `ITEMPORTRAIT_LoadPortrait2` at `0x00525d30` (not entered) is then called with ecx = the frame pointer and edx = that buffer.

Failure return: 0. Index 2 failing the type check calls `luaL_error` with `Usage: SetInventoryPortaitTexture(texure, unit, slot)` at `0x00848c68` and returns 0. A slot outside the bands calls `luaL_error` with `Invalid inventory slot in SetInventoryPortaitTexture` at `0x00848c30` and returns 0. A null unit, a clear bit, or a null item returns 0 with no further call. The this-failure strings are the same three strings as SetSlot, at `0x00847ef8`, `0x00847ec0`, and `0x00847e98`. The success path returns 0.

Opcode: none.

## SetSelectedAuctionItem ("type", index)

`SetSelectedAuctionItem_TypeIndex` at `0x004cfda0`, size 285. The manifest catalog name is null. The symbols.json name is `SetSelectedAuctionItem_TypeIndex`. Manifest arguments: type, index. Usage string at `0x008495b4`: `Usage: SetSelectedAuctionItem("type", index)`.

Return count 0.

Reads: `Lua_TypeTagIs3Or4` on index 1. `lua_isnumber` on index 2. `lua_tostring_Index2adr` on index 1. `lua_tonumber` and `TheTruncateItCalls` on index 2, then decrement. `SStr_CmpNI` at `0x0064a4c0` (not entered) is called as (the index-1 string, a literal, `0x7fffffff`). The literals, in order, are `owner` at `0x0084941c`, `bidder` at `0x00849414`, and `list` at `0x0084940c`. A zero return is a match and the later literals are not compared.

On `owner`, the uint32 count at `0x00b72624`. If `(index-1)` is unsigned-below it, the pointer at `0x00b72340 + (index-1)*4` and the uint32 at that record +4. On `bidder`, the count at `0x00b7262c`, the pointer at `0x00b72470 + (index-1)*4`, and the uint32 at +4. On `list`, the count at `0x00b7261c`, the pointer at `0x00b72278 + (index-1)*4`, and the uint32 at +4. No null test before the +4 read.

Compares: index 1 type against 0, index 2 number against 0, each `SStr_CmpNI` return against 0, and `(index-1)` unsigned against the count for the matched literal.

Stores: `owner` in range stores the record's +4 uint32 at `0x0084905c`. Out of range stores `0xffffffff` there. `bidder` uses `0x00849060`. `list` uses `0x00849058`. No other store. A string that matches none of the three stores nothing.

Failure return: 0. A bad type or a non-number calls `luaL_error` with the usage string and returns 0. An unmatched string returns 0. An out-of-range index still returns 0, after the `0xffffffff` store.

Opcode: none.

## SetSelectedAuctionItem (index)

`SetSelectedAuctionItem_Index` at `0x004d0260`, size 374. The manifest catalog name is null. The symbols.json name is `SetSelectedAuctionItem_Index`. Manifest arguments: index. Usage string at `0x0084963c`: `Usage: SetSelectedAuctionItem(index)`.

Return count 0.

Reads: `lua_isnumber` on index 1. The uint32 at `0x00b725f8` and the uint32 at `0x00b725fc`. If their OR is nonzero: `lua_tonumber` and `TheTruncateItCalls` on index 1, then decrement. The uint32 count at `0x00b72624`. The pointer at `0x00b72340 + (index-1)*4`. The uint32 at that record +0x40. If that uint32 is nonzero, the player path reads `TheActivePlayerGetter` with `0x90`, `TheTypedLookup` with ecx `0x10` and edx the string at `0x008364b4`, the guid pair at [[lookup+8]+0] and +4, a second `TheActivePlayerGetter` with no new argument in this body, and on a match the uint32 at [[lookup+0xe68]+0xf70]. A mismatch uses 0 for the money. The price check loads a qword whose low dword is the uint32 at record+0x40 and whose high dword is 0, multiplies by the float32 at `0x00807024` (0.05f), and calls `TheTruncateItCalls`. The record's uint32 at +4 is the last appended value.

Compares: `lua_isnumber` against 0. The guid OR against 0. `(index-1)` unsigned `>=` the count at `0x00b72624`. The roster pointer against 0. The uint32 at +0x40 against 0. The lookup against 0. The money uint32 unsigned `<` the truncated scaled price. After the send, local +0xc against -1.

Stores: no selected-id global. The guid pair is written as 8 bytes by `0x00418370`, low `0x00b725f8` then high `0x00b725fc`. The local object is the 0x18-byte send object. A zero guid OR returns 0 before the number is converted and stores nothing.

Failure return: 0. A non-number calls `luaL_error` with the usage string and returns 0. A zero guid, an out-of-range index, or a null record pointer returns 0 with no error call. A zero lookup, or money below the scaled price, calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x25` and returns 0. A +0x40 of 0 skips that check and still sends.

Opcode: uint32 `0x257` to `CDataStore_AppendU32`, then the 8 guid bytes, then the uint32 at record+4 through `CDataStore_AppendU32`, then `TheSendFanIn`.

## SetSelectedSkill

`SetSelectedSkill` at `0x004d4020`, catalog name `SetSelectedSkill`, size 97. Manifest arguments: index.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`, then decrement. The uint32 count at `0x00b731b8`. In range, the uint32 at `0x00b7318c`, the pointer at that base plus `(index-1)*4`, and the uint32 at the pointed record +0. No null test.

Compares: `lua_isnumber` against 0. `(truncated-1)` unsigned `>=` the count at `0x00b731b8`.

Stores: in range, the record's +0 uint32 is stored at `0x00b731c4`. Out of range, 0 is stored at `0x00b731c4`.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetSelectedSkill(index)` at `0x00849f88` and returns 0. An out-of-range index returns 0 after the zero store.

Opcode: none.

## SetFactionInactive

`SetFactionInactive` at `0x004d69b0`, catalog name `SetFactionInactive`, size 77. Manifest arguments: index.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`, then decrement. That value is ecx to `FactionIndex_ReadEntryPlus4` at `0x004d5fa0` (entered). If ecx is unsigned `>` the uint32 at `0x00b73760`, that function returns 0. Otherwise it reads the uint32 at `0x00b73258`, the pointer at that base plus ecx*4, and returns the uint32 at the pointed record +4. No null test. A nonzero return is ecx to `Faction_SendSetInactive317` at `0x004d60f0` (entered) with dl = 1.

That callee calls `0x004d5600` (not entered) with the record+4 value in ecx. If the return is signed `< 0` or signed `>= 0x40`, it returns without a packet. Otherwise it reads the byte at `0x00b73294 + (return<<4)`. dl was 1, so it ORs that byte with `0x20`. It then calls `0x004d5fc0` (not entered) with ecx = the `0x004d5600` return and dl = that updated byte. The packet index is that same return.

Compares: `lua_isnumber` against 0. The faction read against 0. Inside the sender, the `0x004d5600` return against 0 and against `0x40`, and dl against 0. After the send, local +0xc against -1. It also calls `0x004d5c40` (not entered) after `TheSendFanIn` and before that compare.

Stores: the updated flag byte is not stored by `0x004d60f0` itself. It is passed in dl to `0x004d5fc0`. The send object is the local 0x18-byte object. The flag on the packet is one byte, 1 because dl was nonzero (`setne`). A zero faction read does not call the sender.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetFactionInactive(index)` at `0x0084a2dc` and returns 0. A zero faction read returns 0. A `0x004d5600` result outside 0..`0x3f` inclusive returns without a packet. The script returns 0 after the call either way.

Opcode: uint32 `0x317` to `CDataStore_AppendU32`, then the `0x004d5600` return as a uint32 through the same appender, then the byte 1 through `CDataStore_AppendU8`, then `TheSendFanIn`.

## SetFactionActive

`SetFactionActive` at `0x004d6a00`, catalog name `SetFactionActive`, size 77. Manifest arguments: index.

Return count 0.

Reads and compares match `SetFactionInactive`, including `FactionIndex_ReadEntryPlus4` at `0x004d5fa0`. The difference is dl = 0 to `Faction_SendSetInactive317` at `0x004d60f0`. With dl 0, the byte at `0x00b73294 + (the 0x004d5600 return << 4)` is ANDed with `0xdf` before the call to `0x004d5fc0`, and the packet byte is 0.

Stores: none in the script. The flag byte is passed to `0x004d5fc0` (not entered). The send object is the same local 0x18-byte object.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetFactionActive(index)` at `0x0084a300` and returns 0. A zero faction read returns 0 without the sender. The `0x40` bound is the same.

Opcode: the same `0x317` sequence, with the packet byte 0 instead of 1.

## SetWatchedFactionIndex

`SetWatchedFactionIndex` at `0x004d6b60`, catalog name `SetWatchedFactionIndex`, size 71. Manifest arguments: index.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`, then decrement. `FactionIndex_ReadEntryPlus4` at `0x004d5fa0` as above. Its return, including 0, is ecx to `Player_C_SendWatchedFaction` at `0x004d6240` (entered). That callee calls `0x004d5600` (not entered), then `TheActivePlayerGetter` with `0x90` and `TheTypedLookup` with ecx `0x10` and edx the string at `0x008364b4`. On a nonzero lookup it reads the uint32 at [[lookup+0xe68]+0x10c4].

Compares: `lua_isnumber` against 0. The faction index bound inside `0x004d5fa0` (`>` the uint32 at `0x00b73760` returns 0). Inside the sender: the lookup against 0, and the `0x004d5600` return against the uint32 at [[lookup+0xe68]+0x10c4]. After a send, local +0xc against -1.

Stores: no global in either function. The send object is the local 0x18-byte object. A zero lookup or an equal watched index stores nothing and does not send. A zero result from `0x004d5fa0` is still passed in.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetWatchedFactionIndex(index)` at `0x0084a388` and returns 0. The script returns 0 after the sender on every other path.

Opcode: when the lookup is nonzero and the `0x004d5600` return differs from the uint32 at [[lookup+0xe68]+0x10c4], uint32 `0x318` to `CDataStore_AppendU32`, then that return as a uint32 through the same appender, then `TheSendFanIn`.

## SetSelectedFaction

`SetSelectedFaction` at `0x004d6bb0`, catalog name `SetSelectedFaction`, size 69. Manifest arguments: index.

Return count 0.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`, then decrement. `FactionIndex_ReadEntryPlus4` at `0x004d5fa0`: the count uint32 at `0x00b73760`, and when the decremented index is unsigned `<=` that count, the pointer table at the uint32 `0x00b73258` and the uint32 at the pointed record +4. Above the count, the return is 0.

Compares: `lua_isnumber` against 0. The index compare is inside `0x004d5fa0`.

Stores: the return, either the record +4 uint32 or 0, is stored as a uint32 at `0x00b73768`. There is no test that skips the store.

Failure return: 0. A non-number calls `luaL_error` with `Usage: SetSelectedFaction(index)` at `0x0084a3b0` and returns 0 without the store. An out-of-range index still returns 0, with 0 stored at `0x00b73768`.

Opcode: none.

Not entered: 0x0040a2b0, 0x00418570, 0x00418190, 0x004181f0, 0x00468460, 0x00468550, 0x00496720, 0x0049e880, 0x004a67a0, 0x004b7490, 0x004bafd0, 0x004d5600, 0x004d5c40, 0x004d5fc0, 0x004e8fa0, 0x00515940, 0x00515970, 0x00525d30, 0x0053f810, 0x0055f080, 0x005ab630, 0x005d8af0, 0x00606ba0, 0x00622270, 0x006228a0, 0x0064a4c0, 0x0064a5a0, 0x0064a6f0, 0x0064a7f0, 0x0064e850, 0x006f1c10, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3bc0, 0x006f4940, 0x00703e50, 0x00770300, 0x007ff9e8
