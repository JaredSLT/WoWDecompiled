# script-28

Script bodies below. On entry `ecx` is the Lua state unless a section says the state is a stack argument. A usage string is the `luaL_error` text, not the read set. An outbound opcode is recorded only where an append immediate was measured. `lua_pushnumber` of `0` then `0x3ff00000` is the double 1.0. `0xffffd8f0` is the registry index passed in `edx`.

A framescript method resolves index 1 before the named argument. If its type-id uint32 is 0, it increments the uint32 at `0x00ceef6c` and stores that value back into the type id. Index 1 must be type tag 5. Otherwise `luaL_error` with `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`. It then calls `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` with key 0, `lua_touserdata` at `0x006f3740` with `edx` `0xffffffff`, and `Lua_lua_settop` at `0x006f3080` with `edx` `0xfffffffe`. A null userdata uses `Attempt to find 'this' in non-framescript object` at `0x00847ec0`. Otherwise it calls the dword at `[[object]+0x10]` with the type id pushed and tests `al`. Zero uses `Wrong object type for member function` at `0x00847e98`. Where the bytes after `luaL_error` clear the object and fall through, that continuation runs only if `luaL_error` returns. The name used in a `%s` error is the `eax` of the dword at `[[object]+4]`, or the C string `<unnamed>` at `0x0084c7f0` when that `eax` is 0.

## DoTradeSkill

`0x00500280`, catalog name `DoTradeSkill`, size 159. Arguments: index at stack 1, optional repeat at stack 2. Return count 0. Failure return 0. No opcode appended in this body.

Index 1 must be a number (`lua_isnumber` at `0x006f34d0`, `edx` 1). If not, `luaL_error` with `Usage: DoTradeSkill(index [, repeat])` at `0x0084e93c` and return 0. Index 1 is `lua_tonumber` at `0x006f3620` then `TheTruncateItCalls` at `0x0040a2b0`, then `dec`. Index 2 is a number only if `lua_isnumber` with `edx` 2 is nonzero; then it is truncated. Otherwise the repeat stays 1.

The decremented index must be unsigned `<` the uint32 at `0x00bde04c`. The record is the uint32 at `[0x00bddfc0] + index*4`. A zero pointer returns 0. Otherwise read the uint32 at the record's `at_0x18`. If the repeat is unsigned `>=` that uint32, the repeat becomes that uint32. If the repeat is unsigned `>` 1, `TradeSkill_SetRepeatCastAndSignal` at `0x004fd770` stores the record's uint32 `at_0x0` at `0x00bde05c` and the repeat at `0x00bde060`, then jumps to `FrameScript_SignalEvent` at `0x00703e50` with `ecx` `0x1f6`. That body was not read. `Player_C_TryCast` at `0x006e5a90` then runs with `ecx` the same `at_0x0` uint32, `edx` 0, and two zero stack dwords. It looks up the player with `TheActivePlayerGetter` at `0x00468550` (`0x90` pushed) and `TheTypedLookup` at `0x00468460` (`ecx` `0x10`, `edx` `0x0085d750`, the C string `..\..\Object/ObjectClient/Player_C.h`), then calls `0x006e4b60` with `ecx` that lookup and `edx` the `at_0x0` uint32. Return 0.

## SelectAvailableQuest

`0x00501ca0`, catalog name `SelectAvailableQuest`, size 64. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x18a` or `0x186` only on the path below.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectAvailableQuest(index)` at `0x0084ed60` and return 0. Truncate, `dec`, and pass that in `ecx` to `Player_C_SendAvailableQuest` at `0x005012a0`.

That callee returns with no packet when the index is unsigned `>` the uint32 at `0x00be0834`, or the uint32 at `0x00be0844` is nonzero, or the player lookup is 0. The lookup is `TheActivePlayerGetter` with `0x90` and `TheTypedLookup` with `ecx` `0x10` and `edx` `0x008364b4` (`..\Object/ObjectClient/Player_C.h`). The record base is `index * 0x4c`. If the uint32 at `0x00bdfea8 + base` is nonzero, `Player_C_SendCompleteQuest18a` at `0x005eaca0` runs; otherwise `Player_C_SendQuestQuery186` at `0x005eab80`. Both are called with the quest-id uint32 at `0x00bdfe60 + base` and the pointer `0x00be0810`. Either way this callee then stores 1 at `0x00be0844`.

