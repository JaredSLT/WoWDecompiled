# script-23

Helpers measured because the decompiler drops them. `TheActivePlayerGetter` at `0x00468550` takes no argument and returns the uint32 pair at `DAT_00b41414+0xc0` and `+0xc4`, or `0,0` when `DAT_00b41414` is 0. `TheTypedLookup` at `0x00468460` is `ret 0xc`: `ecx` is a mask tested against the uint32 at `*(object+8)+8`, the next two stack dwords are the guid passed to `RawGuidLookup`, and the third stack dword is popped and not read. A miss, or a mask bit that is clear, returns 0. Lua stack index is `edx`. `Lua_TypeTagIs3Or4` at `0x006f3510` accepts tag 4 or tag 3. `lua_isnumber` at `0x006f34d0` accepts tag dword 3, or a nonzero coerce at `0x006f7c20`. `lua_tonumber` at `0x006f3620` loads the float64 at value+8 when the tag is 3. `TheTruncateItCalls` at `0x0040a2b0` is `fistp` of that x87 value; callers keep `eax`. `lua_pushnumber` sites that return success push high dword `0x3ff00000` (the listing’s low dword is 0, the encoding of 1.0). `luaL_error` at `0x006f4940` returns to the handler, which then returns 0. A pushed number 1.0 below means that bit pattern.

Packet buffers in these handlers store dword `0x007ff9e4` at offset 0, set the dword at offset `0x14` to `-1` and then to 0, append through `CDataStore_AppendU32` at `0x00418190`, call `TheSendFanIn` at `0x005ab630`, and if the dword at buffer+`0xc` is not `-1` call the pointer at `0x007ff9e8`. That pointer was not entered. Append grows by an indirect call through the pointer at buffer+0 plus `0xc`; that target is not a fixed address.

## FollowByName

Address `0x00489ec0`, catalog name `FollowByName`, size 302. Argument: name. Return count 0. No opcode in this body.

Reads: tag of stack index 1; C string from `lua_tostring_Index2adr`. If the pointer is null or the first byte is 0, the guid is the uint32 pair `DAT_00b4e2d8`, `DAT_00b4e2dc`. Otherwise `Player_C_FindGroupMemberByName` at `0x00493aa0` is called with `ecx` = that string, `edx` = `0x10`, and stack dwords `2`, the return of `FrameScript_CoerceEnabled` (`0x006f1c10`, stack `0` and `edx` = 2), and `0x7f7fffff`. The guid is passed to `TheTypedLookup` with mask `8` and unread extra dword `0x5c7`. On a hit, `TheTypedLookup` of `DAT_00c4da98`, `DAT_00c4da9c` uses mask `8` and extra dword `0x5c9`. On that second hit, two uint32 are read from the pointer at `object+8` and passed with constant 3 to `Unit_C_BeginInteraction` at `0x0060fed0`.

Compares: tag check against 0; C string null or first byte 0; both lookups against 0.

`Unit_C_BeginInteraction` was read. It does not append an opcode. Mode 3 requires bit 4 of the uint32 at `*(target+8)+8`, a nonzero `Unit_C_PlayersShareFaction`, `*(caller+0x110)+0x40` greater than 0, bit `0x40000` of the uint32 at `*(caller+0x110)+0xa0` clear, and the int at `*(caller+0x110)+0x228` equal to 0. It then calls `Unit_C_StartInteractIfInRange` at `0x00611130`. On success with mode 3 it calls `FrameScript_SignalEventArgs` at `0x00703f50` with `0x16f`. Those two callees were not entered.

Stores: none in this handler. Failure: bad tag calls `luaL_error` with the usage string and returns 0. A nonempty name whose first lookup misses calls `Player_C_FormatIndexedMessage` at `0x00496720` with `0x127` and returns 0. Any other miss calls that function with `0xb8` and returns 0.

## InitiateTrade

Address `0x0048a120`, catalog name `InitiateTrade`, size 135. Argument: unit. Return count 0. Opcode `0x116`, written in `CmsgInitiateTrade_SendGuid` at `0x005d3fb0`.

