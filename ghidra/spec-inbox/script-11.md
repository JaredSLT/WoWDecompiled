# script-11

Getters. None of these bodies reads an update packet. The only opcode append in a body that was entered is `0x247`, inside `Mail_MarkAsReadSetDaysLeft3`, and only `GetInboxText` calls it. Query and cache callees are not entered, so this file does not say whether they send.

Fastcall: ecx is the Lua state. `lua_isnumber`, `lua_tonumber`, `Lua_TypeTagIs3Or4`, and `lua_tostring_Index2adr` take the stack slot in edx. Slot 1 is the first script argument, slot 2 the second. `TheTruncateItCalls` at `0x0040a2b0` (entered) converts ST0, the value `lua_tonumber` left, to an integer. A pushed double whose high dword is `0x3ff00000` and whose low dword is 0 is 1.0. Two zero dwords are 0.0. The 8 bytes at `0x00801608` are the double 0.001. The 8 bytes at `0x00802970` are the double 0.0. The float at `0x0080297c` is 3.0.

`Lua_TypeTagIs3Or4` at `0x006f3510` (entered) returns 1 when `Lua_TypeFromIndex2adr` at `0x006f3400` (not entered) returns 4 or 3, else 0. Callers pass edx = 1.

The byte at `0x00882748` is an empty C string. The byte at `0x00833184` is a one-character C string, byte `0x5c` (backslash). The C string at `0x0082e424` is `%s%s`. The C string at `0x008362d8` is `%s%s%s`. The dword at `DAT_00c0e080` is used as a dword index: `row + that_dword*4 + offset`. These functions do not name it.

A usage failure calls `luaL_error` at `0x006f4940` (not entered) and returns 0. That is not all these functions do.

`InventorySlot_StoreTruncMinus1_IfInBand` at `0x004c8520` (entered) reads Lua stack slot `[esp]` (the callers push 2), requires `lua_isnumber`, truncates, then subtracts 1. The result is stored through edx and the function returns 1 when the result is in one of these inclusive ranges: 0 through `0x16`, `0x27` through `0x3e`, `0x3f` through `0x44`, exactly -1, or `0x51` through `0x70`. Otherwise it returns 0 and does not store. `ret 4`.

## GetPackageInfo

`GetPackageInfo` at `0x004ae450`, catalog name `GetPackageInfo`, size 246.

Argument: one number, Lua slot 1. `lua_isnumber` of slot 1 is 0: `luaL_error` with the C string at `0x00846338` (`Usage: GetPackageInfo(index)`) and return 0. No package read.

Otherwise truncate slot 1 and subtract 1. Compare that int with `DAT_00c0da2c` (signed `>=` fails) and reject a negative. The row is `DAT_00c0da28 + index*0x30` (`lea` times 3, then shift 4). A zero row pointer takes the miss path.

Hit, three Lua values, return 3:

1. C string at `row + DAT_00c0e080*4 + 0xc`.
2. The C string built at `DAT_00b6ecf8`. `ItemRecord_StringAtPlus4` at `0x0053f810` (not entered) is called with ecx = 3. If that C string's first byte is 0, the second `%s` is `0x00882748`, else `0x00833184`. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) writes `%s%s` into `DAT_00b6ecf8` with cap `0x104`. `SStr_AppendCapped` at `0x0064a760` (not entered) then appends the C string at `row+4`, cap `0x104`.
3. The signed int at `row+8`, pushed with `fild`.

Miss: nil, nil, 0.0, and still return 3. Sends no opcode.

## GetInboxHeaderInfo