Both send leaves build a 0x18-byte local: `at_0x0` `0x007ff9e4`, `at_0x4` through `at_0x10` zero, `at_0x14` `0xffffffff`. They append a uint32 opcode (`0x18a` or `0x186`), the 8 bytes at `0x00be0810` through `CDataStore_Append8_SendIgnoredGuid` at `0x00418370` (low uint32 then the uint32 at `0x00be0814`), then the quest id. `at_0x14` is stored as 0, `TheSendFanIn` at `0x005ab630` runs, `at_0x0` is set to `0x007ff9e4` again, and a `at_0xc` other than `-1` calls the dword at `0x007ff9e8` with `&at_0x4`, `&at_0x8`, `&at_0xc`.

## SelectActiveQuest

`0x00501ce0`, catalog name `SelectActiveQuest`, size 64. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x18a` only on the path below.

Index 1 must be a number. If not, `luaL_error` with `Usage: SelectActiveQuest(index)` at `0x0084ed84` and return 0. Truncate, `dec`, and pass that in `ecx` to `Player_C_SendActiveQuest` at `0x00501320`.

Same gate as the available send: unsigned `>` the uint32 at `0x00be0838`, or `0x00be0844` nonzero, or a zero player lookup, returns with no packet. There is no second opcode. The quest id is the uint32 at `0x00bde690 + index * 0x4c`. `Player_C_SendCompleteQuest18a` is called with `ecx` the player, that id, and `0x00be0810`, and appends `0x18a` as above. Then store 1 at `0x00be0844`.

## CycleVariation

`0x00502ca0`, catalog name `CycleVariation`, size 288. Method. Named arguments are stack indexes 2 and 3. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00be0890`. Indexes 2 and 3 must both be numbers. If either is not, `luaL_error` with `Usage: CycleVariation(variationIndex, delta)` at `0x0084ef6c` and return 0. Index 2 is truncated and decremented. If that value is unsigned `>=` 5, `luaL_error` with `Invalid variationIndex in CycleVariation` at `0x0084ef9c` and return 0. Index 3 is truncated. `Player_C_WrapGuildTabardSlot` at `0x00502ac0` gets `ecx` the framescript object, the decremented index, and the delta.

That callee takes the absolute value of the delta (`cdq` / `xor` / `sub`) and compares it signed with the uint32 at `0x00808220 + slot*4`. Measured limits, slots 0 through 4: `0xaa`, `0x11`, `0x6`, `0x11`, `0x33`. If the absolute delta is signed `>=` that limit, it returns without a store. Otherwise it adds the limit and the delta into the uint32 at the object's `at_0x3f8 + slot*4`, signed-divides by the same limit, and stores the remainder back at that offset. Then `Player_C_ApplyGuildTabard` at `0x00502a00`. Return 0.

## ConsoleExec

`0x00515f10`, catalog name `ConsoleExec`, size 60. One argument, stack index 1. Return count 0. Failure return 0. No opcode.

Index 1 must be type tag 3 or 4 (`Lua_TypeTagIs3Or4` at `0x006f3510`). If not, `luaL_error` with `Usage: ConsoleExec("console_command")` at `0x00850d18` and return 0. The C string from `lua_tostring_Index2adr` at `0x006f3690` is passed in `ecx` to `ConsoleClient_ExecLine` at `0x0063ce00` with `edx` 0. Return 0.

## AddFontStrings

`0x00530c40`, catalog name `GameTooltip_AddFontStrings` (manifest catalog name is none; the Usage string is on this symbol), size 527. Method. Named arguments are stack indexes 2 and 3. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00c0d414`. Indexes 2 and 3 are read in that order. Each must be type tag 5. If not, `luaL_error` with `Usage: %s:AddFontStrings(leftstring, rightstring)` at `0x0085506c` and return 0. Each userdata is checked with type id `0x00cf2ccc`. A null userdata uses `%s:AddFontStrings(): Couldn't find 'this' in fontstring` at `0x00855034` and returns 0. A failed `[[object]+0x10]` test uses `%s:AddFontStrings(): Wrong object type, expected fontstring` at `0x00854ff8` and returns 0. The two object pointers are then passed to `CSimpleFontString_AppendTripleAtField320` at `0x00529940` with `ecx` the tooltip: index 2 first, index 3 second. Return 0.

## AppendText

`0x00531e30`, catalog name `AppendText`, size 194. Method. The text is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00c0d414`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: AppendText("text")` at `0x008551a8` and return 0. The C string is passed to `GameTooltip_AppendToLastLine` at `0x005305b0` with `ecx` the tooltip object. Return 0.

## AddFriend

