# script-08

Pet script handlers. Lua stack indexes below are the indexes these bodies pass. A usage string is only the text handed to `luaL_error`. `TheTruncateItCalls` at `0x0040a2b0` is not entered, so the conversion of the Lua number is whatever that callee returns; the int it returns is then decremented. The pair of immediates `0` and `0x3ff00000` passed to `lua_pushnumber` is the IEEE double 1.0. Two zero dwords are +0.0. The 8 bytes at `0x00801608` are the IEEE double 0.001.

Shared locations these bodies actually touch: ten action uint32s at `0x00b71438`, stride 4. The type is the byte at offset 3 of that dword, masked with `0x3f`. The id is the low uint16. The pet guid is the two uint32s at `0x00b714a0` and `0x00b714a4`. Stable records are `0x64` bytes. The record used when the decremented index is negative is at `0x00b72058`. Records for a non-negative index start at `0x00b720c8`. The count compared with that index is the uint32 at `0x00b72248`.

## GetPetActionInfo

`GetPetActionInfo` at `0x004bdc50`, catalog name `GetPetActionInfo`, size 810.

Arguments: one Lua value at index 1. It must pass `lua_isnumber` (`0x006f34d0`, edx = 1, not entered). Failure calls `luaL_error` (`0x006f4940`, not entered) with the C string at `0x008478b8` and returns 0. Otherwise `lua_tonumber` (`0x006f3620`, not entered) and `TheTruncateItCalls`, then subtract 1.

Return count is 7 on every path that does not take the usage failure. No global store. No opcode.

Reads, in order. The two guid uint32s are or-ed. The slot index is compared with `0xa` (unsigned `jae` rejects it). The uint32 at `0x00b71438 + index*4` is read. If the guid or is 0, the index is `>= 10`, the computed address is 0, or that uint32 is 0, seven nils are pushed through `Lua_lua_pushnil` (`0x006f37f0`, not entered).

Otherwise the type byte selects a jump table at `0x004bdf7c`. Types 1 through 5 share `0x004bdce3`. Type 6 is `0x004bddd3`. Type 7 is `0x004bde98`. Type 0 and types above 7 go to `0x004bde6f`.

Types 1 through 5. The low uint16 is compared, as a signed int, with the int at `0x00c0d78c`. If it is greater, or the pointer at `0x00c0d788 + id*4` is 0, seven nils are pushed. Otherwise that spell row is kept. Two C-string pointers are passed to `Lua_PushCStringOrNil` (`0x006f3890`, not entered): the uint32 at `row + (uint32 at 0x00c0e080)*4 + 0x1e0`, then the uint32 at `row + (uint32 at 0x00c0e080)*4 + 0x204`. `PetInfo_SpellAuraActive` (`0x004bcea0`, not entered) is called with ecx equal to the low uint16. If it returns nonzero, the icon id is the int at spell row `+0x1d8`. If it returns 0, the icon id is the int at `+0x1d4`. The icon id must be `>= 0` and not greater than the int at `0x00c0d7f0`, and the pointer at `0x00c0d7ec + id*4` must be nonzero. The third push is then the C string pointer at that icon record `+4`. A failed icon check pushes nil instead. The fourth and fifth pushes are nil. The sixth push is the double 1.0 when bit 31 of the slot dword is set, otherwise nil. The seventh push is the double 1.0 when bit 30 is set, otherwise nil. Both of those 1.0 pushes also require the spell row pointer to be nonzero, which it is on this path.

Type 6. `PetAction_TokenPassive` at `0x004bce50` returns `0x00806a30 + (low uint16)*0x20` with no range check. The C strings at the first three slots are `PASSIVE` (`0x00806a30`), `DEFENSIVE` (`0x00806a50`), and `AGGRESSIVE` (`0x00806a70`). `SStr_PrintfVaStack` (`0x0064a7f0`, not entered) formats into a 64-byte stack buffer with the C string at `0x008478ac` (`PET_MODE_%s`) and that token, and the buffer is pushed. Then nil. The same token is formatted with `0x008433b8` (`PET_%s_TEXTURE`) and pushed. Then the double 1.0. The fifth value is the double 1.0 when the compare below matches, otherwise nil. The compare is: if bit `0x08000000` of the uint32 at `0x00b71468` is set, compare 0 with the low uint16; if that bit is clear, compare the low byte of `0x00b71468` with the low uint16. The sixth and seventh pushes are nil.