`GetInboxHeaderInfo` at `0x004aebc0`, catalog name `GetInboxHeaderInfo`, size 1189.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x008463b8` and return 0.

A number: `luaD_checkstack` at `0x006f2f30` (not entered) with edx = `0xd`, then truncate slot 1 and subtract 1. Unsigned compare with `DAT_00b6efc0`: `>=` is the miss path. Otherwise the mail pointer is the dword at `DAT_00b6ef54 + index*4`. A zero pointer is the miss path.

Miss pushes 13 values and returns `0xd`: four nils, three 0.0, five nils, then one more nil.

Hit also returns `0xd` (`mov eax, 0xd` at `0x004af05e`, and the early return at `0x004aefe2`). The dword at `mail+4` selects the third value. If that dword is greater than 4, the third value is not pushed at all, and the later values shift down, while eax is still `0xd`.

The first two values are icon paths in `DAT_00b6ee48`, cap `0x104`, or nil.

1. `ItemRecord_StringAtPlus4` with ecx = 3, then the same `%s%s` plus `\` or empty prefix as `GetPackageInfo`. The int at `mail+0x118` must be `> 0`, `<= DAT_00c0da34`, and the dword at `DAT_00c0da30 + id*4` must be nonzero. That hit appends the C string at `row+4` and pushes the buffer. If the id misses and the dword at `mail+0x120` is nonzero, `ItemStats_GetOrQuery` at `0x0055ba30` (not entered) is called with ecx = `0x00c0e2a0`, that dword, an 8-byte zero local, and `InboxItem_SignalEventIfNameFlag` at `0x004af0a0` (not entered). A nonzero result appends `InventoryIcon_OrQuestionMark` at `0x005d88b0` (not entered) of the dword at `result+0x18`, cap `0x104`, and pushes the buffer. Any other miss pushes nil.
2. The same prefix is written again. The int at `mail+0x11c` must be `>= 0`, `<= DAT_00c0d714`, and `DAT_00c0d710 + id*4` must be nonzero. Then the same item-stats call uses the dword at that row's `+4`. A nonzero result appends the icon at `result+0x18` and pushes the buffer. Else nil.

A byte flag is 1 when the int at `mail+0x11c` equals `0x3d`, else 0. The third value is the switch on the dword at `mail+4`, jump table at `0x004af068`:

- 0: if the flag is 1, `FrameScript_GetText` at `0x00703bf0` (not entered) of the C string `GM_EMAIL_NAME` at `0x008463a8`, then push that C string. If the flag is 0, `NameCache_GetOrQuery` at `0x0055f080` (not entered) with ecx = `0x00c0e228`, the two dwords at `mail+8` and `mail+0xc`, the pointer `mail+8`, and `InboxHeader_SignalEventIfNameFlag` at `0x004af080` (not entered). A zero result pushes nil. A nonzero result pushes that pointer.
- 1: nil.
- 2: the int at `mail+0x10` must be `>= 0`, `<= DAT_00c0dffc`, and `DAT_00c0dff8 + id*4` nonzero. Push the C string at `row + DAT_00c0e080*4 + 0x10`. Else nil.
- 3: `DBCache_CreatureStats_C_GetOrRequest` at `0x00556aa0` (not entered), ecx = `0x00c0e354`, the dword at `mail+0x10`, a zeroed 8-byte local, and `0x004af080`. A zero result pushes nil. Else push the dword at `result+0`.
- 4: `DBCache_GameObjectStats_C_GetOrRequest` at `0x00558560` (not entered), ecx = `0x00c0e318`, the dword at `mail+0x10`, and `0x004af080`. A zero result pushes nil. Else push the dword at `result+8`.
- greater than 4: no push.

Then:

4. If bit 3 (value 8) of the byte at `mail+0x148` is set, `FrameScript_GetText` of `COD_PAYMENT` at `0x0084639c` is passed to `SStr_PrintfVaStack` with the pointer `mail+0x14`, a `0x200`-byte stack buffer, and that buffer is pushed. If the bit is clear, the C string at `mail+0x14` is pushed directly.
5. Signed int at `mail+0x140`.
6. Signed int at `mail+0x144`.
7. Float at `mail+0x14c`.
8. 1.0 if the dword at `mail+0x120` is nonzero, else nil.
9. 1.0 if bit 0 of `mail+0x148` is set, else nil.
10. 1.0 if bit 1 of `mail+0x148` is set, else nil.
11. 1.0 if bit 2 of `mail+0x148` is set, else nil.
12. 1.0 if the dword at `mail+4` is 0 and the `0x3d` flag is 0. Otherwise nil.
13. If value 12 was 1.0, the next push is nil. If value 12 was nil and the `0x3d` flag is 1, the next push is 1.0 and the function returns `0xd` at `0x004aefef`. If the flag is 0, the shared exit pushes nil.

Sends no opcode in this body.

## GetInboxText

`GetInboxText` at `0x004af110`, catalog name `GetInboxText`, size 555.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x008463dc` and return 0. `Crt_chkstk_Probe` at `0x0040a280` (not entered) runs on entry.

Truncate, subtract 1, unsigned `>= DAT_00b6efc0` or a zero mail pointer at `DAT_00b6ef54 + index*4`: three nils, then the shared fourth nil, return 4.

Otherwise ecx = that 0-based index and `Mail_MarkAsReadSetDaysLeft3` at `0x004adcd0` (entered) runs before the text is built. That callee sends only when the index is still `< DAT_00b6efc0` and bit 0 of `mail+0x148` is clear. It appends uint32 `0x247` through `CDataStore_AppendU32` at `0x00418190` (not entered), appends the two dwords `DAT_00b6ef88` and `DAT_00b6ef8c` through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (not entered), appends the first dword of the mail record, then `TheSendFanIn` at `0x005ab630` (not entered). It then ORs 1 into the dword at `mail+0x148`. If the int at `mail+0x144` is 0 and the float at `mail+0x14c` is greater than the float 3.0 at `0x0080297c`, it stores `0x40400000` at `mail+0x14c`. Then `FrameScript_SignalEvent` at `0x00703e50` (not entered) and the byte store `DAT_00b6efcc = 1`. `CDataStore_FreeBuffer` at `0x00417bd0` (not entered) is also called. A set bit or a high index returns from the callee without the append. `GetInboxText` still builds four returns.

Return 4:

1. Body. If the dword at `mail+0x114` is nonzero, `ItemTextCache_FindOrRequest` at `0x00569980` (not entered) is called with that dword and `InboxText_SignalEventIfFlag` at `0x004af340` (not entered). A zero result, or a result with the dword at `mail+4` equal to 2, pushes nil. Otherwise `TheActivePlayerGetter` at `0x00468550` (not entered), `QuestTextParser_ExpandTokens` at `0x00506f70` (not entered) with `0x1f40`, `ChatFrame_FilterProfanity` at `0x004a1a60` (not entered), then the C string. If `mail+0x114` is 0, the int at `mail+0x25c` must be `> 0`, `<= DAT_00c0dac0`, and `DAT_00c0dabc + id*4` nonzero. That path expands the C string at `row + DAT_00c0e080*4 + 4` with the same `0x1f40` and does not call the profanity filter. Any miss pushes nil.
2. The int at `mail+0x11c` must be `>= 0`, `<= DAT_00c0d714`, and `DAT_00c0d710 + id*4` nonzero. Push the C string at that row's `+8`. Else nil.
3. Nil when `mail+0x114` is 0 and `mail+0x25c` is 0, or bit 2 of `mail+0x148` is set, or `mail+0x11c` equals `0x3d`. Otherwise 1.0.
4. 1.0 if the dword at `mail+0x250` is nonzero, else nil.