`0x005ad290`, catalog name `AddFriend`, size 63. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x69`.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: AddFriend("name")` at `0x0085da64` and return 0. There is no test of the uint32 at `0x00c28168`. That dword is loaded into `ecx` and the C string is pushed for `NetClient_FinishTutorialSendOpcode69` at `0x005ae670`. The callee replaces `ecx` with `0x15` and calls `TutorialTimer_FinishOrSend` at `0x004b54c0` before the packet, so the loaded dword is not read by the send. The 0x18-byte local matches the quest send (`at_0x0` `0x007ff9e4`, `at_0x14` `0xffffffff`). Appended: uint32 `0x69`, then the name through `Store_Store_AppendBytesOrInvalidParam` at `0x00418430`. `at_0x14` is cleared, `TheSendFanIn` runs, and a `at_0xc` other than `-1` calls the dword at `0x007ff9e8`. Return 0.

## RemoveFriend

`0x005ad2d0`, catalog name `RemoveFriend`, size 106. One argument, stack index 1, either a number or a string. Return count 0. Failure return 0. Sends opcode `0x6a` only when a slot guid is nonzero.

If index 1 is a number, truncate, `dec`, and call `Send_Opcode006a_IfIndexSlotPair` at `0x005ae7e0` with `ecx` the uint32 at `0x00c28168` and that index pushed. There is no zero test of the dword. The callee returns with no packet if the index is unsigned `>=` `0x32`. Otherwise it reads the two uint32s at `ecx + index*0x20 + 8` and `+ 0xc`. If both are 0, no packet. Otherwise `Send_Opcode006a_TwoU32` at `0x005ae760` appends uint32 `0x6a` and those two uint32s, low then high, through `CDataStore_Append8_SendIgnoredGuid`, then `TheSendFanIn` as in the quest send. Return 0.

If index 1 is not a number but is type tag 3 or 4, the C string goes to `RemoveFriend_MatchName_Send006a` at `0x005ae6f0` with the same `ecx`. That callee walks `0x32` slots of `0x20` bytes starting at `ecx+4`. A zero name pointer is skipped. A nonzero name is compared with `SStr_CmpNI` at `0x0064a4c0` and length `0x7fffffff`. A match sends `0x6a` with the two uint32s at `ecx + slot*0x20 + 8` and `+ 0xc`. No match calls `Player_C_FormatIndexedMessage` at `0x00496720` with `0x108` and sends nothing. Return 0.

Any other type: `luaL_error` with `Usage: RemoveFriend(["name"] or [index])` at `0x0085da80` and return 0.

## SendWho

`0x005ad3b0`, catalog name `SendWho`, size 72. One argument, stack index 1. Return count 0. Failure return 0. Opcode `0x62` is appended only inside the callee, and only when the gate below passes.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: SendWho("filter")` at `0x0085daac` and return 0. If the uint32 at `0x00c28168` is 0, return 0 with no call. Otherwise the C string is pushed and `Who_SendCmsgWho` at `0x005aebb0` is called with `ecx` that dword. At `0x005af0a4` that callee pushes `0x62` into `CDataStore_AppendU32`. The rest of `0x005aebb0` was not read. Return 0.

## AddOrDelIgnore

`0x005ad5a0`, catalog name `AddOrDelIgnore`, size 72. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x6c` when the name is absent, or `0x6d` when a slot matches.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: AddOrDelIgnore("name")` at `0x0085db04` and return 0. If the uint32 at `0x00c28168` is 0, return 0. Otherwise `Send_AddIgnore006c_OrDel006d` at `0x005af1a0` gets `ecx` that dword and the C string.

The callee walks `0x19` slots of 8 bytes at `ecx+0x650`. A slot whose two uint32s are both 0 is skipped. Otherwise `NameCache_GetOrQuery` at `0x0055f080` is called with `ecx` `0x00c0e228` and those two uint32s. A nonzero name is compared with `SStr_CmpNI`, length `0x7fffffff`. A match appends uint32 `0x6d` and the slot's two uint32s at `base + slot*8 + 0x650` and `+ 0x654` through `CDataStore_Append8_SendIgnoredGuid`, then `TheSendFanIn`. No match appends uint32 `0x6c` and the argument C string through `Store_Store_AppendBytesOrInvalidParam`, then `TheSendFanIn`. The local packet matches the quest send. Return 0.

## AddIgnore

`0x005ad5f0`, catalog name `AddIgnore`, size 72. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x6c` only when the name is not already present.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: AddIgnore("name")` at `0x0085db24` and return 0. If the uint32 at `0x00c28168` is 0, return 0. Otherwise `IgnoreList_SendAddIgnoreIfAbsent` at `0x005af300` gets `ecx` that dword and the C string.

Same `0x19` slots at `ecx+0x650` and the same name-cache compare. A match calls `Player_C_FormatIndexedMessage` with `0x111` and the cached name, and sends nothing. No match appends uint32 `0x6c` and the argument C string, then `TheSendFanIn`. Return 0.

## DelIgnore

`0x005ad640`, catalog name `DelIgnore`, size 72. One argument, stack index 1. Return count 0. Failure return 0. Sends opcode `0x6d` only when a slot matches.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: DelIgnore("name")` at `0x0085db40` and return 0. If the uint32 at `0x00c28168` is 0, return 0. Otherwise `IgnoreList_SendDelIgnoreIfPresent` at `0x005af400` gets `ecx` that dword and the C string.