Type 7. `PetAction_TokenWait` at `0x004bce60` returns `0x00806a90 + (low uint16)*0x20` with no range check. The C strings at the first four slots are `WAIT` (`0x00806a90`), `FOLLOW` (`0x00806ab0`), `ATTACK` (`0x00806ad0`), and `DISMISS` (`0x00806af0`). The same two formats are used, except the first format is the C string at `0x0084789c` (`PET_ACTION_%s`). Pushes are that string, nil, the texture string, the double 1.0, then the double 1.0 or nil, then two nils. The fifth value is 1.0 when the uint32 at `0x00b71468` shifted right by 8 equals the low uint16, or when the low uint16 is 2 and the uint32 at `0x00b714b0` is nonzero. Otherwise it is nil.

An unmatched type pushes two nils and still returns 7. Bit 30 is not tested on the type 6, type 7, or unmatched paths, so the last push on those paths is nil.

Failure return: 0 when index 1 is not a number. Every other path returns 7.

## GetPetActionCooldown

`GetPetActionCooldown` at `0x004bdfa0`, catalog name `GetPetActionCooldown`, size 259.

Arguments: Lua index 1, same number check. Failure calls `luaL_error` with the C string at `0x008478d8` and returns 0. Success returns 3. No store. No opcode.

The decremented index uses the same guid-or and `< 10` test as `GetPetActionInfo`. Three local uint32s are set to 0. If the slot address is nonzero, the slot uint32 is nonzero, and the type byte is in 1..5 (`jle` rejects 0, `cmp eax, 5; jg` rejects above 5), it calls `SpellHistory_PickLatestWindow_Cat0` at `0x006e2ea0` (not entered). ecx is the low uint16. edx is 1. The three stack pointers, in argument order, are the second, first, and third locals described next. Those three uint32s are then read back.

Pushes, through `lua_pushnumber` (`0x006f3810`, not entered): the first out uint32 zero-extended to a qword and multiplied by the double 0.001 at `0x00801608`; the second out uint32 the same way; the third out uint32 zero-extended and not multiplied. If the history call is skipped, all three outs stay 0 and the same three pushes run.

Failure return: 0 when index 1 is not a number. Otherwise 3.

## IsPetAttackActive

`IsPetAttackActive` at `0x004be0e0`, catalog name `IsPetAttackActive`, size 152.

Arguments: Lua index 1. A non-number calls `luaL_error` with the C string at `0x008478fc` and returns 0. No store. No opcode.

Reads the guid or at `0x00b714a0`/`0x00b714a4`, requires the decremented index `< 10`, reads the type byte and the low uint16, and reads the uint32 at `0x00b714b0`. `lua_pushboolean` (`0x006f39f0`, not entered) is called with edx = 1 only when the type is 7, the low uint16 is 2, and `0x00b714b0` is nonzero. Every other path, including a zero guid or an index `>= 10`, calls it with edx = 0. Both paths return 1.

Failure return: 0 when index 1 is not a number. Otherwise 1.

## PickupPetAction