## GetInboxInvoiceInfo

`GetInboxInvoiceInfo` at `0x004af360`, catalog name `GetInboxInvoiceInfo`, size 584.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x0084642c` and return 0.

Truncate, subtract 1. Unsigned `>= DAT_00b6efc0`, or a zero pointer at `DAT_00b6ef54 + index*4`, or a zero dword at `mail+0x114`, or a zero dword at `mail+0x250`: the miss path. Miss is three nils and four 0.0, return 7.

Hit: `ItemTextCache_FindOrRequest` of the dword at `mail+0x114`. A zero result is the miss path. `ITEM_SUFFIX_TEMPLATE` at `0x005d8b00` (not entered) is called with the dwords at `mail+0x250` and `mail+0x254`. The dword at `mail+0x258` selects a parse. Locals at ebp-0x10, ebp-0x18, ebp-0x14, ebp-0x1c, and ebp-0x20 are zeroed first (ebp-0x10 is an 8-byte slot whose high half is ebp-0xc).

- Equal to 2: `Crt_sprintf_CntStrlen` at `0x0073fb5d` (not entered) with the cached text, the C string `%16I64X:%d:%d:%d:%d` at `0x00846418`, then pointers ebp-0x10, ebp-0x18, ebp-0x14, ebp-0x1c, ebp-0x20.
- Equal to 1: the same callee with `%16I64X:%d:%d` at `0x00846408` and pointers ebp-0x10, ebp-0x18, ebp-0x14. The other two locals stay 0.
- Any other value: the callee is not called.

`NameCache_GetOrQuery` then receives the 8 bytes at ebp-0x10 and `InboxInvoice_SignalEventIfNameFlag` at `0x004af5b0` (not entered). A zero result is the miss path.

Seven values, return 7:

1. The C string `seller` at `0x00846400` if `mail+0x258` equals 2, otherwise the C string `buyer` at `0x008463f8`.
2. The suffix-template buffer.
3. The name-cache pointer.
4. The uint32 at ebp-0x18, `fild` of a qword whose high dword is 0.
5. The uint32 at ebp-0x14, same way.
6. The uint32 at ebp-0x1c, same way.
7. The uint32 at ebp-0x20, same way.

This body does not append an opcode.

## GetInboxItem

`GetInboxItem` at `0x004af5d0`, catalog name `GetInboxItem`, size 507.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00846450` and return 0.

Truncate, subtract 1. Unsigned `>= DAT_00b6efc0`, a zero mail pointer, or a zero dword at `mail+0x120`: miss. Miss is nil, nil, 0.0, 0.0, nil, return 5.

Hit: `ItemStats_GetOrQuery` with ecx `0x00c0e2a0`, the dword at `mail+0x120`, a zeroed 8-byte local, and `0x004af0a0`. A zero result is the miss path. `ITEM_SUFFIX_TEMPLATE` gets `mail+0x120` and `mail+0x128`.

Five values, return 5:

1. The suffix-template C string.
2. `%s%s%s` into a `0x104` stack buffer: `ItemRecord_StringAtPlus4` with ecx = 3, then `\` or the empty string, then `InventoryIcon_OrQuestionMark` of the dword at `stats+0x18`.
3. The byte at `mail+0x130`, zero-extended, as a number.
4. If the dword at `stats+0x2c` is 0, the number -1. Else the signed int at `stats+0x1c`.
5. `TheActivePlayerGetter`, then `TheTypedLookup` at `0x00468460` (not entered) with ecx = `0x10`, edx = the C string at `0x008364b4`, and the two guid halves plus `0x90`. If that returns 0, push 1.0. If it returns nonzero, `Spell_TestUnitCanUseRecord` at `0x005ea930` (not entered) is called with the stats pointer. A nonzero test pushes 1.0. A zero test pushes nil.

Sends no opcode in this body.

## GetSpellTabInfo

`GetSpellTabInfo` at `0x004b3ce0`, catalog name `GetSpellTabInfo`, size 353.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00846918` and return 0.

Truncate, subtract 1. Unsigned `>= DAT_00b71170`, or a zero pointer at `DAT_00b71160 + index*4`: nil, nil, 0.0, 0.0, return 4.

The tab pointer's first dword:

- 0: `FrameScript_GetText` of `GENERAL` at `0x00846910`, then the C string `Interface\Icons\Ability_Kick` at `0x008468f0`.
- Negative, or greater than `DAT_00c0d930`, or a zero row at `DAT_00c0d92c + id*4`: nil, and the icon is also nil.
- A live row: push the C string at `row + DAT_00c0e080*4 + 0xc`. The int at `row+0x54` must be `>= 0`, `<= DAT_00c0d7f0`, and `DAT_00c0d7ec + id*4` nonzero. Push the C string at that icon row's `+4`. Else nil.

Then `GetSpellTabInfo_PriorSum` at `0x004b2580` (entered) with ecx = the 0-based index. If ecx is 0 or `>= DAT_00b71170` it returns 0. Otherwise it adds the int at `tab[i]+4` for i from ecx-1 down through 0. That sum is the third number. The fourth number is the uint32 at `tab+4`, zero-extended to a qword before `fild`. Return 4. Sends no opcode.