Same `0x19` slots and name-cache compare. No match calls `Player_C_FormatIndexedMessage` with `0x110` and sends nothing. A match calls `Send_CMSG_DEL_IGNORE` at `0x005af4b0` with the slot's two uint32s. That callee's append of uint32 `0x6d` was measured at `0x005af4b9`, followed by an 8-byte append; the rest of that body was not read. Return 0.

## seterrorhandler

`0x00702900`, catalog name `seterrorhandler`, size 80. One argument, stack index 1. Return count 0. Failure return 0. No opcode.

`Lua_TypeFromIndex2adr` at `0x006f3400` on index 1 must return 6. If not, `luaL_error` with `Usage: seterrorhandler(errfunc)` at `0x00872a30` and return 0. If the uint32 at `0x008722cc` is not `-1`, `Lua_RawsetiTwiceWithPushedN` at `0x006f5400` is called with `edx` `0xffffd8f0` and that uint32 pushed. `luaL_ref_FreeList1` at `0x006f5310` is then called with `edx` `0xffffd8f0`, and its `eax` is stored at `0x008722cc`. Return 0.

## CreateFont

`0x00706040`, catalog name `CreateFont`, size 102. One argument, stack index 1. Return count 1, or 0 on failure. No opcode.

Index 1 must be type tag 3 or 4. If not, `luaL_error` with `Usage: CreateFont("name")` at `0x00872f40` and return 0. The C string is passed to `GatedString_find_or_insert` at `0x00783870` with `edx` 1. If the uint32 at the result's `at_0x4` is 0, `FrameScript_CreateFramescriptMeta` at `0x00701bd0` is called with `ecx` the result and a zero stack dword. `luaH_getnum_CopyFourAdvanceTop` is then called with the uint32 at the result's `at_0x8` and `edx` `0xffffd8f0`. Return 1.

## CreateFrame

`0x007060b0`, catalog name `CreateFrame`, size 664. Arguments at stack indexes 1, 2, 3, and 4. Return count 1 on the created path, otherwise 0. No opcode.

Index 1 must be type tag 3 or 4. Index 3's type tag must be `-1`, `0`, or `5`. Any other combination calls `luaL_error` with `Usage: CreateFrame("frameType" [, "name"] [, parent] [, "template"])` at `0x00872f60` and returns 0.

Index 1, index 2, and index 4 are each passed to `lua_tostring_Index2adr`. If index 3 is type tag 5, the userdata is resolved and checked with type id `0x00cf0c10`. A null userdata uses `CreateFrame: Couldn't find 'this' in parent object` at `0x0087303c` and returns 0. A failed `[[object]+0x10]` test uses `CreateFrame: Wrong parent object type, expected frame` at `0x00873004` and returns 0. If index 3 is not a table, the parent pointer stays 0.