`PickupPetAction` at `0x004be180`, catalog name `PickupPetAction`, size 268.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x0084793c` and returns 0. After truncation, the decremented index is compared with `0xa`. Unsigned `jbe` allows 0 through 10. An index above 10 calls `luaL_error` with `0x0084791c` and returns 0. Index 10 does not take that error, and it also does not reach a slot write. Return count is 0 on every path, including success. This body pushes no Lua value.

Reads the two guid uint32s and calls `TheTypedLookup` at `0x00468460` (not entered) with ecx = 8, edx = the C string at `0x00847868`, and three stack arguments: the uint32 at `0x00b714a0`, the uint32 at `0x00b714a4`, and `0x3cf`. If that returns 0, this function returns 0. Otherwise it reads the pointer at the result `+0x110` and tests bit 0 of the byte at that pointer `+0xa3`. If the bit is set, it returns 0.

If the bit is clear, it reads the uint32 at `0x00b4e2f8` and calls `INTERFACESOUND_CURSORDROPOBJECT` at `0x00495190` (not entered) with ecx = 1 and edx = 1. If `0x00b4e2f8` is nonzero, it calls `PetInfo_PlaceThenGrabBarSlot` at `0x004bce00` with ecx pointing at that dword and edx equal to the slot index, then returns 0. That callee calls `PetInfo_PlaceActionSend174` at `0x004bc9a0` with the slot index, the pointer to `0x00b4e2f8`, and stack argument 1. The send path is below.

If `0x00b4e2f8` is 0, the guid or is nonzero, and the slot is `< 10`, it calls `PetAction_CursorGrab` at `0x00494e20` (not entered) with ecx pointing at the slot dword. If the type byte is 1, it then calls `PetInfo_PlaceActionSend174` with ecx = the slot index, edx pointing at a local whose value is the slot dword with the low 16 bits cleared (`and` with `0xffff0000`), and stack argument 1.

`PetInfo_PlaceActionSend174` returns through `ret 4`. It calls `Player_C_CheckActionMode` at `0x00494a50` (not entered) with ecx = 9. A 0 return sends nothing and returns 0. If the stack argument is nonzero it calls `PetInfo_CanControlPet` at `0x004bcf70` (not entered); a 0 return sends nothing. If the new dword equals the current slot dword, it returns 0. If the new type is 1, the low uint16 is not greater than the int at `0x00c0d78c`, the spell row exists, and bit `0x40` of the byte at the spell row `+0x18` is set, it returns 0. Otherwise it stores the new dword at `0x00b71438 + slot*4`. Before that store, if the new type is not 1 or the new low uint16 is not 0, a slot other than the destination whose low `0x3fffffff` bits match is given the old destination dword. If there is no such slot and the destination type is 6 or 7, it looks for another slot whose type is not 6 or 7 and whose low uint16 is 0, and writes the old destination dword there. If the destination type is 6 or 7 and no such slot exists, it returns 0 and does not write the destination. When the stack argument is 0 it does not send. When it is 1, the stack object whose first dword is set to `0x007ff9e4` is passed to `CDataStore_AppendU32` at `0x00418190` (not entered) with `0x174`, then `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered) with `0x00b714a0` and `0x00b714a4`. If a second slot index was chosen and is `>= 0`, `CDataStore_AppendU32_SendChat` at `0x004181f0` (not entered) is passed that index and then the uint32 now in that slot. It always then appends the destination index and the uint32 now in the destination. `TheSendFanIn` at `0x005ab630` (not entered) is called on that object. `FrameScript_SignalEvent` at `0x00703e50` (not entered) is called with ecx = `0x161`. If a local int is not -1, it calls the dword at `0x007ff9e8`, which is `0x00417bd0` (not entered). The bool result is 1 only when no second slot index was chosen. `PetInfo_PlaceThenGrabBarSlot` calls `PetAction_CursorGrab` with the old slot dword only when that bool is 1.

Opcode: `0x174`, only through `0x004bc9a0` when that callee does not return early. This body does not append an opcode itself.

Failure return: 0. The success path also returns 0.

## TogglePetAutocast