## GetShapeshiftFormInfo

`GetShapeshiftFormInfo` at `0x004b45c0`, catalog name `GetShapeshiftFormInfo`, size 577.

Argument: one number, Lua slot 1. `lua_tonumber` of slot 1 is compared with the double 0.0 at `0x00802970` (`fcomp`, `fnstsw`, `test ah, 0x44`). Equal: `luaL_error` with the C string at `0x00846a6c` and return 0. Not equal: read slot 1 again, truncate, subtract 1.

`TheActivePlayerGetter`, then `TheTypedLookup` with ecx = `0x10`, edx = the C string at `0x008364b4`, the two guid halves, and `0x90`. The 0-based index must be `< DAT_00b71104` (unsigned), the lookup must be nonzero, the dword at `DAT_00b71108 + index*4` must be `>= 0` and `<= DAT_00c0d78c`, and `DAT_00c0d788 + that*4` must be nonzero. Any miss pushes four nils and returns 4.

The record is that last pointer. Three dwords at `record+0x16c` are scanned for `0x24`. On a hit at slot n, a local becomes the dword at `record+0x1a8 + n*4`. No hit leaves it 0.

The active flag starts at 0 and the icon id is the int at `record+0x1d4`, except:

- The local is nonzero and the byte at `[lookup+0x110]+0x212` equals it: flag = 1, and the int at `record+0x1d8` replaces the icon id when that int is nonzero.
- The local is 0 and the dword at `record+0x1d8` is nonzero: scan 48 dwords at `[lookup+0x110]+0xa4` (indexes 0 through `0x2f`) for the record's first dword. On a match, the byte at `[lookup+0x110] + 0x164 + index/2` is shifted right by `(index & 1) * 4` and bit 0 is tested. A set bit takes the same flag = 1 path and prefers `record+0x1d8` when it is nonzero.

The icon id must be `>= 0`, `<= DAT_00c0d7f0`, and `DAT_00c0d7ec + id*4` nonzero, or the first push is nil. Otherwise the first push is the C string at that row's `+4`. The second push is always the C string at `record + DAT_00c0e080*4 + 0x1e0`.

Third: 1.0 if the flag is 1, else nil. Fourth: if the flag is 1, 1.0. If the flag is 0, `Spell_C_CanCastOnTarget` at `0x006e3d60` (not entered) is called with ecx = the record; a nonzero byte return pushes 1.0 and a zero byte pushes nil. Return 4. Sends no opcode.

## GetShapeshiftFormCooldown

`GetShapeshiftFormCooldown` at `0x004b49a0`, catalog name `GetShapeshiftFormCooldown`, size 266.

Argument: one number, Lua slot 1. The same compare with the double 0.0 at `0x00802970`: equal calls `luaL_error` with the C string at `0x00846ab4` and returns 0. Not equal: read slot 1 again, truncate, subtract 1.

Unsigned `>= DAT_00b71104`: push 0.0, 0.0, and 1.0, return 3.

In range: the spell id is the dword at `DAT_00b71108 + index*4`. `SpellHistory_PickLatestWindow_Cat0` at `0x006e2ea0` (entered) calls `SpellHistory_PickLatestWindow` at `0x006e13e0` (not entered) with a fixed 0 in the category slot. The three out uint32s are written through ebp-4, ebp-8, and ebp-0xc, which were zeroed first. Pushed numbers, return 3:

1. The uint32 at ebp-4, times the double 0.001 at `0x00801608`.
2. The uint32 at ebp-8, times that same double.
3. The uint32 at ebp-0xc, not scaled.

Sends no opcode.

## GetBinding

`GetBinding` at `0x004b7f60`, catalog name `GetBinding`, size 153.

Argument: one number, Lua slot 1. `lua_isnumber` of slot 1 is 0: `luaL_error` with the C string at `0x00847080` and return 0.

Truncate, subtract 1. A local C-string pointer is set to `0x00882748`. `GetBinding_WriteMatch` at `0x004b7c80` (entered) is thiscall on `DAT_00b71290`, with the 0-based index and that out pointer. It walks the pointer at `this+0x14`. A pointer whose low bit is 1, or a zero pointer, ends the walk. A node whose dword at `+0x18` equals the index stores the dword at `node+0x14` through the out pointer and returns. The next node is the dword at `([this+0xc] + node + 4)`, with the same low-bit rule. No match leaves the empty string.

The first Lua value is that C string. `UIBindings_FindField14_ByName1c_AndInt18` at `0x004b7d20` (not entered) is then called on `DAT_00b71290` with that C string and an int that starts at 0 and increases by 1. Each nonzero return is pushed as a C string. The loop stops on 0. The Lua return count is 1 plus the number of nonzero finds. If the first find is 0, the count is 1 and only the first string was pushed. Sends no opcode.

## GetBindingKey

`GetBindingKey` at `0x004b80a0`, catalog name `GetBindingKey`, size 118.

Argument: Lua slot 1 must have type tag 3 or 4. Failure: `luaL_error` with the C string at `0x008470c4` and return 0.

`lua_tostring_Index2adr` of slot 1 (not entered, `0x006f3690`). `UIBindings_FindField14_ByName1c_AndInt18` on `DAT_00b71290` with that C string and an int starting at 0. Each nonzero return is pushed. The Lua return count is the number of pushes. A first return of 0 pushes nothing and returns 0. Sends no opcode.