If index 4's type tag is 4, that C string is passed to `JenkinsBucketLookupReturn6` at `0x006ee6f0`. A zero return calls `luaL_error` with `CreateFrame(): Couldn't find inherited node "%s"` at `0x00872fd0` and returns 0. A type tag other than 4 skips that lookup and keeps the earlier index-4 tostring, including a null pointer.

`XMLTree_InitNode` at `0x006f2b10` gets the index-1 C string and a zero dword. A nonzero index-2 C string is set with key `name` at `0x00838090` through `XMLTree_SetAttribute` at `0x006f2d40`. A nonzero parent sets key `parent` at `0x0087111c` to the pointer `0x00882748`; the first byte at that address is 0. A nonzero template sets key `inherits` at `0x00871110` to that C string.

The local passed with the node stores `at_0x0` `0x007ffa10`, `at_0x4` `8`, `at_0x8` the address of that `at_0x8` field, `at_0xc` that address ORed with 1, and `at_0x10` 0. `FrameXML_CreateNamedFrame` at `0x006ee280` gets `ecx` the node, `edx` the parent or 0, and that local. A zero return calls `luaL_error` with `CreateFrame: Unknown frame type '%s'` at `0x00872fa8`, then `CStatus_Dtor_UnlinkList` at `0x00419e30` and `XMLTree_FreeNode` at `0x006f2b70`, and returns 0. A nonzero return with uint32 `at_0x4` equal to 0 calls `FrameScript_CreateFramescriptMeta` with a zero stack dword. `luaH_getnum_CopyFourAdvanceTop` gets the uint32 at `at_0x8` and `edx` `0xffffd8f0`. The same dtor and free run. Return 1.

## ReplaceIconTexture

`0x0076ed70`, catalog name `Model_ReplaceIconTexture` (manifest catalog name is none; the Usage string is on this symbol), size 240. Method. The texture path is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00cf0c5c`. Index 2 must be type tag 3 or 4. If it is, the C string is pushed, `0xe` is pushed, and `M2Model_ReplaceTexIf318` at `0x0076cfe0` is called with `ecx` the model. Return 0. Otherwise `luaL_error` with `Usage: %s:ReplaceIconTexture("texture")` at `0x00878c7c` and return 0.

## IsObjectType

Three symbols carry `Usage: %s:IsObjectType("TYPE")` at `0x008794e4`. Each is the same body with a different type id. Manifest catalog name is none. One argument, the type string at stack index 2. Return count 1, or 0 when the argument is not type tag 3 or 4. No opcode. No store except the type-id fill described above.

`0x00773700`, symbols name `CSimpleFrameScript_IsObjectType`, size 256. Type id `0x00cf0c10`.

`0x0079fe60`, symbols name `Font_IsObjectType`, size 256. Type id `0x00cf4ea8`.

`0x007a1290`, symbols name `Region_IsObjectType`, size 256. Type id `0x00cf0c3c`.

After the framescript check, index 2 must be type tag 3 or 4. If not, `luaL_error` with the usage string and return 0. The C string is pushed and the dword at `[[object]+0x18]` is called with `ecx` the object. Nonzero `al` pushes the double 1.0. Zero `al` pushes nil through `Lua_lua_pushnil` at `0x006f37f0`. Return 1.

## HasScript

`0x00774680`, catalog name `CSimpleFrameScript_HasScript` (manifest catalog name is none; the Usage string is on this symbol), size 256. Method. The script name is stack index 2. Return count 1, or 0 on a bad argument. No opcode.

The framescript check uses type id `0x00cf0c10`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: %s:HasScript("type")` at `0x0087965c` and return 0. The C string is pushed and the dword at `[[object]+0xc]` is called. Nonzero `eax` pushes the double 1.0. Zero `eax` pushes nil. Return 1.

## RegisterEvent

`0x00774a40`, catalog name `CSimpleFrameScript_RegisterEvent` (manifest catalog name is none; the Usage string is on this symbol), size 238. Method. The event name is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00cf0c10`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: %s:RegisterEvent("event")` at `0x008796dc` and return 0. The C string is pushed and `EventListener_MatchName_InsertOr1` at `0x00702140` is called with `ecx` the object. Return 0.

## UnregisterEvent

`0x00774b30`, catalog name `CSimpleFrameScript_UnregisterEvent` (manifest catalog name is none; the Usage string is on this symbol), size 238. Method. The event name is stack index 2. Return count 0. Failure return 0. No opcode.

Same framescript check and type id `0x00cf0c10`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: %s:UnregisterEvent("event")` at `0x00879700` and return 0. The C string is pushed and `EVENTLISTENERNODE_RemoveByName` at `0x00702280` is called with `ecx` the object. Return 0.

## (no fixed name)

`0x00781970`, catalog name `Button_SetNamedTexture` (manifest catalog name is none; the Usage string is `Usage: %s:%s(texture or "texture" or nil)` at `0x0087a1b4`), size 564. `ecx` is the Lua state. `edx` on entry is a slot index saved and passed through. The stack dword is a method-name C string used only in the errors. `ret 4`. The texture is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00cf4d88`. Index 2 is then branched on its type tag.

Type tag 5: resolve the userdata. Null uses `%s:%s(): Couldn't find 'this' in texture` at `0x0087a210` and returns 0. The texture object is checked with type id `0x00cf4cdc`. A failed `[[object]+0x10]` test uses `%s:%s(): Wrong object type, expected texture` at `0x0087a1e0` and returns 0. `CSimpleButton_SetStateTexture4b8` at `0x00778fd0` gets `ecx` the button, the saved slot, and the texture object. Return 0.