`TogglePetAutocast` at `0x004be290`, catalog name `TogglePetAutocast`, size 149.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x00847980` and returns 0. A decremented index above 10 calls `luaL_error` with `0x0084795c` and returns 0. Index 10 is not that error. Return count is 0. No Lua push. No store in this body.

It reads the uint32 at `0x00b4e2f8` and calls `INTERFACESOUND_CURSORDROPOBJECT` with ecx = 1 and edx = 1. If `0x00b4e2f8` is nonzero, it calls `PetInfo_PlaceThenGrabBarSlot` the same way `PickupPetAction` does and returns 0. That can send opcode `0x174` from `0x004bc9a0`.

If `0x00b4e2f8` is 0, it calls `PetInfo_ToggleBit30_Send174` at `0x004bcbb0` with ecx = the slot index. That callee calls `Player_C_CheckActionMode` with ecx = 2. It then calls `PetInfo_CanControlPet` without an instruction that reloads ecx. It requires the slot address to be nonzero and bit 31 of the slot dword to be set. Bit 30 is toggled: clear becomes `or 0x40000000`, set becomes `and 0xbfffffff`. The new uint32 is stored back to that slot. `ReplaceMatch_DAT_00b7142c_Mask_3f000000` at `0x004bd190` (not entered) is called with ecx pointing at the slot. The packet object starts with the dword `0x007ff9e4`. It appends `0x174`, the two guid uint32s at `0x00b714a0` and `0x00b714a4`, the slot index, and the updated slot uint32, then `TheSendFanIn`. `FrameScript_SignalEvent` is called with ecx = `0x161`. The same not-entered `0x00417bd0` call follows when a local int is not -1. If the bit-31 test or either check fails, it sends nothing.

Opcode: `0x174`, from `0x004bc9a0` on the `0x00b4e2f8` path, or from `0x004bcbb0` on the other path. Neither send is unconditional.

Failure return: 0. The success path also returns 0.

## CastPetAction

`CastPetAction` at `0x004be330`, catalog name `CastPetAction`, size 283.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x008479d4` and returns 0. A decremented index above 10 calls `luaL_error` with `0x008479b4` and returns 0. Return count is 0. No Lua push. No store in this body.

`TheTypedLookup` is called with ecx = 8, edx = the C string at `0x00847868`, and stack arguments `0x00b714a0`, `0x00b714a4`, and `0x409`. If the result is nonzero, it reads the pointer at `+0x110` and bit 0 of the byte at that pointer `+0xa3`. If the result is nonzero and that bit is clear, it calls `INTERFACESOUND_CURSORDROPOBJECT` with ecx = 1 and edx = 1. If `0x00b4e2f8` is also nonzero, it calls `PetInfo_PlaceThenGrabBarSlot` and returns 0. That path can send `0x174` and does not call the dispatcher. A failed lookup, a set bit, or a zero `0x00b4e2f8` falls through.

The fall-through requires a nonzero guid or and a slot `< 10`. It zeroes two local uint32s and calls `PetInfo_DispatchPetAction` at `0x004bd1d0` with ecx pointing at the slot dword and edx pointing at those two zeros. It then calls `MasterSoundEffects_PlayNamed` at `0x00458030` (not entered) with ecx = the C string at `0x008479a0` (`GAMEABILITYACTIVATE`).

`PetInfo_DispatchPetAction` calls `Player_C_CheckActionMode` with ecx = 2, then `PetInfo_CanControlPet` with no reload of ecx. Either 0 skips the send. The two guid halves passed in are used only when their or is nonzero. Both are 0 from this script, so the target guid becomes the two uint32s at `0x00b4e2d8` and `0x00b4e2dc`. The type jump table is at `0x004bd4d0`. Types 1 through 5 share `0x004bd240`. Type 6 is `0x004bd391`. Type 7 is `0x004bd3a3`. Any other type falls into the `0x175` send.