Reads: tag of index 1; C string; `ScriptEvents_ResolveUnitToken` at `0x00515970` returns two uint32. Active-player guid through `TheTypedLookup` with mask `0x10` and unread extra `0x90`. `Unit_C_IsDeadOrGhost` at `0x00605f30` is a byte.

Compares: tag against 0; resolved guid against 0; lookup against 0; dead-or-ghost byte against 0.

Stores, in the callee, after the send: `DAT_00c4bed0` and `DAT_00c4bed4` get the two guid uint32, `DAT_00c4bec8` is set to 1, and `DAT_00c4becc` is set to the `ecx` passed in, which this call sets to 0. The packet is uint32 `0x116` then the guid through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370`. If `NameCache_GetOrQuery` at `0x0055f080` is nonzero, `Player_C_FormatIndexedMessage` is called with `0xb9`.

Failure: bad tag calls `luaL_error` and returns 0. A zero guid returns 0 without a send. A dead-or-ghost byte that is nonzero calls `Player_C_FormatIndexedMessage` with `0x7e` and returns 0 before the send. A live player still sends.

## CanInspect

Address `0x0048a1b0`, catalog name `CanInspect`, size 348. Argument: unit. Return count 1 on the success path, 0 on a bad argument. No opcode.

Reads: tag of index 1; C string; `ScriptEvents_LookupUnit` at `0x00515940`. Active-player object with mask `0x10` and extra `0x90`. Uint32 at `*(unit+8)+8`, tested as `shr 4` then bit 0. Three float32 from the indirect call at offset `0x14` of the pointer stored at the unit, and the same call on the player. Float32 `DAT_00b4d918`. Then `Player_C_CanInspectUnit` at `0x004944a0`, whose low byte is the result.

Compares: tag against 0; unit pointer against 0; C string null or first byte 0; player against 0; bit 4 of that uint32 clear; player pointer equal to the unit; faction byte against 0. Squared distance (`dx*dx+dy*dy+dz*dz` of the three floats) is `fcomp` against `DAT_00b4d918`; `test ah, 0x41` skips message `0x7d` when the sum is below or equal. The same threshold and bit test are repeated inside `0x004944a0`, which returns low byte 1 only when that sum is below or equal.

Stores: none. Message calls do not return early. A null unit uses message `0xb8` when the string is null or empty, otherwise `0x127`. A failed player, bit, or faction check uses `0x129`. A too-far sum uses `0x7d`. Failure of the final low byte pushes nil and returns 1. A nonzero low byte pushes 1.0 and returns 1. A bad tag calls `luaL_error` and returns 0.

## NotifyInspect

Address `0x0048a310`, catalog name `NotifyInspect`, size 148. Argument: unit. Return count 0. Opcode `0x114`, written in `SendIgnoredGuid_Opcode114_IfNonZero` at `0x005decc0`.

Reads: tag of index 1. Active player with mask `0x10` and extra `0x90`. C string at index 1, then `ScriptEvents_ResolveUnitToken`. The callee reads the two guid uint32.

Compares: tag against 0; player lookup against 0; the callee sends only when the guid pair is not `0,0`.

Stores: the callee calls `Update_DAT00b71fc0_b71fc4_Zero_b71fc8` at `0x004c6f70` after the send. That body was not entered. Packet is uint32 `0x114` and the guid through `0x00418370`.

Failure: bad tag calls `luaL_error` and returns 0. A missed player returns 0 with no send. A zero guid returns 0 from the callee with no send. The handler returns 0 after a send.

## InviteToParty

Address `0x0048a3b0`, catalog name `InviteToParty`, size 109. Argument: unit. Return count 0. Opcode `0x6e`, written in `Player_SendGroupInvite` at `0x005e9490`.

Reads: tag of index 1. Active player with mask `0x10` and extra `0x90`. C string, then the two uint32 from `ScriptEvents_ResolveUnitToken`. `Player_C_InviteByGuid` at `0x005e9440` is called with `ecx` = the player object and those two uint32 on the stack. It looks the guid up again with mask `0x10` and unread extra `0x1ad0`. On a hit it takes the C string from `Object_C_GetNameOrUnknown` at `0x00609210` and appends uint32 `0x6e` plus that string through `0x00418430`. `TutorialTimer_FinishOrSend` at `0x004b54c0` runs first in `0x005e9490` and was not entered.

Compares: tag against 0; player against 0; guid pair against 0; the inner lookup against 0.

Stores: none in this handler. Failure: bad tag calls `luaL_error` and returns 0. A missed player or a zero guid returns 0 with no send. An inner lookup miss returns 0 from `0x005e9440` (`ret 8`) with no send. The handler still returns 0 after a send.

## InviteByName

Address `0x0048a420`, catalog name `InviteByName`, size 237. Argument: name. Return count 0. Opcode `0x6e` at `0x0048a495`.

Reads: tag of index 1; C string. Active player with mask `0x10` and extra `0x90`, only for the self-name check. `Object_C_GetNameOrUnknown` and `SStr_CmpNI` at `0x0064a4c0` with length `0x7fffffff`.

Compares: tag against 0; `SStr_CmpNI` against 0 when the player lookup is nonzero.

Stores: the send buffer described above. Packet is uint32 `0x6e` then the argument C string through `0x00418430`. The send runs even when the player lookup misses. Failure: bad tag calls `luaL_error` and returns 0. A compare of 0 calls `Player_C_FormatIndexedMessage` with `0x3b` and returns 0 without a send. After a send the handler returns 0.

## UninviteFromParty

Address `0x0048a510`, catalog name `UninviteFromParty`, size 109. Argument: unit. Return count 0. Opcode `0x75` or `0x76`, both in `Player_C_GroupUninvite` at `0x005e9510`.

Reads: tag of index 1. Active player with mask `0x10` and extra `0x90`. C string and the two uint32 from `ScriptEvents_ResolveUnitToken`. The callee looks that guid up with mask `0x10` and unread extra `0x1ae6`.

Compares: tag against 0; player against 0; guid against 0; inner lookup against 0.

Stores: none in this handler. A lookup hit appends uint32 `0x75` and the C string from `Object_C_GetNameOrUnknown` (`Player_SendGroupUninvite` at `0x005e95d0`). A miss appends uint32 `0x76` and the guid through `0x00418370`. Failure: bad tag calls `luaL_error` and returns 0. A missed player or a zero guid returns 0 with no send. The callee returns 1 either way; this handler returns 0.

## UninviteFromRaid

Address `0x0048a580`, catalog name `UninviteFromRaid`, size 138. Argument: index. Return count 0. Same opcodes as `UninviteFromParty`, via the same callee.

Reads: `lua_isnumber` on index 1, then `lua_tonumber` and `TheTruncateItCalls`. Active player with mask `0x10` and extra `0x90`. If `(truncated - 1)` is below the uint32 `DAT_00b713e0`, a pointer is read from `(&DAT_00b712a8)[truncated - 1]`. Two uint32 are read at that pointer and passed to `Player_C_GroupUninvite`.

Compares: `lua_isnumber` against 0; player against 0; `(truncated - 1) < DAT_00b713e0`; pointer against 0; the two uint32 not both 0.

Stores: none here. Failure: a non-number calls `luaL_error` and returns 0. A missed player, an index outside the count, a null slot, or a zero guid pair returns 0 with no send. Otherwise the `0x75` or `0x76` send above, then return 0.

## UninviteByName

Address `0x0048a610`, catalog name `UninviteByName`, size 157. Argument: name. Return count 0. Opcode `0x75` at `0x0048a62a`.

Reads: tag of index 1. No player lookup. The C string at index 1 is appended after the opcode.

Compares: tag against 0.

Stores: the send buffer. Packet is uint32 `0x75` then that C string through `0x00418430`. Failure: bad tag calls `luaL_error` and returns 0. A send still returns 0. There is no other reject.

## PromoteToPartyLeader

Address `0x0048a7c0`, catalog name `PromoteToPartyLeader`, size 109. Argument: unit. Return count 0. Opcode `0x78`, written in `Player_SendCmsgGroupSetLeader` at `0x005e9640`.

Reads: tag of index 1. Active player with mask `0x10` and extra `0x90`. C string and the two uint32 from `ScriptEvents_ResolveUnitToken`.

Compares: tag against 0; player against 0; guid against 0.

Stores: none here. The callee appends uint32 `0x78` and the guid through `0x00418370`. Failure: bad tag calls `luaL_error` and returns 0. A missed player or a zero guid returns 0 with no send. After a send the handler returns 0.

## PromoteByName

Address `0x0048a830`, catalog name `PromoteByName`, size 194. Argument: name. Return count 0. Opcode `0x78` at `0x0048a877`.

Reads: tag of index 1. `Player_C_FindGroupMemberByName` with `ecx` = the C string at index 1, `edx` = `0x10`, and stack dwords `2`, `0`, and `0x7f7fffff`. The return is a guid pair in `eax:edx`.

Compares: tag against 0; `eax|edx` against 0.

Stores: the send buffer. Packet is uint32 `0x78` then that guid through `0x00418370`. Failure: bad tag calls `luaL_error` and returns 0. A zero guid returns 0 with no send. After a send the handler returns 0.

## PickupPlayerMoney

Address `0x0048abc0`, catalog name `PickupPlayerMoney`, size 160. Argument: amount. Return count 0. No opcode.

Reads: `lua_isnumber` on index 1. Active player with mask `0x10` and extra `0x90`. `lua_tonumber` and `TheTruncateItCalls` (`eax`). The qword at the pointer stored at `object+8`, compared with a second `TheActivePlayerGetter` pair. On a match, the uint32 at `*(object+0xe68)+0xf70`.

Compares: `lua_isnumber` against 0; player against 0; truncated amount against 0; the two guid pairs; amount `<=` that uint32. A guid mismatch uses 0 as the limit, so a nonzero amount fails.

Stores are in `CursorMoney_PickupWithCoinSound` at `0x00494cc0`, and only when `DAT_00b4b3e4` is nonzero: `DAT_00b4d900` is set to 2 and `DAT_00b4e2f0` is set to the amount. Its sound and icon callees were not entered. Failure: a non-number calls `luaL_error` and returns 0. Every number path returns 0, including a missed player, a zero amount, and an amount above the limit.

## CheckInteractDistance

Address `0x0048ba00`, catalog name `CheckInteractDistance`, size 343. Arguments: unit, distIndex. Return count 1, or 0 on a bad argument. No opcode.

Reads: tag of index 1; `lua_isnumber` on index 2. Once, if bit 0 of byte `DAT_00b4da30` is clear, four uint32 are copied: `DAT_00b4d918` to `DAT_00b4e3cc`, `DAT_00b4e29c` to `DAT_00b4e3d0`, `DAT_00b4e258` to `DAT_00b4e3d4`, `DAT_00b4e2a0` to `DAT_00b4e3d8`, and that bit is set. C string at index 1 into `ScriptEvents_LookupUnit`. Active player with mask `0x10` and extra `0x90`. `lua_tonumber` of index 2, then `TheTruncateItCalls`. Three float32 from the indirect call at offset `0x14` on each object. The threshold is the float32 at `DAT_00b4e3cc + (truncated-1)*4`.

Compares: both argument checks against 0. `(truncated - 1)` must be below 4 (`cmp esi, 4; jae` at `0x0048bac2`). Both object pointers against 0. Squared distance must be strictly below that float.

Stores: the four dwords and bit 0 of `DAT_00b4da30`, once. A passing compare pushes 1.0 and returns 1. Any other in-range failure pushes nil and returns 1. A bad argument calls `luaL_error` and returns 0.

## RandomRoll

Address `0x0048c7b0`, catalog name `RandomRoll`, size 264. The manifest’s argument text is one max or a min and a max. This body requires two stack values, indexes 1 and 2, each tag 3 or 4. Return count 0. Opcode `0x1fb` at `0x0048c832`.

Reads: both tags; each value is a C string from `lua_tostring_Index2adr`, then `SStr_AtoiSigned` at `0x0064ac60`. Index 1 is the first integer (`esi`), index 2 the second (`edi`).

Compares, signed: if the first is 0, the second must be nonzero; if the first is nonzero it must not be below 0; the second must not be below the first; the second must not be above `0x000f4240` (1000000).

Stores: the send buffer. Packet is uint32 `0x1fb`, uint32 first integer, uint32 second integer. Failure: either tag failing calls `luaL_error` and returns 0. A failed compare returns 0 with no send. After a send the handler returns 0.

## NewGMTicket

Address `0x0048c9d0`, catalog name `NewGMTicket`, size 130. Arguments: type, text. Return count 0. Opcode `0x205`, written in `Player_C_SendGMTicketCreate` at `0x005ef740`.

Reads: `lua_isnumber` on index 1; tag of index 2. `lua_tonumber` and `TheTruncateItCalls` of index 1. C string at index 2. Active player with mask `0x10`. The send callee was read.

Compares: both argument checks against 0; player lookup against 0; first byte of a 2000-byte capped copy against 0; low byte of the type against `0x02`.

Stores: none in this handler. On a player hit and a nonempty copy the callee appends uint32 `0x205`, uint8 type, one uint32 from a callee that was not entered, three uint32 from the 12-byte indirect call at offset `0x14`, the copied text, and the exe C string `Reserved for future use` at `0x00860708`. If the type’s low byte is 2 it then walks 0x3c chat-log slots and appends a count, a time delta per occupied slot, and either uint32 0 or a deflated blob through `SComp_Deflate113` at `0x006605a0`. Those slot and deflate bodies were not entered. An empty copy calls `Player_C_FormatIndexedMessage` with `0x157` and does not send. Failure: either argument check failing calls `luaL_error` and returns 0. A missed player returns 0 with no send. After the callee the handler returns 0.

## UpdateGMTicket

Address `0x0048ca60`, catalog name `UpdateGMTicket`, size 130. Arguments: type, text. Return count 0. Opcode `0x207`, written in `Send_UpdateGMTicket_Opcode207` at `0x005efac0`.

Reads: `lua_isnumber` on index 1; tag of index 2; truncated type; C string at index 2. Active player with mask `0x10`. The callee copies the text into a 2000-byte stack buffer with `SStr_CopyCapped`.

Compares: both argument checks against 0; player against 0; first byte of the copy against 0.

Stores: none in this handler. Nonempty text appends uint32 `0x207`, uint8 type (`CDataStore_AppendU8` at `0x00418070`), and the copied C string. An empty first byte calls `Player_C_FormatIndexedMessage` with `0x157` and does not send. Failure: a bad argument calls `luaL_error` and returns 0. A missed player returns 0 with no send. After the callee the handler returns 0.

## GMSurveyGetQuestion

Address `0x0048cc00`, catalog name `GMSurveyGetQuestion`, size 103. Argument: index. Return count 1, or 0 on a bad argument. No opcode.

Reads: `lua_isnumber` on index 1; truncated integer. When it is in `1..10`, `GMSurvey_SecondTableLocalePlus4` at `0x004964b0` was read. It calls `GMSurveyCurrentSurvey_LocaleRowPlus4` at `0x00496440` (not entered), then reads a pointer from `DAT_00c0dc9c`, a pointer from that row, a pointer from `DAT_00c0dcb0`, and the uint32 at `row+4+DAT_00c0e080*4`. Counts compared are `DAT_00c0dca0` and `DAT_00c0dcb4`.

Compares: `lua_isnumber` against 0; truncated value `> 0` and `< 0xb`. The helper also requires its indexes in range and the pointers nonzero.

Stores: none. A nonzero helper result is pushed with `Lua_PushCStringOrNil` at `0x006f3890` and the handler returns 1. Otherwise nil is pushed and it returns 1. A non-number calls `luaL_error` and returns 0.

## GMSurveyAnswerSubmit

Address `0x0048cd30`, catalog name `GMSurveyAnswerSubmit`, size 201. Arguments: question, rank, comment. Return count 0. No opcode.

Reads: `lua_isnumber` on indexes 1 and 2; tag of index 3. Truncated question in `edi`. Truncated rank, of which only `al` is kept (`mov bl, al` at `0x0048cd96`). C string at index 3.

Compares: the three argument checks against 0; question `cmp edi, 1; jb` and `cmp edi, 0xa; ja` so the accepted range is 1 through 10; rank byte `cmp bl, 5; jbe`.

Stores, in `GameUI_SetGMSurveyAnswer` at `0x00496570`, at slot `question-1`: byte `(&DAT_00b4b45c)[slot]` = the rank byte, and `(&DAT_00b4e380)[slot]` = 0 or `SStr_Dup` of a nonempty comment. A previous pointer at that slot is freed. Failure: an out-of-range question calls `luaL_error` with the question-limit string and returns 0. A rank byte above 5 calls `luaL_error` with the rank-limit string and returns 0. A bad argument calls `luaL_error` with the usage string and returns 0. A store returns 0.

## GMSurveyCommentSubmit

Address `0x0048cef0`, catalog name `GMSurveyCommentSubmit`, size 58. Argument: comment. Return count 0. No opcode.

Reads: tag of index 1; C string at index 1.

Compares: tag against 0. The callee also rejects a null pointer or a first byte of 0 by storing 0.

Stores, in `GameUI_SetGMSurveyComment` at `0x004965e0`: the previous `DAT_00b4e3a8` is freed, then `DAT_00b4e3a8` is 0 or `SStr_Dup` of a nonempty string. Failure: a bad tag calls `luaL_error` and returns 0. A store returns 0.

## EnableAddOn

Catalog name null. The usage string `EnableAddOn(index or "name")` is referenced by `EnableAddOn_IndexName` at `0x0048e690`, size 137. Argument: index or name. Return count 0. No opcode.

Reads: `lua_isnumber` on index 1. A number is truncated, then `dec eax` at `0x0048e6b3`, and that value is `ecx` to `AddOn_GetByIndex` at `0x0051df00`. A non-number must be tag 3 or 4; the C string is kept instead. `ClientServices_GetWtfLeafName` at `0x005abdc0` is called with stack dword `2`. `FilteredFlag_insert` at `0x0051ea20` is called with `ecx` = the addon pointer or the name string and `edx` = the leaf-name return.

Compares: `lua_isnumber` against 0; tag against 0; `AddOn_GetByIndex` against 0.

Stores: none in this body. `FilteredFlag_insert` was not entered. Failure: a number whose lookup is 0 calls `luaL_error` with `AddOn index must be in the range of 1 to %d` and `AddOn_GetCount`, and returns 0. A value that is neither a number nor tag 3 or 4 calls `luaL_error` with the usage string and returns 0. The insert path returns 0.

## DisableAddOn

Catalog name null. The usage string `DisableAddOn(index or "name")` is referenced by `DisableAddOn_IndexName` at `0x0048e760`, size 137. Argument: index or name. Return count 0. No opcode.

Same reads, compares, and failure returns as `EnableAddOn`. The index decrement is at `0x0048e783`. The leaf-name call is pushed `0` at `0x0048e7c1`, not `2`. `FilteredFlag_insert` was not entered.

## IsAddOnLoadOnDemand

Address `0x0048e840`, catalog name `IsAddOnLoadOnDemand`, size 153. Argument: index or name. Return count 1, or 0 on a bad argument. No opcode.

Reads: `lua_isnumber` on index 1. A number is truncated, `dec eax` at `0x0048e862`, then `AddOn_GetByIndex`. A non-number uses the tag-3-or-4 C string. `HashLookup_be1b7c_ByteAt0x2C` at `0x0051e660` returns the byte that is tested. That body was not entered.

Compares: `lua_isnumber` against 0; tag against 0; lookup against 0; the returned byte against 0.

Stores: none. A nonzero byte pushes 1.0 and returns 1. A zero byte pushes nil and returns 1. A bad index calls `luaL_error` with the range string and returns 0. A value that is neither a number nor tag 3 or 4 calls `luaL_error` with the usage string and returns 0.

## IsAddOnLoaded

Address `0x0048e8e0`, catalog name `IsAddOnLoaded`, size 153. Argument: index or name. Return count 1, or 0 on a bad argument. No opcode.

Same control as `IsAddOnLoadOnDemand`. The decrement is at `0x0048e902`. The byte comes from `UIADDON_LookupByteAt18` at `0x0051e6f0`, which was not entered. Nonzero pushes 1.0 and returns 1; zero pushes nil and returns 1. The same two `luaL_error` failures return 0.

## LoadAddOn

Address `0x0048e980`, catalog name `LoadAddOn`, size 487. Argument: index or name. Return count 2, or 0 on a bad argument. No opcode.

Reads: `lua_isnumber` on index 1. A number is truncated, `dec eax` at `0x0048e9ac`, then `AddOn_GetByIndex`. A non-number uses the tag-3-or-4 C string. Dword `DAT_00b4e3e0` and pointer `DAT_00b4e3dc`. On a zero count, `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` is asked for `0x18` bytes. The byte result of `Addon_LoadTocAndSavedVars` at `0x0051f240`. On a zero byte, `ClientServices_GetWtfLeafName` and `UIADDON_CheckLoadStoreReason` at `0x0051e780`, which writes two ints the handler then tests.

Compares: `lua_isnumber` against 0; tag against 0; lookup against 0; `DAT_00b4e3e0` against 0; allocation against 0; first byte of `Logs\FrameXML.log` at `0x00842ecc` against 0; `StormLog_OpenNamedSlot` against 0; the load byte against 0; the check-reason byte against 0; the two reason ints against 0.

Stores: `DAT_00b4e3e0` is incremented by 1 before the load and decremented after. A new `0x18` block stores `0x008037f4` at +0, dword 8 at +4, a self pointer at +8, that pointer OR 1 at +0xc, and 0 at +0x10 and +0x14. `DAT_00b4e3dc` holds the block. When the count returns to 0, the pointer at offset 0 is called with argument 1 and `DAT_00b4e3dc` is set to 0. That indirect call was not entered. Do not treat `0x008037f4` as a class vtable.

A nonzero load byte pushes 1.0 and nil and returns 2. A zero load byte pushes nil, then either the 128-byte text from `UIADDON_FormatDEP_or_LOADABLE` at `0x0051e930` or the exe C string `UNKNOWN_ERROR` at `0x00842ebc`, and returns 2. A bad index calls `luaL_error` with the range string and returns 0. A value that is neither a number nor tag 3 or 4 calls `luaL_error` and returns 0.

## SendChatMessage

Address `0x0049f1e0`, catalog name `SendChatMessage`, size 1461. Arguments: text, optional type, optional language, optional target. Return count 0. Opcode `0x95` at `0x0049f6c3`, unless an earlier path returns.

Reads, in order: active player with mask `0x10` (a miss returns 0 immediately). Tag of index 1, then the text C string. Type dword at `ebp-4` is stored as 0. If index 2 is tag 3 or 4, its C string is passed to `LookupChatTypeIdByName` at `0x0049f7a0`, which writes the id through `lea edx, [ebp-4]`. Language starts as the return of `Player_C_RaceLanguageId` at `0x005ec890`. If index 3 is tag 3 or 4, `Languages_IdByLocaleName` at `0x0049f8a0` writes a matching id over that dword. If index 4 is tag 3 or 4, its C string is the target. Later reads: uint32 pair `DAT_00bc6f48`, `DAT_00bc6f4c`; uint32 `DAT_00b713e0`; the two uint32 at the pointer stored at `player+8`; `DAT_00bc75f8` and `DAT_00bc75fc`; byte at `*(player+0xe68)+8`; byte at `*(player+0xe68)+0x1d`, clamped to 100; float32 at `0x008029d0`; `Unit_C_IsDeadOrGhost`; `Player_C_CheckActionMode` at `0x00494a50` with `ecx` = 6.

`LookupChatTypeIdByName` compares with `SStr_CmpNI` and length `0x7fffffff` against these exe strings, and stores the id: 0 `SAY`, 1 `PARTY`, 2 `RAID`, 3 `GUILD`, 4 `OFFICER`, 5 `YELL`, 6 `WHISPER`, 8 `EMOTE`, `0xe` `CHANNEL`, `0x14` `AFK`, `0x15` `DND`, `0x58` `RAID_WARNING`, `0x5c` `BATTLEGROUND`. `Languages_IdByLocaleName` walks `DAT_00c0db44` records of stride `0x28` at `DAT_00c0db40` and, on a case-insensitive match, stores the record’s first dword.

Compares: player against 0; text tag against 0; type lookup against 0; empty text allowed only when the type is `0x15` or `0x14`; language lookup against 0. Type 6 requires a nonempty target. Type 1 requires `DAT_00bc6f48|DAT_00bc6f4c` nonzero. Types 2, `0x58`, and `0x5c` require `DAT_00b713e0` nonzero. Type 2, if the guid at `*(player+8)` equals `DAT_00bc75f8`/`DAT_00bc75fc`, is replaced with `0x57`. Type `0x5c` with the same guid compare is replaced with `0x5d`. Type `0x58` also requires `SendChatMessage_TargetAllowed` at `0x004bb080` nonzero. Type `0xe` requires a nonempty target; `SStr_AtoiSigned` of it is passed to `SendChatMessage_RecordIfIdle` at `0x0049be50`, which must be nonzero. `DAT_00b6e5cc` against 0. For type `0x15`, bit 2 of the byte at `*(player+0xe68)+8`. Dead-or-ghost is rejected unless the type is 6, 1, 2, `0x57`, `0x58`, 3, 4, `0xe`, `0x14`, `0x15`, `0x5c`, or `0x5d`. The slur byte against 0 and against 99. A scan for byte `0x7c`: the next byte must be `0x7c` or `0x63`. `Player_C_CheckActionMode` against 0. After the send, buffer+`0xc` against `-1`.

Stores: type `0x57` or `0x5d` over the type dword, as above. A failed `|c` match writes byte 0 at the scanned address (`0x0049f758`) and then sends. The `0x95` buffer is the shared send buffer. Packet: uint32 `0x95`, uint32 type, the language dword through `CDataStore_AppendU32_SendChat` at `0x004181f0`, the target C string through `0x00418430` only when the type is 6 or `0xe`, then the text C string through `0x00418430`.

Failure and early returns, all return 0: missed player; bad text tag via `luaL_error`; unknown type via `luaL_error`; empty text for any other type; unknown language via `luaL_error`; missing whisper target via `luaL_error`; type 1 with the guid pair zero, message `0x48`; types 2, `0x58`, or `0x5c` with `DAT_00b713e0` zero, message `0x19c`; type `0x58` rejected by `0x004bb080`, message `0x4b`; missing channel target via `luaL_error`; `SendChatMessage_RecordIfIdle` returning 0. Type `0x14` does not reach opcode `0x95`: it calls `Player_SendAfkChatMessage` at `0x005eb740` or `CLEARED_AFK` at `0x005eb830` with argument 1. Those two were not entered, so no opcode is claimed for them. Type `0x15` calls `ChatFrame_DisplayChatLine` at `0x0049a870` and then falls through. A dead player outside the type list above uses message `0xef` and returns 0. An escape whose second byte is not `0x7c` or `0x63` calls `luaL_error` and returns 0. `Player_C_CheckActionMode` returning 0 returns 0 with no send. `TutorialTimer_FinishOrSend` (`ecx` = `0x16`), `TARGET_TOKEN_NOT_FOUND` at `0x005083a0`, and `SLURRED_SPEECH` at `0x00508680` were not entered.

Not entered: 0x00418070, 0x004181f0, 0x004182b0, 0x00418370, 0x004183d0, 0x00418430, 0x00418c10, 0x00458030, 0x00464870, 0x0046c6f0, 0x00493aa0, 0x00494a50, 0x00495190, 0x00496440, 0x00496720, 0x0049a810, 0x0049a830, 0x0049a850, 0x0049a870, 0x0049be50, 0x004b54c0, 0x004bb080, 0x004c6f70, 0x005083a0, 0x00508680, 0x00515940, 0x00515970, 0x0051def0, 0x0051df00, 0x0051e660, 0x0051e6f0, 0x0051e780, 0x0051e930, 0x0051ea20, 0x0051f240, 0x005239d0, 0x0055f080, 0x005ab630, 0x005abdc0, 0x005eb740, 0x005eb830, 0x005ec890, 0x00605f30, 0x00606ba0, 0x00609210, 0x00611130, 0x006462e0, 0x00646430, 0x0064a3f0, 0x0064a4c0, 0x0064a620, 0x0064a7f0, 0x0064ac60, 0x0064b4f0, 0x0065a0c0, 0x006605a0, 0x006f1c10, 0x006f3400, 0x006f3410, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f38c0, 0x006f4440, 0x006f44e0, 0x006f48e0, 0x006f7340, 0x006f7c20, 0x006f7c80, 0x00703bf0, 0x00703e50, 0x00703f50, indirect 0x007ff9e8