Type tag 3 or 4: the C string and the saved slot go to `Button_LoadIndexedTexture` at `0x00778f10` with `ecx` the button. Return 0.

Type tag 0: the same `CSimpleButton_SetStateTexture4b8` is called with a zero texture pointer and the saved slot. Return 0.

Any other type tag: `luaL_error` with the usage string, the object name, and the method-name stack dword, and return 0.

## StartMovie

`0x0078d770`, catalog name `MovieFrame_StartMovie` (manifest catalog name is none; the Usage string is on this symbol), size 254. Method. The filename is stack index 2. Return count 1, or 0 on a bad argument. No opcode.

The framescript check uses type id `0x00cf50e8`. Index 2 must be type tag 3 or 4. If not, `luaL_error` with `Usage: %s:StartMovie("filename")` at `0x0087ab8c` and return 0. The C string is pushed and `CSimpleMovieFrame_StartMovie` at `0x0078ce40` is called with `ecx` the movie frame. Nonzero `eax` pushes the double 1.0. Zero `eax` pushes nil. Return 1.

## AddHistoryLine

`0x00798960`, catalog name `EditBox_AddHistoryLine` (manifest catalog name is none; the Usage string is on this symbol), size 241. Method. The text is stack index 2. Return count 0. Failure return 0. No opcode.

The framescript check uses type id `0x00cf4db4`. `Lua_lua_gettop` at `0x006f3070` must return 2. If not, `luaL_error` with `Usage: %s:AddHistoryLine("text")` at `0x0087becc` and return 0. It does not test the type tag. The uint32 at `0x00ceeac0` is pushed, index 2 is read with `lua_tostring_Index2adr`, and `CSimpleEditBox_AddHistoryLine` at `0x0077cf40` is called with `ecx` the edit box. That callee's `ret 8` pops both the C string and the uint32. Its body was not read. Return 0.

## CopyFontObject

`0x0079f0e0`, catalog name `CSimpleFont_CopyFontObject` (manifest catalog name is none; the Usage string is on this symbol), size 293. `ret 4`. The Lua state is the stack argument, not `ecx`. `ecx` on entry is the destination object and is the `%s` name in the errors. `edx` on entry is the `ecx` later passed to the copy. The font argument is stack index 2. Return count 0. Failure return 0. No opcode.

Index 2 type tag 5: resolve the userdata. Null calls `luaL_error` with `%s:CopyFontObject(): Couldn't find 'this' in font object` at `0x0087c97c` and returns 0. The object is checked with type id `0x00cf4ea8`. A failed `[[object]+0x10]` test uses `%s:CopyFontObject(): Wrong object type, expected font` at `0x0087c944` and returns 0.

Index 2 type tag 4, and not 5: the C string goes to `GatedString_find_or_insert` with `edx` 0. A zero return calls `luaL_error` with `%s:CopyFontObject(): Couldn't find font named %s` at `0x0087c910` and returns 0. Type tag 3 does not take this path.

Any other type tag: `luaL_error` with `Usage: %s:CopyFontObject(font or "font")` at `0x0087c8e4` and return 0.

On either success path, `CopyField6c_AndMaskE_RelinkNode10` at `0x007841d0` is called with `ecx` equal to the entry `edx` and the resolved font pushed. Return 0.

Not entered: 0x0040a2b0, 0x00418190, 0x00418370, 0x00418430, 0x00419e30, 0x00468460, 0x00468550, 0x00496720, 0x004b54c0, 0x00502a00, 0x00529940, 0x005305b0, 0x0055f080, 0x005ab630, 0x005aebb0, 0x005af4b0, 0x0063ce00, 0x0064a4c0, 0x006e4b60, 0x006ee280, 0x006ee6f0, 0x006f2b10, 0x006f2b70, 0x006f2d40, 0x006f3070, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3bc0, 0x006f4940, 0x006f5310, 0x006f5400, 0x00701bd0, 0x00702140, 0x00702280, 0x00703e50, 0x0076cfe0, 0x00778f10, 0x00778fd0, 0x0077cf40, 0x00783870, 0x007841d0, 0x0078ce40, 0x007ff9e8