Types 1 through 5 call `PetInfo_SpellAuraActive` with the low uint16. Nonzero sends opcode `0x26b`: `CDataStore_AppendU32` of `0x26b`, the pet guid pair, and `CDataStore_AppendU32` of the low uint16, then `TheSendFanIn`, and `0x00417bd0` when a local int is not -1. There is no `FrameScript_SignalEvent` on that path. A zero aura result continues only when the low uint16 is not greater than the int at `0x00c0d78c` and the spell row is nonzero. It calls `TheActivePlayerGetter` at `0x00468550` (not entered) with stack argument `0x90`, then `TheTypedLookup` with ecx = `0x10`, edx = the C string at `0x008364b4`, and the two halves returned by the getter. A 0 lookup returns. It then calls `TheTypedLookup` with ecx = 8, edx = `0x00847868`, and stack arguments the pet guid and `0x1f7`. A 0 lookup returns. If bit `0x20` of the byte at the spell row `+0x28` is set, or `Player_C_ControlledFarSight` at `0x005ee5a0` (not entered) returns the `0x1f7` object, it calls `TryCast` at `0x006e4b60` (not entered) and returns without `0x175`. Otherwise it calls `Spell_C_StartGlobalCooldown` at `0x006e2de0` (not entered) with ecx equal to the first dword of the spell row and edx = 1, then falls into the `0x175` send.

Type 6 calls `PetInfo_SetControlByte` at `0x004bc940` (not entered) and falls into `0x175`. Type 7 calls `PetInfo_SetShiftedFlags` at `0x004bc960` (not entered) when the low uint16 is below 2. When the low uint16 is 2 it repeats the getter/`0x10` lookup, then `TheTypedLookup` with type `0x211`, and may call `Unit_C_CheckAttackTarget` at `0x00612df0` (not entered). A 0 from that check returns with no send. A matching far-sight object stores 1 at `0x00b714b0` and calls `FrameScript_SignalEvent` with ecx = `0x161`. A low uint16 above 2 does neither call. The type 7 paths that do not return then send `0x175`.

The `0x175` send appends `0x175`, the pet guid, the full action dword through `CDataStore_AppendU32_SendChat`, and the two target-guid uint32s through `CDataStore_Append8_SendIgnoredGuid`, then `TheSendFanIn`. It does not call `FrameScript_SignalEvent`.

Opcode: `0x174` on the cursor path, otherwise `0x26b` or `0x175` from `0x004bd1d0` when that callee reaches an append. A failed check sends nothing.

Failure return: 0. The success path also returns 0.

## UnstablePet

`UnstablePet` at `0x004caf20`, catalog name `UnstablePet`, size 342.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x00848efc` and returns 0. Return count is 0. No Lua push.

It calls `TheActivePlayerGetter` with stack argument `0x90`, then `TheTypedLookup` with ecx = `0x10`, edx = the C string at `0x008364b4`, and the two returned halves. A 0 result returns 0. It reads the pointer at the lookup `+0x110`. If the two uint32s at that pointer are both 0, it advances 8 bytes. The two uint32s at the resulting address must both be 0. Any nonzero pair returns 0 without reading the index further. The index is then truncated and decremented. Unsigned `jae` against the uint32 at `0x00b72248` rejects the slot. The record address is `(index)*0x64 + 0x00b720c8`. A zero address returns 0. This path does not use `0x00b72058`.

The stack object's first dword is set to `0x00803610`. It calls the dword at `0x00803610`, which is `0x005b7590` (not entered), with ecx equal to that object. It then calls `CDataStore_AppendU32` with `0x271`, `CDataStore_Append8_SendIgnoredGuid` with the uint32s at `0x00b72240` and `0x00b72244`, and `CDataStore_AppendU32` with the uint32 at the record `+0`. A local int is set to 0 and `TheSendFanIn` is called. If another local int is not -1, it calls the dword at `0x00803614`, which is `0x005b75c0` (not entered). If that local is still not -1, it stores `0x007ff9e4` as the object's first dword and calls `0x00417bd0`.

Opcode: `0x271`. It is appended only after the lookup and the 16 zero bytes succeed and the index is in range.

Failure return: 0. The send path also returns 0.

## GetStablePetInfo

`GetStablePetInfo` at `0x004cb230`, catalog name `GetStablePetInfo`, size 376.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x00848f18` and returns 0. Every other path returns 5. No store. No opcode in this body.

The decremented index is signed. A negative index selects the record at `0x00b72058`. A non-negative index below the uint32 at `0x00b72248` selects `index*0x64 + 0x00b720c8`. Any other index selects no record.