## GetBindingAction

`GetBindingAction` at `0x004b8120`, catalog name `GetBindingAction`, size 88.

Argument: Lua slot 1 must have type tag 3 or 4. Failure: `luaL_error` with the C string at `0x008470e4` and return 0.

`lua_tostring_Index2adr` of slot 1, then `JenkinsHash_LookupDword1c_MaskFieldCc` at `0x004b7da0` (not entered) on `DAT_00b71290` with that C string. A zero return is replaced with the empty C string at `0x00882748`. One C string is pushed. Return 1. Sends no opcode.

## GetRaidTargetIndex

`GetRaidTargetIndex` at `0x004bb4b0`, catalog name `GetRaidTargetIndex`, size 127.

Argument: Lua slot 1 must have type tag 3 or 4. Failure: `luaL_error` with the C string at `0x00847470` and return 0.

`lua_tostring_Index2adr` of slot 1, then `ScriptEvents_ResolveUnitToken` at `0x00515970` (not entered). The two returned halves go to `RaidTarget_IndexForGuid` at `0x004bb190` (entered). That scans eight pairs: low dword at `DAT_00b71368 + i*8`, high dword at `DAT_00b7136c + i*8`, i from 0 through 7. A match returns i. No match returns 8.

If the result is 8, push nil and return 1. Otherwise push `(result + 1)` as a number and return 1. Sends no opcode.

## GetRaidRosterInfo

`GetRaidRosterInfo` at `0x004bb560`, catalog name `GetRaidRosterInfo`, size 696.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x008474a0` and return 0.

Truncate, subtract 1 (`dec` at `0x004bb5bb`). Unsigned `>= DAT_00b713e0`, or a zero pointer at `0x00b712a8 + index*4`: the miss path. Miss is nil, 0.0, 1.0, 1.0, nil, nil, nil, nil, nil, return 9.

Hit: `NameCache_GetOrQuery` with the two dwords at `roster+0` and `roster+4`. A zero result is the miss path. Nine values, return 9:

1. The name-cache C string.
2. The signed int at `roster+0xc` (`fild` dword).
3. The uint32 at `roster+8`, zero-extended to a qword before `fild`. It is not incremented.
4. `TheTypedLookup` with the two dwords at `roster+0` and `roster+4` and stack immediate `0x2a4`. Nonzero: the signed int at `[object+0x110]+0x70`. Zero and bit 0 of the byte at `roster+0x18` set: the uint16 at `roster+0x22`. Otherwise 0.0.
5 and 6. The int at `name+0x140` must be `>= 0`, `<= DAT_00c0def8`, and `DAT_00c0def4 + id*4` nonzero. Push the C string at `row + DAT_00c0e080*4 + 0x14`, then the C string at `row+0x38`. Else two nils.
7. If the typed lookup was nonzero, the id is the dword at `DAT_00b4e314`. If it was zero and bit 0 of `roster+0x18` is set, the id is the uint16 at `roster+0x24`. That id must be `>= 0`, `<= DAT_00c0e04c`, and `DAT_00c0e048 + id*4` nonzero, or this value is nil. A live row pushes the C string at `row + DAT_00c0e080*4 + 0x2c`. If the lookup was zero and bit 0 is clear, this value is `FrameScript_GetText` of `PLAYER_OFFLINE` at `0x00847490`, and value 8 below is forced to nil.
8. 1.0 on the id path above. Nil on the `PLAYER_OFFLINE` path.
9. If the lookup was nonzero: 1.0 when the int at `[object+0x110]+0x40` is `<= 0`, else nil. If the lookup was zero: 1.0 only when bits 2 and 0 of `roster+0x18` are both set, else nil. On the offline path bit 0 is clear, so this value is nil.

Sends no opcode.

## GetTradeTargetItemInfo

`GetTradeTargetItemInfo` at `0x004c00f0`, catalog name `GetTradeTargetItemInfo`, size 582.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00847bf4` and return 0.

Truncate, subtract 1. The int must be `>= 0` and `< 7` (`cmp` with 7, `jge` misses). The item id is the dword at `0x00b714f4 + index*4`. Zero misses.

`ItemStats_GetOrQuery` with ecx `0x00c0e2a0`, that id, the two dwords `DAT_00b71728` and `DAT_00b7172c`, and `ItemStatsCallback_SignalWhenFlag` at `0x004c0340` (not entered). A zero result misses.

Miss and the short success both return 6 (`mov eax, 6` at `0x004c032f`). Miss pushes nil, nil, 0.0, 0.0, nil, nil.

Hit:

1. `ITEM_SUFFIX_TEMPLATE` of the item id and the dword at `0x00b714b8 + index*4`, then that C string.
2. `%s%s%s` in a `0x104` buffer: `ItemRecord_StringAtPlus4` with ecx = 3, `\` or empty, `InventoryIcon_OrQuestionMark`.
3. The signed int at `0x00b71708 + index*4`.
4. If the dword at `stats+0x2c` is 0, -1, else the signed int at `stats+0x1c`.
5. `TheActivePlayerGetter` and `TheTypedLookup` with `0x90`, the same shape as `GetInboxItem`. Lookup 0, or `Spell_TestUnitCanUseRecord` nonzero: 1.0. The test returning 0: nil.
6. Only when the 0-based index equals 6. `Trade_ItemRecordAtSlot` at `0x005d3fa0` (entered) is called with ecx = 0, so it returns the dword at `0x00c4bed8`. That dword must be `> 0`, `<= DAT_00c0d78c`, and `DAT_00c0d788 + id*4` nonzero. The push is the C string at `row + DAT_00c0e080*4 + 0x1e0`, and the function returns 6 immediately. Any miss of that test pushes nil as value 6 and still returns 6.

Sends no opcode.

## GetTradeTargetItemLink

`GetTradeTargetItemLink` at `0x004c0360`, catalog name `GetTradeTargetItemLink`, size 238.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00847c1c`. The failure path, an index outside 0 through 6, a zero dword at `0x00b714f4 + index*4`, or a zero `ItemStats_GetOrQuery`, pushes nothing and returns 0. The stats call passes a zeroed 8-byte local and a zero callback pointer, not the trade guid.

Hit: `ITEM_SUFFIX_TEMPLATE` of the item id and the dword at `0x00b714b8 + index*4`. `FormatItemLink` at `0x0052adb0` (not entered) is called with the dword at `0x00b715c0 + index*4`, the dword at `0x00b714b8 + index*4`, the dword at `0x00b715a0 + index*4`, and a 256-byte stack buffer. That C string is pushed. Return 1. Sends no opcode.

## GetTradePlayerItemInfo

`GetTradePlayerItemInfo` at `0x004c0450`, catalog name `GetTradePlayerItemInfo`, size 508.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00847c44` and return 0.

Truncate, subtract 1. If the int is `< 0` or `>= 7`, both guid halves are 0. Otherwise the low dword is `0x00b716d0 + index*8` and the high dword is `0x00b716d4 + index*8`. `TheTypedLookup` is called with those two dwords, stack immediate `0x2cb`, ecx = 2, and edx = the C string at `0x00847b7c`.

A zero lookup pushes nil, nil, 0.0, 0.0, nil, and returns 5.

Hit, return 5:

1. `Item_C_FormatSuffixName` at `0x005d8bc0` (not entered) into a `0x100` stack buffer, then that C string.
2. `%s%s%s` in a `0x104` buffer: `ItemRecord_StringAtPlus4` with ecx = 3, `\` or empty, `ItemIcon_DisplayIdOrQuestion` at `0x005d8af0` (not entered).
3. The signed int at `[item+0x114]+0x20`.
4. `TheActivePlayerGetter`, then `ItemStats_GetOrQuery` of the dword at `[item+8]+0xc` with `0x004c0340`. If that returns 0 or `stats+0x2c` is 0, the number is -1. Else it is the signed int at `stats+0x1c`.
5. Only a 0-based index of 6 calls `Trade_ItemRecordAtSlot` with ecx = 1, so the dword at `0x00c4bed8 + 4`. The same bounds as the target's sixth value (`> 0`, `<= DAT_00c0d78c`, live row). The C string is at `row + DAT_00c0e080*4 + 0x1e0`. A miss pushes nil.

Sends no opcode.

## GetTradePlayerItemLink

`GetTradePlayerItemLink` at `0x004c0650`, catalog name `GetTradePlayerItemLink`, size 129.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00847c6c`. An index outside 0 through 6 uses guid halves 0. The two dwords are the same `0x00b716d0` / `0x00b716d4` pair as `GetTradePlayerItemInfo`. `TheTypedLookup` is called with stack immediate `0x304`. A zero lookup pushes nothing and returns 0. A nonzero lookup calls `Item_FormatLinkWithSuffix` at `0x0052ae00` (not entered) and pushes that C string. Return 1. Sends no opcode. The ecx and edx immediates at this `TheTypedLookup` were not read.

## GetWorldStateUIInfo