If the record pointer is 0, or the cache call below returns 0, or the int at the cache result `+0x1c` is negative or greater than the int at `0x00c0de80`, or the pointer at `0x00c0de7c + that*4` is 0, the pushes are nil, nil, +0.0, nil, nil.

Otherwise `TheActivePlayerGetter` is called with no stack argument. Its two returned halves are stored in a local. `DBCache_CreatureStats_C_GetOrRequest` at `0x00556aa0` (not entered) is called with ecx = `0x00c0e354` and stack arguments: the uint32 at record `+8`, the address of that 8-byte local, `0x004cb3b0`, 0, 0. `FrameScript_SignalEventIfParam2` at `0x004cb3b0` is not entered. On a usable row the pushes are: the C string pointer at the creature row `+0x44`; the address `record+0x10` passed as a C string to `Lua_PushCStringOrNil`; the signed int at record `+4` converted with `fild` and pushed as a number with no scale; the C string pointer at `creature row + (uint32 at 0x00c0e080)*4 + 0x20`. The int at record `+0xc` must be `>= 0`, not greater than the int at `0x00c0d9f8`, and the pointer at `0x00c0d9f4 + that*4` must be nonzero. The fifth push is then the C string pointer at `that record + (uint32 at 0x00c0e080)*4 + 4`. If that check fails, the fifth push is nil. The fifth-push failure still returns 5 and does not replace the first four pushes.

Failure return: 0 when index 1 is not a number. Otherwise 5, including the nil path.

## ClickStablePet

`ClickStablePet` at `0x004cb420`, catalog name `ClickStablePet`, size 890.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x00848f38` and returns 0. Every other path returns 1.

It reads the uint32 at `0x00b4d900` and compares it with `0xa`.

When `0x00b4d900` is not 10, there is no packet. If the decremented index is -1, it stores that index (`0xffffffff`) at `0x00b72250` and pushes the double 1.0. If the index is below the uint32 at `0x00b72248`, it stores the uint32 at `index*0x64 + 0x00b720c8` into `0x00b72250` and pushes 1.0. Otherwise it stores 0 at `0x00b72250` and pushes 1.0.

When `0x00b4d900` is 10, it reads the uint32 at `0x00b4e300`. If that equals the decremented index, it calls `INTERFACESOUND_CURSORDROPOBJECT` with ecx = 1 and edx = 1, pushes nil, and returns 1. No packet.

If `0x00b4e300` is -1 and the index is below `0x00b72248`, the record address is nonzero, and the uint32 at the record is nonzero: `ClickInvSlot_CtorZeroedFields` at `0x004c9aa0` (not entered) is called on a stack object, then the object's first dword is set to `0x00803610`. `PacketBuilder_FlushIfFieldSet` at `0x0048efa0` (not entered) is called. The appends are `0x275`, the uint32s at `0x00b72240` and `0x00b72244`, and the uint32 at the record `+0`, then `TheSendFanIn`. If a local int is not -1, it calls `0x005b75c0`. It then stores `0x007ff9e4` and calls `ArmedCallback_InvokeVfunc` at `0x004c9a80` (not entered). Then the sound call, a nil push, and return 1.

If `0x00b4e300` is -1 but that record test fails: if the index is `>=` the uint32 at `0x00b7224c`, there is no packet, then the sound call, nil, and return 1. Otherwise the same constructor runs, the first dword is set to `0x00803610`, and if a local int is not -1 it calls `0x005b7590`. The appends are `0x270` and the two uint32s at `0x00b72240` and `0x00b72244`. No third uint32 is appended. Then `TheSendFanIn`, `0x005b75c0` when the local is not -1, `ArmedCallback_InvokeVfunc` after storing `0x007ff9e4`, the sound call, nil, and return 1.

If `0x00b4e300` is neither the clicked index nor -1, the clicked index must be -1, `0x00b4e300` must be below `0x00b72248`, and the record at `0x00b4e300*0x64 + 0x00b720c8` must have a nonzero first uint32. The record used is that `0x00b4e300` record, not the clicked index. The object's first dword is set to `0x00803610` and the following locals are 0, 0, 0, 0, and -1. If the pet guid or is nonzero, it flushes, appends `0x275`, the stable guid, and the record's first uint32, calls `TheSendFanIn`, may call `0x005b75c0`, then `ArmedCallback_InvokeVfunc`. If the pet guid or is 0, it flushes, appends `0x271`, the same guid, and the same record uint32, calls `TheSendFanIn`, may call `0x005b75c0`, and if the local is not -1 stores `0x007ff9e4` and calls `0x00417bd0`. That zero-guid path does not call `ArmedCallback_InvokeVfunc`. Both paths then play the sound, push nil, and return 1. Any failed test on this arm is the sound, nil, and return 1 with no packet.

Opcode: none when `0x00b4d900` is not 10. When it is 10, the sends are `0x275`, `0x270`, or `0x271` as above. The equal-slot path sends nothing.

Failure return: 0 when index 1 is not a number. Otherwise 1.

## PickupStablePet

`PickupStablePet` at `0x004cb7a0`, catalog name `PickupStablePet`, size 105.

Arguments: Lua index 1. A non-number calls `luaL_error` with `0x00848f58` and returns 0. Return count is 0. No Lua push. No store. No opcode.

A negative decremented index selects `0x00b72058`. A non-negative index below `0x00b72248` selects `index*0x64 + 0x00b720c8`. Otherwise the pointer is 0. If the pointer is nonzero and the uint32 at offset 0 is nonzero, it calls `SpellRecord_CursorGrab` at `0x00495010` (not entered) with ecx equal to the decremented index. That ecx is negative when the Lua index truncates to 0 or below.

Failure return: 0. The grab path also returns 0.

## SetPetStablePaperdoll

`SetPetStablePaperdoll` at `0x004cb870`, catalog name `SetPetStablePaperdoll`, size 473.

Arguments: the manifest name is `characterModel`. The body reads Lua index 1 through `Lua_TypeFromIndex2adr` (`0x006f3400`, not entered) and compares it with 5. Not equal: `luaL_error` with `0x00848f78`, then return 0. It calls `luaH_getnum_CopyFourAdvanceTop` (`0x006f3bc0`, not entered) with numeric key 0, `lua_touserdata` (`0x006f3740`, not entered) at stack -1, and `Lua_lua_settop` (`0x006f3080`, not entered) with edx = -2. A 0 userdata calls `luaL_error` with `0x00849014` and returns 0.

If the uint32 at `0x00be0a24` is 0, it stores `DAT_00ceef6c + 1` to both `0x00ceef6c` and `0x00be0a24`. It calls the dword at `[userdata]+0x10` (not entered, no fixed address) with ecx = the userdata and the counter pushed. A 0 in al calls `luaL_error` with `0x00848fd8` and returns 0. Return count is 0 on every path. No opcode in this body.

It reads the uint32 at `0x00b72250`. If that is not -1: 0 returns 0; a 0 count at `0x00b72248` returns 0. It scans `0x00b720c8` with stride `0x64` for a first uint32 equal to `0x00b72250`. No match returns 0. A negative scan index or an index `>=` the count returns 0. The matching record's address must be nonzero. `TheActivePlayerGetter` is called with no argument. `DBCache_CreatureStats_C_GetOrRequest` is called with ecx = `0x00c0e354` and stack arguments the uint32 at the record `+8`, the 8-byte getter result, `0x004cba50`, 0, 0. `thunk_FrameScript_SignalEvent_4` at `0x004cba50` is not entered. A 0 cache result returns 0. Otherwise `CharacterModelBase_Clear3e0Store3f0CreateIndexed` at `0x00505cb0` (not entered) is called with ecx = the userdata and the cache result pushed, and this function returns 0.

If `0x00b72250` is -1: `TheTypedLookup` with ecx = 8, edx = the C string at `0x00848fa8`, and stack arguments the pet guid and `0x199`. If that is nonzero, `Player_C_IsPlayerOrClass3Pet` at `0x006116e0` (not entered) returns nonzero, and the uint32 at the lookup `+0xb30` is nonzero, the model callee is called with that `+0xb30` uint32 and this function returns 0. Otherwise the getter runs and the cache id is the uint32 at `0x00b72060` (record `0x00b72058` plus 8). The same cache call and model call follow. A 0 cache result returns 0.

Failure return: 0.

## SetPetAction

`SetPetAction` at `0x00532730`, catalog name `SetPetAction`, size 485.

The manifest argument is `slot`. The number read is Lua index 2. Index 1 is the value whose type is compared with 5. Return count is 1 on every path that reaches a `ret`, including the usage path. No opcode.

If the uint32 at `0x00c0d414` is 0, it stores `DAT_00ceef6c + 1` to both `0x00ceef6c` and `0x00c0d414`. Index 1 is passed to `Lua_TypeFromIndex2adr`. If it is not 5, `luaL_error` is called with `0x00847ef8` and the object pointer is set to 0; the instructions after that call still perform the index-2 check. If it is 5, the same getnum-0 / touserdata -1 / settop -2 sequence runs. A 0 userdata calls `luaL_error` with `0x00847ec0` and the object pointer is set to 0. Otherwise it calls the dword at `[userdata]+0x10` (not entered, no fixed address) with the counter. A 0 in al calls `luaL_error` with `0x00847e98` and the object pointer is set to 0. A nonzero al keeps the userdata as the object pointer passed below.

Index 2 must pass `lua_isnumber`. Failure calls `luaL_error` with `0x00855220`, pushes nil, and returns 1. The decremented value must have a nonzero pet-guid or and be `< 10`, and the slot uint32 must be nonzero. Otherwise it pushes nil and returns 1.

Three local uint32s are set to 0. If the type is in 1..5, `SpellHistory_PickLatestWindow_Cat0` is called as in `GetPetActionCooldown`: ecx = the low uint16, edx = 1, and the same three out pointers. If all three outs are nonzero, it calls `0x0042c010`. Those 5 bytes are `jmp 0x0042b790`. `0x0042b790` is not entered. The four stack arguments are 1, 1, 0, 0. eax from that call is subtracted from the sum of the first and second out uint32s. `Tooltip_SetSpell` at `0x0052e610` (not entered) is then called with ecx = the object pointer (0 if the index-1 check failed) and stack arguments: the low uint16, 0, that difference, 1, 1, 0, 0. If `Tooltip_SetSpell` returns nonzero, the double 1.0 is pushed and the function returns 1.

If the type is outside 1..5, or any of the three outs is 0, `Tooltip_SetSpell` is called with ecx = the object pointer and stack arguments the low uint16, 0, 0, 1, 1, 0, 0. Its return is ignored. Nil is pushed and the function returns 1.

Failure return: the usage path returns 1 after pushing nil. A missing slot also returns 1 after pushing nil. The only 1.0 push is the nonzero `Tooltip_SetSpell` return on the history path, and that path also returns 1.

Not entered: 0x0040a2b0, 0x00417bd0, 0x00418190, 0x004181f0, 0x00418370, 0x0042b790, 0x00458030, 0x00468460, 0x00468550, 0x0048efa0, 0x00494a50, 0x00494e20, 0x00495010, 0x00495190, 0x004bc940, 0x004bc960, 0x004bcea0, 0x004bcf70, 0x004bd190, 0x004c9a80, 0x004c9aa0, 0x004cb3b0, 0x004cba50, 0x00505cb0, 0x0052e610, 0x00556aa0, 0x005ab630, 0x005b7590, 0x005b75c0, 0x005ee5a0, 0x006116e0, 0x00612df0, 0x0064a7f0, 0x006e2de0, 0x006e2ea0, 0x006e4b60, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3620, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f39f0, 0x006f3bc0, 0x006f4940, 0x00703e50, indirect dword at [object]+0x10