`GetWorldStateUIInfo` at `0x004c5a70`, catalog name `GetWorldStateUIInfo`, size 395.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00848488` and return 0.

Truncate, subtract 1. Unsigned `< DAT_00b71e78`: the id is the dword at `DAT_00b71e7c + index*4`. A negative id pushes 0.0 and returns 1. Unsigned `>= DAT_00b71e78`: the id is forced to 0 and the record lookup still runs. The id must be `<= DAT_00c0d570` and `DAT_00c0d56c + id*4` must be nonzero. A miss pushes 0.0 and returns 1.

`WorldState_ValueAtId` at `0x004c5810` (entered): if `DAT_00b71ed0` is `0xffffffff`, return 0. Otherwise walk the chain at `DAT_00b71ec8` for bucket `DAT_00b71ed0 & id`. A pointer with the low bit set, or a zero pointer, ends the walk. A node whose first dword equals the id returns the uint32 at `node+0x18`. No node returns 0.

Ten values, return `0xa`:

1. If the dword at `record+0x5c` is 0, the constant 1.0. If it is nonzero, `WorldState_ValueAtId` of that dword, as a signed int.
2. `WorldState_ExpandWTokenText` at `0x00508560` (not entered) with ecx = the C string at `record + DAT_00c0e080*4 + 0x10`, edx = a `0x100` stack buffer, and a pushed `0x100`. The buffer is pushed.
3. The C string at `record+0xc`.
4. The C string at `record+0x64`.
5. The C string at `record + DAT_00c0e080*4 + 0x34`.
6. The C string at `record + DAT_00c0e080*4 + 0x68`.
7. The C string at `record+0x8c`.
8. `WorldState_ValueAtId` of the dword at `record+0x90`.
9. `WorldState_ValueAtId` of the dword at `record+0x94`.
10. `WorldState_ValueAtId` of the dword at `record+0x98`.

Sends no opcode.

## GetInventoryItemTexture

`GetInventoryItemTexture` at `0x004c82a0`, catalog name `GetInventoryItemTexture`, size 579.

Arguments: Lua slot 1 must have type tag 3 or 4, and Lua slot 2 is the slot passed to `InventorySlot_StoreTruncMinus1_IfInBand`. A bad type: `luaL_error` with the C string at `0x008488f8` and return 0. The slot helper returning 0: `luaL_error` with the C string at `0x008488c4` and return 0.

`lua_tostring_Index2adr` of slot 1, `ScriptEvents_LookupUnit` at `0x00515940` (not entered), then `Player_C_CanInspectUnit` at `0x004944a0` (not entered). A zero inspect result pushes nil and returns 1.

The stored slot equal to -1: the 8 bytes at `[unit+8]` are compared with `TheActivePlayerGetter`, twice. Both compares must match. The id is then the dword at `[[unit+0xe68]+0x102c]`, or 0 if either compare failed. A zero id pushes nil. A nonzero id calls the code pointer at `[[unit]+0] + 0x10` with that id and 0, then `Bag_C_SumStackField20` at `0x00622130` (not entered). A zero sum pushes nil. A nonzero sum calls `ItemStats_GetOrQuery` with ecx `0x00c0e2a0`, the id, the guid at `[unit+8]`, and `Inventory_FirePlayerChanged` at `0x004c84f0` (not entered). A zero stats result pushes nil. A nonzero result builds `%s%s%s` with `ItemRecord_StringAtPlus4` ecx = 3, `\` or empty, and `InventoryIcon_OrQuestionMark` of the dword at `stats+0x18`.

Any other stored slot: `Player_C_VisibleItemSlot` at `0x005f0d60` (not entered) with the slot. If that returns nonzero and the dword at `result+8` is nonzero, the display id is `Item_C_StatsDword18` at `0x0062eb40` (not entered). Otherwise the code pointer at `[[unit]+0] + 0x10` is called with the slot, then `Bag_C_ItemAtSlot` at `0x006228a0` (not entered) with ecx = `unit+0x1d38`. A zero item, or `Object_TestE4Mask1` at `0x00614ea0` (not entered) returning nonzero, pushes nil. Otherwise the display id is `ItemStats_GetDisplayId` at `0x005da0b0` (not entered). A zero display id pushes nil. A nonzero id uses the same `%s%s%s` path, and `InventoryIcon_OrQuestionMark` is called with ecx equal to that display id, not `+0x18`.

One C string, return 1, or nil and return 1. Sends no opcode.

## GetInventoryItemBroken

`GetInventoryItemBroken` at `0x004c8590`, catalog name `GetInventoryItemBroken`, size 232.

Same two arguments and the same two `luaL_error` returns of 0. The usage C string is at `0x00848958`. The invalid-slot C string is at `0x00848924`.

`lua_tostring` of slot 1, `ScriptEvents_LookupUnit`, `Player_C_CanInspectUnit`. A zero inspect result, a stored slot of -1, or `Bag_C_ItemAtSlot` of ecx `unit+0x1d38` returning 0: push nil, return 1.

The record is the pointer at `item+0x114`. Push 1.0 and return 1 only when bit 3 (value 8) of the byte at `record+0x3c` is clear, the uint32 at `record+0xa4` is nonzero, and the uint32 at `record+0xa0` is 0. Every other case pushes nil and returns 1. Sends no opcode.

## GetInventoryItemCount

`GetInventoryItemCount` at `0x004c8680`, catalog name `GetInventoryItemCount`, size 592.

Same two arguments. Usage C string at `0x008489b4`. Invalid-slot C string at `0x00848984`. Either failure: `luaL_error` and return 0.

`lua_tostring` of slot 1, `ScriptEvents_LookupUnit`, `Player_C_CanInspectUnit`. A zero inspect result pushes 1.0 and returns 1.

Stored slot -1: the same double guid compare of `[unit+8]` with `TheActivePlayerGetter`. Both must match, and the id is `[[unit+0xe68]+0x102c]`. A zero id pushes 1.0. A nonzero id calls the code pointer at `[[unit]+0] + 0x10` with that id and 0, then `Bag_C_SumStackField20`, and pushes that int. Return 1.

Any other slot: `Bag_C_ItemAtSlot` with ecx `unit+0x1d38`. A zero item pushes 1.0 and returns 1. Bit 2 of the uint32 at `[[item+8]+8]` is tested (`shr` 2, `test` bit 0).

- Bit clear: push the signed int at `[item+0x114]+0x20`. Return 1.
- Bit set and the stored slot is `> 0x16`: push 0.0. Return 1.
- Bit set and the slot is `<= 0x16`: walk records of stride `0x74` at `DAT_00c0db90`, count `DAT_00c0db94`. `ItemStats_GetClass` at `0x005d9f30` (not entered) must equal the dword at `record+0`, and `ItemStats_GetSubClass` at `0x005d9f90` (not entered) must equal the dword at `record+4`. On a match, bit 2 of the uint32 at `record+0x14` must be set. Then the code pointer at `[[item]+0] + 0x10` is called with -1 and 0, and `Bag_C_SumStackField20` runs. A result `> 0` repeats that pair and pushes the second result. A result `<= 0` pushes 0.0. No matching row, or a match whose bit 2 is clear, pushes 0.0. Return 1.

Sends no opcode.

## GetInventoryItemQuality

`GetInventoryItemQuality` at `0x004c88d0`, catalog name `GetInventoryItemQuality`, size 398.

Same two arguments. Usage C string at `0x00848a14`. Invalid-slot C string at `0x008489e0`. Either failure returns 0 from `luaL_error`.

Inspect failure pushes nil and returns 1. Stored slot -1 uses the same double guid compare and `[[unit+0xe68]+0x102c]`. A zero id pushes nil. A nonzero id calls `ItemStats_GetOrQuery` with ecx `0x00c0e2a0`, that id, the guid at `[unit+8]`, and `0x004c84f0`. Any other slot calls `Bag_C_ItemAtSlot` with ecx `unit+0x1d38`. A zero item pushes nil. A live item calls `ItemStats_GetOrQuery` of the dword at `[item+8]+0xc` with a zeroed 8-byte local and a zero callback.

A zero stats result pushes nil and returns 1. A nonzero result pushes -1 if `stats+0x2c` is 0, else the signed int at `stats+0x1c`. Return 1. Sends no opcode.

## GetInventoryItemCooldown

`GetInventoryItemCooldown` at `0x004c8a60`, catalog name `GetInventoryItemCooldown`, size 430.

Same two arguments. Usage C string at `0x00848a74`. Invalid-slot C string at `0x00848a40`. Either failure returns 0 from `luaL_error`.

A stored slot of -1 pushes 0.0, 0.0, 0.0 and returns 3. A failed inspect, a zero `Bag_C_ItemAtSlot` (`unit+0x1d38`), a zero `ItemStats_GetOrQuery` of `[item+8]+0xc`, a zero dword at `stats+0x11c`, or a nonzero dword at `stats+0x144` together with a zero dword at `[item+0x114]+0x28`, also pushes three 0.0 and returns 3.

The other path calls `ItemStats_ReturnLatestOpenSpellWindow` at `0x006e2ed0` (not entered) with ecx = the dword at `[item+8]+0xc` and outs ebp-4, ebp-8, and ebp-0xc, zeroed first. Return 3:

1. The uint32 at ebp-4 times the double 0.001 at `0x00801608`.
2. The uint32 at ebp-8 times that double.
3. The uint32 at ebp-0xc, not scaled.

Sends no opcode.

## GetInventoryItemLink

`GetInventoryItemLink` at `0x004c8c10`, catalog name `GetInventoryItemLink`, size 385.

Same two arguments. Usage C string at `0x00848ad0`. Invalid-slot C string at `0x00848aa0`. A bad type or a rejected slot returns 0 and does not push. A stored slot of -1 also returns 0 without a push.

Inspect must be nonzero. The 8 bytes at `[unit+8]` are compared once with `TheActivePlayerGetter`.

- Equal: `Bag_C_ItemAtSlot` with ecx `unit+0x1d38` and the stored slot. A zero item returns 0. A live item calls `Item_FormatLinkWithSuffix` and pushes that C string. Return 1.
- Not equal: `Player_C_VisibleItemSlot`. The result must be nonzero and the dword at `result+8` must be nonzero. `ItemStats_GetOrQuery` of that dword, with a zeroed 8-byte local and a zero callback, must return nonzero. `ITEM_SUFFIX_TEMPLATE` gets the dword at `visible+8` and the uint16 at `visible+0x28`. `FormatItemLink` gets the dword at `visible+0xc`, that same uint16, a 0, and a stack buffer. That C string is pushed. Return 1.

Any other miss returns 0 and pushes nothing. Sends no opcode.

## GetInventoryAlertStatus

`GetInventoryAlertStatus` at `0x004c94b0`, catalog name `GetInventoryAlertStatus`, size 117.

Argument: one number, Lua slot 1. Not a number: `luaL_error` with the C string at `0x00848cbc` and return 0.

Truncate, subtract 1. If that unsigned int is `< DAT_00b71f5c`, the value is the signed int at `DAT_00b71f60 + index*4`. Otherwise the value is 0. That int is pushed. Return 1. There is no nil. Sends no opcode.

Not entered: 0x0040a280, 0x00417bd0, 0x00418190, 0x00418370, 0x00468460, 0x00468550, 0x004944a0, 0x004a1a60, 0x004af080, 0x004af0a0, 0x004af340, 0x004af5b0, 0x004c0340, 0x004c84f0, 0x00506f70, 0x00508560, 0x00515940, 0x00515970, 0x0052adb0, 0x0052ae00, 0x0053f810, 0x00556aa0, 0x00558560, 0x0055ba30, 0x0055f080, 0x00569980, 0x005ab630, 0x005d88b0, 0x005d8af0, 0x005d8b00, 0x005d8bc0, 0x005d9f30, 0x005d9f90, 0x005da0b0, 0x005ea930, 0x005f0d60, 0x00614ea0, 0x00622130, 0x006228a0, 0x0062eb40, 0x0064a760, 0x0064a7f0, 0x006e13e0, 0x006e2ed0, 0x006e3d60, 0x006f2f30, 0x006f3400, 0x006f34d0, 0x006f3620, 0x006f3690, 0x006f37f0, 0x006f3810, 0x006f3890, 0x006f4940, 0x00703bf0, 0x00703e50, 0x0073fb5d
