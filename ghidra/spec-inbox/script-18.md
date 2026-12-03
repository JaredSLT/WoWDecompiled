# script-18

Lua script handlers. `ecx` is the state. A stack index is the `edx` passed to the Lua helper. None of these bodies read an update field or a packet, and none send an opcode. A callee named below was not opened. The exception is `0x0042c010`, opened only far enough to see that its body is `jmp 0x0042b790`. After `luaL_error` at `0x006f4940`, some paths still fall through; that is what the bytes do.

Where a call lists stack arguments, they are first to last. The last value pushed is the first stack argument, and `ecx` is the receiver. `Tooltip_SetItem` at `0x0052b650` ends `ret 0x24` (9 stack dwords). `Tooltip_SetSpell` at `0x0052e610` ends `ret 0x1c` (7 stack dwords). `ItemStats_GetOrQuery` at `0x0055ba30` ends `ret 0x14` (5 stack dwords).

Member `this` resolution, where a section says it uses that check: if the named type-id global is 0, both it and `DAT_00ceef6c` become `DAT_00ceef6c + 1`. Lua index 1 must compare equal to 5 from `Lua_TypeFromIndex2adr` at `0x006f3400`. If not, `luaL_error` gets `Attempt to find 'this' in non-table object (used '.' instead of ':' ?)` at `0x00847ef8`, the userdata is set to 0, and the body continues. If it is 5, `luaH_getnum_CopyFourAdvanceTop` at `0x006f3bc0` is called with index 1 and a pushed 0, `lua_touserdata` at `0x006f3740` uses `edx = -1`, and `Lua_lua_settop` at `0x006f3080` uses `edx = -2`. A null userdata errors with `Attempt to find 'this' in non-framescript object` at `0x00847ec0` and continues as null. Otherwise the pointer at offset 0 of the userdata is followed and the function at `+0x10` is called with the type id; a zero byte errors with `Wrong object type for member function` at `0x00847e98` and continues as null. A later `+0x4` call on that same pointer returns a C string, and 0 means the string `<unnamed>` at `0x0084c7f0`. Those two slots are not a recovered class.

`TheTruncateItCalls` is `0x0040a2b0`. `lua_isnumber` is `0x006f34d0`. `lua_tonumber` is `0x006f3620`. `Lua_TypeTagIs3Or4` is `0x006f3510`. `lua_tostring_Index2adr` is `0x006f3690`. `Lua_lua_pushnil` is `0x006f37f0`. `lua_pushnumber` is `0x006f3810`.

## SetTrainerServiceTypeFilter

`SetTrainerServiceTypeFilter` at `0x004da260`, catalog name `SetTrainerServiceTypeFilter`, size 295. No `this` check. Return count is 0 on every path. Failure return is 0. Sends no opcode.

Reads, in order: Lua index 1 through `Lua_TypeTagIs3Or4`. On success, index 1 as a C string. `SStr_CmpNI` at `0x0064a4c0` compares that string with the C string `all` at `0x0082e94c`, length `0x7fffffff`. If not equal, `TrainerService_ParseStatus` at `0x004da390` reads the same string and the result is compared with 6. Lua index 2 through `lua_isnumber`, then index 2 through `lua_tonumber` and `TheTruncateItCalls`. The unnamed uint32 at `DAT_00b73a1c` is read. If index 3 passes `lua_isnumber`, index 3 is read the same way and compared with 0.

Equal to `all` calls `Trainer_StoreServiceTypeMaskResort` at `0x004d8c90` with `ecx = 7` and returns 0. Parse result 6 calls `luaL_error` with `Bad service type in SetTrainerServiceTypeFilter` at `0x0084ab2c` and returns 0. Index 1 failing the type-tag check calls `luaL_error` with `Usage: SetTrainerServiceTypeFilter("type" [, on\off, exclusive])` at `0x0084ab60` and returns 0. Index 2 failing `lua_isnumber` calls `luaL_error` with `Missing on//off parameter in SetTrainerServiceTypeFilter` at `0x0084aaf0` and returns 0. The usage text has a backslash in `on\off`. The missing-parameter text has two slash characters in `on//off`.

Otherwise `cl` is the parse result and the body executes `shl` of 1 by `cl`. Truncated index 2 equal to 0 passes `DAT_00b73a1c & ~(1 << cl)`. Truncated index 3 nonzero passes only `(1 << cl)`. Any other case, including index 3 missing or zero, passes `DAT_00b73a1c | (1 << cl)`. This body does not store the mask itself.

## SetTrainerSkillLineFilter

`SetTrainerSkillLineFilter` at `0x004da3f0`, catalog name `SetTrainerSkillLineFilter`, size 275. No `this` check. Return count is 0 on every path. Failure return is 0. Sends no opcode.

Reads: Lua index 1 through `lua_isnumber`, then `lua_tonumber` and `TheTruncateItCalls`. The integer is decremented. It is compared with 0 and with the unnamed uint32 `DAT_00b73a14`. Lua index 2 through `lua_isnumber`, then `lua_tonumber` and truncate, compared with 0. The unnamed uint32 `DAT_00b73a20` is read. Optional index 3 is the same number-then-truncate check, compared with 0.

Index 1 not a number: `luaL_error` with `Usage: SetTrainerSkillLineFilter(index [, on\off, exclusive])` at `0x0084ac08`, return 0. Decremented index below 0: `Trainer_StoreSkillLineMaskResort` at `0x004d8cb0` with `ecx = 0xffffffff`, return 0. Decremented index greater than or equal to `DAT_00b73a14`: `luaL_error` with `Bad skill line in SetTrainerSkillLineFilter` at `0x0084abdc`, return 0. Index 2 not a number: `luaL_error` with `Missing on//off parameter in SetTrainerSkillLineFilter` at `0x0084aba4`, return 0. The same backslash-versus-two-slashes split as the service-type strings.

The shift count is the decremented index in `cl`. Index 2 truncated to 0 passes `DAT_00b73a20 & ~(1 << cl)`. Index 3 present and truncated nonzero passes only `(1 << cl)`. Otherwise passes `DAT_00b73a20 | (1 << cl)`. The mask store is inside `0x004d8cb0`, not in this body.

## SetMaskTexture

No catalog name in the manifest. The Usage string is referenced by `Minimap_SetMaskTexture` at `0x004ee4a0`, size 411. Return count is 0 on every path that returns. Failure return is 0. Sends no opcode. Reads no packet.

Uses the member `this` check with type id `DAT_00bc8290`. Then Lua index 2 through `Lua_TypeTagIs3Or4`. Failure calls the function at `*(userdata)+0x4` and `luaL_error` with `Usage: %s:SetMaskTexture("file")` at `0x0084c7fc`, then returns 0.

On success the body builds a 0x14-byte stack record: uint32 `0x007ffa10`, uint32 8, a pointer to that record's `+0x8`, that same pointer with bit 0 set, and an int 0 at `+0x10`. If `DAT_00bc7968` is nonzero, that pointer is passed to `Fastcall_ReleaseAndDeleteAtZero` at `0x0041aed0`. `CGxDevice_PackFlagsClampAc` at `0x0058a980` ends `ret 0x20`. Its eight stack arguments, first to last, are 1, 0, 0, 0, 0, 0, 1, 0, and `ecx` points at a local. `Texture_LoadTgaOrBlp` at `0x00449d90` ends `ret 0xc`. Its three stack arguments, first to last, are the uint32 at the pointer returned by that call, 0, and 1. `ecx` is the C string from Lua index 2 and `edx` is the record pointer. The returned pointer is stored to `DAT_00bc7968`. The int at record `+0x10` is compared with 2. If it is greater than or equal to 2, `luaL_error` gets `%s:SetMaskTexture(): Couldn't load the file %s` at `0x0084c7c0`, the name from `+0x4`, and index 2 as a C string again. `CStatus_Dtor_UnlinkList` at `0x00419e30` runs on the record, then the function returns 0.

## SetIconTexture

No catalog name in the manifest. The Usage string is referenced by `Minimap_SetIconTexture` at `0x004ee640`, size 411. Return count 0. Failure return 0. Sends no opcode.

Same `this` check and same type id `DAT_00bc8290` as SetMaskTexture. Index 2 must pass `Lua_TypeTagIs3Or4` or `luaL_error` uses `Usage: %s:SetIconTexture("file")` at `0x0084c850` and returns 0. The stack record, flag immediates, and load call match SetMaskTexture. The released and stored pointer is `DAT_00bc827c` instead of `DAT_00bc7968`. Record `+0x10` compared with 2 uses `%s:SetIconTexture(): Couldn't load the file %s` at `0x0084c820`. Then `CStatus_Dtor_UnlinkList` and return 0.

## SetBlipTexture

No catalog name in the manifest. The Usage string is referenced by `Minimap_SetBlipTexture` at `0x004ee7e0`, size 411. Return count 0. Failure return 0. Sends no opcode.

Same `this` check and type id `DAT_00bc8290`. Index 2 failing `Lua_TypeTagIs3Or4` uses `Usage: %s:SetBlipTexture("file")` at `0x0084c8a4` and returns 0. Same stack record and the same eight flag immediates. The released and stored pointer is `DAT_00bc822c`. Record `+0x10` compared with 2 uses `%s:SetBlipTexture(): Couldn't load the file %s` at `0x0084c874`. Then `CStatus_Dtor_UnlinkList` and return 0.

## SetArrowModel

No catalog name in the manifest. The Usage string is referenced by `Minimap_SetArrowModel` at `0x004ee980`, size 297. Return count 0. Failure return 0. Sends no opcode.

Same `this` check and type id `DAT_00bc8290`. Index 2 failing `Lua_TypeTagIs3Or4` uses `Usage: %s:SetArrowModel("file")` at `0x0084c8f8` and returns 0. On success index 2 is a C string pushed, `ecx` is the userdata, and `CSimpleModel_SpawnChildrenA5A6` at `0x004ee170` is called. A zero result uses `luaL_error` with `%s:SetArrowModel(): Couldn't load the file %s` at `0x0084c8c8`, the `+0x4` name, and index 2 again. This body stores nothing. Return 0.

## SetPlayerModel

No catalog name in the manifest. The Usage string is referenced by `Minimap_SetPlayerModel` at `0x004eeab0`, size 297. Return count 0. Failure return 0. Sends no opcode.

Same `this` check and type id `DAT_00bc8290`. Index 2 failing `Lua_TypeTagIs3Or4` uses `Usage: %s:SetPlayerModel("file")` at `0x0084c948` and returns 0. On success the C string is pushed and `MinimapFrame_LoadModelThenStoreScale` at `0x004ee260` is called with `ecx` the userdata. A zero result uses `%s:SetPlayerModel(): Couldn't load the file %s` at `0x0084c918`. This body stores nothing. Return 0.

## SetZoom

`SetZoom` at `0x004eec60`, catalog name `SetZoom`, size 63. No `this` check. Return count 0. Failure return 0. Sends no opcode.

The level is Lua index 2, not index 1. Index 2 must pass `lua_isnumber`. Failure calls `luaL_error` with `Usage: SetZoom(level)` at `0x0084c96c` and returns 0. Success reads index 2 with `lua_tonumber`, truncates, and calls `SetWorldZoomIndex_Clamp5_Cvar` at `0x006da8e0` with that integer in `ecx`. This body stores nothing. Return 0.

## SetBagPortaitTexture

`SetBagPortaitTexture` at `0x004fa4f0`, catalog name `SetBagPortaitTexture`, size 374. The catalog spelling is `Portait`. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00cf4cdc`. Lua index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetBagPortaitTexture(texture, slot)` at `0x0084d9c4` and returns 0. Index 2 is `lua_tonumber`, truncated, then decremented. The result is compared with 0 and with `0xa`. Below 0 returns 0 with no error string. Greater than or equal to 10 calls `luaL_error` with `Invalid slot in SetBagPortaitTexture` at `0x0084d99c` and returns 0.

Otherwise a 0 is pushed and `CSimpleFrame_SetTextureRefCC` at `0x00770300` is called with `ecx` the userdata. `Bag_RecordPairAtIndex` at `0x004f93e0` is called with `ecx` equal to the decremented slot and a pushed `0x315`. Its `edx:eax` pair is pushed. `TheTypedLookup` at `0x00468460` is called with `ecx = 4` and `edx` the C string `E:\build\buildWoW\WoW\Source\Ui\ContainerFrame.cpp` at `0x0084d7d8`. A zero lookup returns 0. `ItemRecord_StringAtPlus4` at `0x0053f810` is called with `ecx = 3`. The byte at the returned pointer is compared with 0. Zero selects the empty C string at `0x00882748`. Nonzero selects the one-character string `\` at `0x00833184`. `ItemIcon_DisplayIdOrQuestion` at `0x005d8af0` is called with `ecx` the lookup pointer. `SStr_PrintfVaStack` at `0x0064a7f0` writes into a stack buffer whose length argument is `0x104`, format `%s%s%s` at `0x008362d8`, with the three C strings from those calls. `ITEMPORTRAIT_LoadPortrait2` at `0x00525d30` is called with `ecx` the userdata and `edx` that buffer. Return 0. This body does not store a field of the userdata itself.

## SetTradeSkillSubClassFilter

`SetTradeSkillSubClassFilter` at `0x004ffc70`, catalog name `SetTradeSkillSubClassFilter`, size 275. Return count 0. Failure return 0. Sends no opcode. No `this` check.

Lua index 1 must pass `Lua_TypeTagIs3Or4`, not `lua_isnumber`. Failure: `luaL_error` with `Usage: SetTradeSkillSubClassFilter(index [, on\off, exclusive])` at `0x0084e6f8`, return 0. Index 1 is still read with `lua_tonumber` and truncated, then decremented. Below 0: `TradeSkill_StoreSubClassMaskResort` at `0x004fd710` with `ecx = 0xffffffff`, return 0. Compared with the unnamed uint32 `DAT_00bde050`; greater than or equal: `luaL_error` with `Bad sub class in SetTradeSkillSubClassFilter` at `0x0084e6c8`, return 0. Index 2 must pass `lua_isnumber` or `luaL_error` uses `Missing on//off parameter in SetTradeSkillSubClassFilter` at `0x0084e68c` and returns 0. The unnamed uint32 at `DAT_0084dd60` is read. Index 2 is truncated and compared with 0. Optional index 3 is `lua_isnumber`, then truncate, compared with 0.

Shift count is the decremented index in `cl`. Index 2 truncated to 0 passes `DAT_0084dd60 & ~(1 << cl)`. Index 3 present and nonzero passes only `(1 << cl)`. Otherwise passes `DAT_0084dd60 | (1 << cl)`. The store is inside `0x004fd710`.

## SetTradeSkillInvSlotFilter

`SetTradeSkillInvSlotFilter` at `0x004ffe60`, catalog name `SetTradeSkillInvSlotFilter`, size 356. Return count 0. Failure return 0. Sends no opcode. No `this` check.

Index 1 must pass `Lua_TypeTagIs3Or4`. Failure: `Usage: SetTradeSkillInvSlotFilter(index [, on\off, exclusive])` at `0x0084e7f8`, return 0. Index 1 is `lua_tonumber`, truncated, decremented. Below 0: `TradeSkill_StoreInvSlotMaskResort` at `0x004fd730` with `ecx = 0xffffffff`, return 0.

The unnamed uint32 `DAT_00bde058` is read. A counter starts at 0 and a bit index runs from 0 while it is below `0x18`. For each index, if bit `(1 << index)` of `DAT_00bde058` is set, the counter is compared with the decremented Lua index. Equal means that bit index is selected. Not equal increments the counter. If the scan finishes with no match, `luaL_error` uses `Bad inv slot in SetTradeSkillInvSlotFilter` at `0x0084e7cc` and returns 0. The body also compares the selected bit index with `0xffffffff` and uses that same error; a finished scan of 0 through 23 does not produce `0xffffffff`.

Index 2 must pass `lua_isnumber` or the error is `Missing on//off parameter in SetTradeSkillInvSlotFilter` at `0x0084e794`, return 0. The unnamed uint32 `DAT_0084dd64` is read. Index 2 truncated to 0 passes `DAT_0084dd64 & ~(1 << bit_index)`. Index 3 present, numeric, and truncated nonzero passes only `(1 << bit_index)`. Otherwise passes `DAT_0084dd64 | (1 << bit_index)`. The shift uses the bit position in `DAT_00bde058`, not the raw Lua index. The store is inside `0x004fd730`.

## SetRotation

`SetRotation` at `0x00505f00`, catalog name `SetRotation`, size 201. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00be0a24`. Lua index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetRotation(rotation (in radians))` at `0x0084f29c` and returns 0. If the userdata is null, the body returns 0 without the next call. Otherwise index 2 is `lua_tonumber` and the float is passed on the stack, not truncated, to `CharacterModelBase_PlayFacingDeltaAnim` at `0x00505bb0` with `ecx` the userdata. This body stores nothing. Return 0.

## SetPortraitTexture

`SetPortraitTexture` at `0x00519ef0`, catalog name `SetPortraitTexture`, size 527. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00cf4cdc`. Lua index 2 must pass `Lua_TypeTagIs3Or4` or `luaL_error` uses `Usage: SetPortraitTexture(texture, "unit")` at `0x008513b8` and returns 0.

`CSimpleTexture_LoadPathOrKeepCc` at `0x00770200` ends `ret 0x10`. `ecx` is the userdata. The four stack arguments, first to last, are the empty C string at `0x00882748`, 0, the unnamed uint32 `DAT_00878cf0`, and 0. Index 2 is then read as a C string and passed to `ScriptEvents_ResolveUnitToken` at `0x00515970`, which returns a pair in `eax` and `edx`. If both halves are 0, return 0.

`TheTypedLookup` at `0x00468460` is called with `ecx = 8`, `edx` the C string `E:\build\buildWoW\WoW\Source\UIUtil\ScriptEvents.cpp` at `0x00850c8c`, and the pair plus the constant `0x7ea` pushed. A nonzero lookup reads the uint32 at `lookup+0x8`, then the uint32 at that pointer's `+0x8`. If bit 0 of `(that uint32 >> 3)` is set, `PortraitButton_BuildModel` at `0x00524f60` is called with `ecx` the userdata and `edx` the lookup, and the function returns 0. If that bit is clear and bit 0 of `(that uint32 >> 7)` is also clear, return 0. If the `>> 7` bit is set, the pointer at `lookup+0x110` is read. The six stack arguments that join the call below are, first to last, that pointer's first uint32, its second uint32, a pointer to two zero uint32 locals, 0, 0, and 0.

A zero lookup takes the high half of the pair, masks it with `0x0fffffff`, and compares that with the high half. The bytes also contain `cmp ecx, ecx`, which is always equal, and the following `jne` is not taken. If the masked high half differs from the high half, `Group_PetRecordForGuid` at `0x00496420` is called with a pointer to the pair. Zero returns 0. Nonzero reads the uint16 at `+0x5a` and calls `UNITPORTRAIT_ApplyOrPetTemp` at `0x00525cb0` with `ecx` the userdata and that uint16 in `edx`, then returns 0. If the masked high half equals the high half, `NameCache_GetOrQuery` at `0x0055f080` ends `ret 0x18`. `ecx` is `0x00c0e228`. The six stack arguments, first to last, are the low half, the high half, a pointer to that pair, `0x0051a100` (`PortraitButton_WatchGuidIfSet`, not entered), 0, and 0. A zero result returns 0. A nonzero result reads the unnamed uint32s at `+0x130`, `+0x134`, `+0x138`, and `+0x13c` and calls `PLAYERPORTRAIT_ApplyOrTempName` at `0x00525ba0`, which ends `ret 0xc`. `ecx` is the userdata, `edx` is the value at `+0x138`, and the three stack arguments, first to last, are `+0x13c`, `+0x130`, and `+0x134`. Return 0. The `>> 7` path joins this same `NameCache_GetOrQuery` call with the six arguments named above, then the same `+0x130` through `+0x13c` reads.

## SetMinimumWidth

`SetMinimumWidth` at `0x00530e50`, catalog name `SetMinimumWidth`, size 192. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Lua index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetMinimumWidth(width)` at `0x008550a0` and returns 0. Index 2 is `lua_tonumber` and that float is stored at userdata `+0x3c0`. It is not truncated. Return 0. A null userdata from the `this` failure falls into that store.

## SetText

`SetText` at `0x00531b90`, catalog name `SetText`, size 670. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Lua index 2 must pass `Lua_TypeTagIs3Or4` or `luaL_error` uses `Usage: SetText("text" [, color])` at `0x00855184` and returns 0. Index 2 is read as a C string. The unnamed uint32 `DAT_00c0d3e8` is read into the color local.

If index 3 passes `lua_isnumber`, indices 3, 4, and 5 are read with `lua_tonumber` with no further `lua_isnumber` check. Each is compared with the float 0 at `0x007ffd74` and the float 1 at `0x007ff9d8` by `fcom`, `fnstsw`, and `test ah, 0x5` / `jp`. The path that stores 0 is the strictly-below-0 path. The path that stores `0x3f800000` is the not-strictly-below-1 path. A value strictly inside that range is kept. Index 6, if it passes `lua_isnumber`, is clamped the same way; if it does not, the float 1 is used. Each of the four floats is multiplied by the float 255 at `0x007ffe58`, added to the float 0.5 at `0x007ffa24`, and truncated. The packed uint32 is `(byte6 << 24) | (byte3 << 16) | (byte4 << 8) | byte5`, where byte3 is index 3. That dword replaces `DAT_00c0d3e8` only in the local. If index 3 is not a number, the local stays `DAT_00c0d3e8` and indices 4, 5, and 6 are not read.

`FrameScript_CoerceEnabled` at `0x006f1c10` is called with `edx = 7` and a pushed 0. `GameTooltip_ResetLineFields` at `0x00530050` is called with `ecx` the userdata. `GameTooltip_AppendLineLeftNull` at `0x005303b0` is called with `ecx` the userdata, the index-2 C string, a pointer to the color dword, and the coerce result. This body then stores the uint32 1 at userdata `+0xd0` and calls the function pointer at `*(userdata)+0x88`. Return 0.

## SetHyperlink

`SetHyperlink` at `0x00531fd0`, catalog name `SetHyperlink`, size 715. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Lua index 2 must pass `Lua_TypeTagIs3Or4` or `luaL_error` uses `Usage: SetHyperlink(link)` at `0x008551c4` and returns 0. Index 2 is a C string. `SStr_CmpNI` at `0x0064a4c0` compares the first 5 bytes with `item:` at `0x00842d60`.

If that compare is 0, `SStr_AtoiSigned` at `0x0064ac60` parses the bytes after the 5-byte prefix. The uint32 at userdata `+0xd0` is read and compared with 0, and the uint32 at userdata `+0x398` is compared with that parsed value. If `+0xd0` is nonzero and `+0x398` equals it, this body stores 0 at `+0xd0`, calls the function pointer at `*(userdata)+0x84`, and returns 0. Otherwise it scans for the byte `0x3a`. Up to three more signed integers are parsed by `SStr_AtoiSigned` after each colon, into locals. If the first parsed value is less than or equal to 0, the body does not treat the link as `item:` and falls through. If it is greater than 0, the body stores, relative to userdata `+0x3d0`: seven uint32 zeros at `+0x3d0`, seven uint32 zeros at `+0x3ec`, zeros at `+0x408` through `+0x424`, `0xffffffff` at `+0x428`, and zeros at `+0x42c` through `+0x438`. It then stores the first colon field at `+0x3d0`, the third colon field at `+0x420`, and the second colon field at `+0x424`. `Tooltip_SetItem` at `0x0052b650` is called with `ecx` the userdata. The nine stack arguments, first to last, are the first parsed integer, a pointer to a pair of zero uint32, a pointer to a second pair of zero uint32, 0, 0, 1, 0, 0, and 0. Return 0.

If the link is not that `item:` case, `SStr_CmpNI` compares 8 bytes with `enchant:` at `0x008551f4`. On a match, `SStr_AtoiSigned` parses the tail. The value must be greater than 0 and less than or equal to the unnamed uint32 `DAT_00c0d78c`. The pointer table `DAT_00c0d788` is indexed by that value. The record must be nonzero and the uint32 at record `+0xc` must equal 3. Then `Tooltip_SetSpell` at `0x0052e610` is called with `ecx` the userdata. The seven stack arguments, first to last, are that integer and then six zeros. Return 0. Any other link calls `luaL_error` with `Unknown link type` at `0x008551e0` and returns 0.

## SetAction

No catalog name in the manifest. The Usage string `Usage: SetAction(slot)` at `0x00855200` is referenced by `GameTooltip_SetAction` at `0x005322a0`, size 1078. Every path that returns sets `eax` to 1, including the usage-error path. Failure return is 1, after `luaL_error` and `Lua_lua_pushnil`. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Lua index 2 must pass `lua_isnumber` or the failure path above runs. The slot is `TheTruncateItCalls(lua_tonumber(index 2)) - 1`. `ActionBar_FillLatestSpellWindow` at `0x004e6ca0` ends `ret 0x8`. `ecx` is the slot, `edx` is one out-pointer, and the two stack arguments, first to last, are the other two out-pointers. `GameTooltip_ResetLineFields` at `0x00530050` is called with the userdata. `ActionBar_SlotRowF4Is4e` at `0x004e59b0` is called with the slot.

If that result is nonzero: `FrameScript_GetText` at `0x00703bf0` is called with `ecx` the C string `ATTACK` at `0x00855218`, `edx = -1`, and a pushed 0. `SStr_CopyCapped` at `0x0064a5a0` copies into a 0x20-byte stack buffer with length `0x20`. A local is set to `0xffffffff`. `GameTooltip_AppendLineLeftNull` at `0x005303b0` gets the userdata, the buffer, that local, and 0. This body stores 1 at userdata `+0xd0`, calls `*(userdata)+0x88`, pushes nil, and returns 1.

If it is zero, the uint32 at `DAT_00bc6980 + slot*4` is read. Zero pushes nil and returns 1. The value is masked with `0xf0000000`.

Mask equal to `0x80000000`: `TheActivePlayerGetter` at `0x00468550` is called after a pushed `0x90`. `TheTypedLookup` at `0x00468460` gets `ecx = 0x10`, `edx` the C string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`, and that pair. A zero lookup, or a later failed item find, calls `Tooltip_SetItem` at `0x0052b650` with `ecx` the userdata. The nine stack arguments, first to last, are the slot word masked by `0x7fffffff` when the tag still matches, otherwise 0, then a pointer to a zero pair, a pointer to a second zero pair, and six zeros. It then pushes nil and returns 1. On a lookup hit, `Bag_C_FindItemFixedPred` at `0x00622270` ends `ret 0x8`. `ecx` is `lookup+0x1d38`, and the two stack arguments, first to last, are the masked id and 0. A nonzero find calls `Tooltip_ZeroItemFieldsExceptNeg1` at `0x005326e0` on userdata `+0x3d0`. If all three window outs are nonzero, `0x0042c010` is called with no stack arguments. That address is `jmp 0x0042b790`, and `0x0042b790` was not entered. `(out2 + out3 - eax)` is stored at userdata `+0x408`. If any out is zero, 0 is stored there. `ItemStats_GetOrQuery` at `0x0055ba30` is called with `ecx = 0x00c0e2a0`. The five stack arguments, first to last, are the masked id, a pointer to two zero uint32, 0, 0, and 0. If the result is nonzero and the uint32 at result `+0x144` is neither 0 nor `0xffffffff`, `Bag_C_SumAbsField28` at `0x00622180` is called with `ecx = lookup+0x1d38` and the masked id, and its result is stored at userdata `+0x428`. The pointer at the find-result `+0x8` supplies two copies of the same two uint32 and the uint32 at `+0xc`. `Tooltip_SetItem` is called with nine stack arguments, first to last: that `+0xc` value, a pointer to the second copy, a pointer to the first copy, 0, 0, 1, 0, 0, and 0. If `Tooltip_SetItem` returns 0, push nil and return 1. If it returns nonzero, `lua_pushnumber` of the double 1.0 (`0x3ff00000:0`) and return 1, with no nil.

Mask equal to 0, and the word nonzero: `StormHashC4edb0_FindEqualName` at `0x0063de30` is called with the C string `UberTooltips` at `0x00842fc8`. If the result is nonzero and the uint32 at result `+0x28` is nonzero, a flag local is 0; otherwise it is 1. `ActionBar_SpellFromSlotTag` at `0x004e5a50` is called with the slot. If the three window outs are nonzero and the second and third compare above 0 as unsigned, the body pushes 0, 0, 1, 0 and calls `0x0042c010`. That jump does not pop those four dwords. `Tooltip_SetSpell` at `0x0052e610` then receives seven stack arguments, first to last: the spell id, the flag, `(out2 + out3 - eax)`, 0, 1, 0, and 0. `ecx` is the userdata. Its return is tested like `Tooltip_SetItem`: 0 pushes nil and returns 1; nonzero pushes double 1.0 and returns 1. If the outs fail that test, `Tooltip_SetSpell` is called with seven stack arguments, first to last: the spell id, the flag, 0, 1, 0, 0, and 0. Nil is pushed and the function returns 1 without testing that call.

Mask equal to `0x40000000`: the word is masked with `0xbfffffff` and `Tooltip_SetIconHashLine_Field34` at `0x0052b040` is called with the userdata and that value, then nil is pushed and the function returns 1. Any other mask pushes nil and returns 1.

## SetShapeshift

`SetShapeshift` at `0x00532920`, catalog name `SetShapeshift`, size 471. Every returning path sets `eax` to 1. The usage failure calls `luaL_error` and then `Lua_lua_pushnil`, and still returns 1. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `lua_isnumber` or the error is `Usage: SetShapeshift(slot)` at `0x0085523c`. The slot is truncated index 2 minus 1. It is compared unsigned with `DAT_00b71104`. Greater than or equal pushes nil and returns 1. Otherwise the uint32 at `DAT_00b71108 + slot*4` is passed to `SpellHistory_PickLatestWindow_Cat0` at `0x006e2ea0` with `edx = 0` and three zeroed out-pointers. `StormHashC4edb0_FindEqualName` at `0x0063de30` is called with `UberTooltips` at `0x00842fc8`. The flag is 0 when that result is nonzero and result `+0x28` is nonzero; otherwise the flag is 1.

If all three outs are nonzero and the second and third compare above 0 as unsigned, the body pushes 0, 0, 1, 0 and calls `0x0042c010`, the same `jmp 0x0042b790`, which does not pop those four dwords. `Tooltip_SetSpell` at `0x0052e610` then gets seven stack arguments, first to last: the slot-table dword, the flag, `(out2 + out3 - eax)`, 0, 1, 0, and 0. `ecx` is the userdata. A zero from that call pushes nil and returns 1. Nonzero pushes double 1.0 and returns 1. If the outs fail the test, `Tooltip_SetSpell` is called with seven stack arguments, first to last: the slot-table dword, the flag, 0, 1, 0, 0, and 0, then nil is pushed and the function returns 1 without testing the call.

## SetPlayerBuff

`SetPlayerBuff` at `0x00532b00`, catalog name `SetPlayerBuff`, size 322. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetPlayerBuff(buffIndex)` at `0x00855258` and returns 0. The index is truncated and is not decremented. `GetPlayerBuff_SlotPtr` at `0x004e4430` is called with that integer. A zero pointer returns 0. The body reads the uint32 at `+0x4`, the byte at `+0x8`, the byte at `+0x9`, and the byte at `+0xa`, and calls `Tooltip_FillSpellNameAndExpandedDesc` at `0x0052f880` with the userdata and those four values. If the uint32 at `+0xc` is 0, `PlayerBuff_MsUntilExpiry` at `0x004e4450` is called with the same index, `FormatDurationMilliseconds` at `0x0052fa50` writes a 0x20-byte stack buffer with `edx = 0x20`, the C string `SPELL_TIME_REMAINING` at `0x00855278`, and the immediates 0 and 1, and `GameTooltip_AppendLineColorC0d3e8` at `0x00530380` is called with the userdata, that buffer, and two zeros. This body then stores 1 at userdata `+0xd0` and calls `*(userdata)+0x88`. Return 0. A nonzero `+0xc` skips the duration calls and still stores `+0xd0` and calls `+0x88`.

## SetInventoryItem

`SetInventoryItem` at `0x00532ee0`, catalog name `SetInventoryItem`, size 1413. Usage and the invalid-slot path return 0. The slot `0xffffffff` path returns 2. The other accepted slots return 3. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Lua index 2 must pass `Lua_TypeTagIs3Or4` or `luaL_error` uses `Usage: SetInventoryItem(unit, slot [, nameOnly])` at `0x008552dc` and returns 0. Index 3 must pass `lua_isnumber` or `luaL_error` uses `Invalid inventory slot in SetInventoryItem` at `0x008552b0` and returns 0. The slot is `TheTruncateItCalls` of `(lua_tonumber(index 3) - 1.0)`. The double 1.0 is at `0x008015b8`. The slot is accepted when it is in `0..0x16`, `0x27..0x3e`, `0x3f..0x44`, or `0x51..0x70`, all inclusive, or when it equals `0xffffffff`. Any other value uses the invalid-slot string and returns 0.

Index 4, if it passes `lua_isnumber`, is compared with the double 0 at `0x00802970` by `fcompl` and `test ah, 0x41`. The name-only local is set to 1 only when the value is strictly greater than 0. Otherwise the local stays 0. Index 2 is read as a C string and passed to `ScriptEvents_LookupUnit` at `0x00515940`. `Player_C_CanInspectUnit` at `0x004944a0` must return a nonzero byte. A zero byte pushes nil, nil, and the double 0, and returns 3.

Slot `0xffffffff`: the pointer at object `+0x8` is read, and its two uint32s are compared with the `edx:eax` pair from `TheActivePlayerGetter` at `0x00468550`. The compare is written twice. If both match, the uint32 at `*(*(object+0xe68)+0x102c)` is kept; otherwise that id is 0. A zero id pushes nil twice and returns 2. A nonzero id calls the function pointer at `*(object)+0x10` with that id and a pushed 0, then `Bag_C_SumStackField20` at `0x00622130`. A zero result pushes nil twice and returns 2. A nonzero result calls `Tooltip_SetItem` at `0x0052b650` with `ecx` the userdata. The nine stack arguments, first to last, are that id, a pointer to the pair at object `+0x8`, a pointer to a pair of zeros, and six zeros. The body then pushes the double 1.0 and nil, and returns 2.

Any other accepted slot: `Bag_C_ItemAtSlot` at `0x006228a0` is called with `ecx = object+0x1d38` and the slot. If that returns nonzero, `ItemStats_GetOrQuery` at `0x0055ba30` is called with `ecx = 0x00c0e2a0`. The five stack arguments, first to last, are the uint32 at `item+0x8+0xc`, a pointer to two zero uint32, 0, 0, and 0. One branch, when the stats pointer is nonzero, stats `+0x144` is nonzero, and the uint32 at `*(item+0x114)+0x28` is 0, jumps into `Tooltip_SetItem` without saving its return. That call's nine stack arguments, first to last, are the uint32 at `item+0x8+0xc`, a pointer to the pair at object `+0x8`, a pointer to the pair at `item+0x8`, the name-only local, 0, 0, 0, the low uint32 at object `+0x8`, and the high uint32 at object `+0x8`. The other branch calls `ItemStats_ReturnLatestOpenSpellWindow` at `0x006e2ed0`. If its three outs are all nonzero and the first two compare above 0 as unsigned, `Tooltip_ZeroItemFieldsExceptNeg1` at `0x005326e0` runs on userdata `+0x3d0`, `0x0042c010` is called with no stack arguments, and `(out_a + out_b - eax)` is stored at userdata `+0x408`. `Tooltip_SetItem` is then called and its return is saved. Its nine stack arguments, first to last, are the uint32 at `item+0x8+0xc`, a pointer to the pair at object `+0x8`, a pointer to the pair at `item+0x8`, the name-only local, 0, 1, 0, the low uint32 at object `+0x8`, and the high uint32 at object `+0x8`. After either branch the body pushes double 1.0. The saved return, which stays 0 on the jump branch, selects a second double 1.0 when nonzero and nil when zero. `MerchantFrame_ItemRepairCost` at `0x004faf30` is called on the item. Its `eax` is widened with a zero high dword, loaded as a signed 64-bit integer, and pushed as a double. Return 3.

If `Bag_C_ItemAtSlot` returns 0, `Player_C_VisibleItemSlot` at `0x005f0d60` is called with the object and the slot. A zero result, or a zero pointer at its `+0x8`, takes the three-value miss path: nil, nil, double 0, return 3. A nonzero `+0x8` calls `ItemStats_GetOrQuery` with `ecx = 0x00c0e2a0` and five stack arguments, first to last: that `+0x8` uint32, a pointer to two zero uint32, 0, 0, and 0. If that returns nonzero, this body zeros seven uint32s at userdata `+0x3d0` and seven at `+0x3ec`, zeros `+0x408` through `+0x424`, stores `0xffffffff` at `+0x428`, and zeros `+0x42c` through `+0x438`. It copies seven uint32s from the visible-item record `+0xc` into `+0x3d0`, stores the uint16 at record `+0x28` zero-extended at `+0x424`, and copies the two uint32s at record `+0` to userdata `+0x410` and `+0x414`. `Tooltip_SetItem` is called with `ecx` the userdata. The nine stack arguments, first to last, are the uint32 at record `+0x8`, a pointer to the pair at object `+0x8`, a pointer to a zero pair, the name-only local, 0, 1, 0, the low uint32 at object `+0x8`, and the high uint32 at object `+0x8`. Its return is not kept. The body then pushes double 1.0, nil, nil, and double 0, and returns 3, so the returned count does not include the first of those four pushes.

## SetTalent

`SetTalent` at `0x00535170`, catalog name `SetTalent`, size 571. Return count 0. Failure return 0. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 and index 3 must both pass `lua_isnumber` or `luaL_error` uses `Usage: SetTalent(tabIndex, talentIndex)` at `0x0085555c` and returns 0. `TheActivePlayerGetter` at `0x00468550` is called after a pushed `0x90`. `TheTypedLookup` at `0x00468460` gets `ecx = 0x10` and `edx` the C string `..\Object/ObjectClient/Player_C.h` at `0x008364b4`. A zero lookup returns 0.

Tab is truncated index 2 minus 1. Talent is truncated index 3 minus 1. Tab compared unsigned with `DAT_00bdcd24`, a null row, or talent compared unsigned with the uint32 at `row+0x8`, returns 0. The row pointer is `*(DAT_00bdcd28 + tab*4)`. The record is `row+0xc + talent*0x54`. If bit 0 of the byte at record `+0x4c` is clear, `Tooltip_TalentRank` at `0x0052b0a0` is called with the userdata and the record, and the function returns 0.

If that bit is set, nine uint32 slots from record `+0x30` down to record `+0x10` are scanned. A nonzero slot calls `Unit_TestSpellIdBitOrScan` at `0x0060c740` and, if that byte is 0, `Unit_SpellChainBitOrScan` at `0x0060c8d0`, both with the player lookup and the slot value. The first nonzero byte stops the scan and keeps that slot index, counted from 8 at `+0x30` down to 0 at `+0x10`. The first nonzero slot also stores that countdown index. If the saved countdown is 0 or the hit index is still `0xffffffff`, `Tooltip_SetSpell` at `0x0052e610` is called with `ecx` the userdata and seven stack arguments, first to last: the uint32 at record `+0x10`, 0, 0, 0, 0, the record pointer, and 0. The function returns 0. Otherwise `Tooltip_SetSpell` is called with seven stack arguments, first to last: the uint32 at `record+0x10 + hit*4`, 0, 0, 0, 0, the record pointer, and 0. If the hit index equals the saved countdown, return 0. If not, `Tooltip_SetSpell` is called again with seven stack arguments, first to last: the uint32 at `record+0x14 + hit*4`, 0, 0, 0, 0, the record pointer, and 1, then returns 0.

## SetInboxItem

`SetInboxItem` at `0x005354c0`, catalog name `SetInboxItem`, size 568. The usage path returns 0. A missing record pushes nil and returns 1. A `Tooltip_SetItem` result of 0 pushes nil and returns 1. A nonzero result pushes double 1.0 and returns 1. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetInboxItem(index)` at `0x00855584` and returns 0. The index is truncated and decremented, then compared unsigned with `DAT_00b6efc0`. Greater than or equal pushes nil and returns 1. The record is `*(DAT_00b6ef54 + index*4)`. A null record, or a zero uint32 at record `+0x120`, pushes nil and returns 1.

Otherwise this body zeros seven uint32s at userdata `+0x3d0` and seven at `+0x3ec`, zeros `+0x408` through `+0x424`, stores `0xffffffff` at `+0x428`, and zeros `+0x42c` through `+0x438`. It then stores record `+0x124` at userdata `+0x3d0`, record `+0x134` at `+0x428`, record `+0x12c` at `+0x420`, record `+0x128` at `+0x424`, record `+0x138` at `+0x434`, and record `+0x13c` at `+0x438`, and writes additional zeros at `+0x3d4`, `+0x3ec`, `+0x3f0`, `+0x408`, `+0x40c`, `+0x410`, `+0x414`, `+0x418`, `+0x41c`, and `+0x42c`. `Tooltip_SetItem` at `0x0052b650` is called with `ecx` the userdata. The nine stack arguments, first to last, are the uint32 at record `+0x120`, a pointer to one pair of zero uint32, a pointer to a second pair of zero uint32, 0, 0, 1, 0, 0, and 0. Return 1 as above.

## SetAuctionItem

`SetAuctionItem` at `0x00535810`, catalog name `SetAuctionItem`, size 703. The usage path returns 0. An unknown type, an out-of-range index, a null record, a zero uint32 at record `+0x8`, or a zero `Tooltip_SetItem` result pushes nil and returns 1. A nonzero `Tooltip_SetItem` pushes double 1.0 and returns 1. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `Lua_TypeTagIs3Or4` and index 3 must pass `lua_isnumber`, or `luaL_error` uses `Usage: SetAuctionItem("type", index)` at `0x008555a0` and returns 0. Index 2 is a C string. Index 3 is truncated and decremented. `SStr_CmpNI` at `0x0064a4c0` compares the whole string, length `0x7fffffff`, with `owner` at `0x0084941c`, then `bidder` at `0x00849414`, then `list` at `0x0084940c`.

`owner` indexes `DAT_00b72340` and compares the index unsigned with `DAT_00b72624`. `bidder` indexes `DAT_00b72470` and compares with `DAT_00b7262c`. `list` indexes `DAT_00b72278` and compares with `DAT_00b7261c`. Out of range or any other string pushes nil and returns 1. A null record or a zero uint32 at record `+0x8` does the same.

The fill matches SetInboxItem's zero pattern at userdata `+0x3d0` through `+0x438`, including `0xffffffff` at `+0x428`. The record stores are record `+0xc` at userdata `+0x3d0`, record `+0x1c` at `+0x428`, record `+0x14` at `+0x420`, and record `+0x10` at `+0x424`. `Tooltip_SetItem` is called with `ecx` the userdata. The nine stack arguments, first to last, are the uint32 at record `+0x8`, a pointer to one pair of zero uint32, a pointer to a second pair of zero uint32, 0, 0, 1, 0, 0, and 0. Return 1 as above. This path does not copy record fields into `+0x434` or `+0x438`; those stay 0.

## SetAuctionCompareItem

`SetAuctionCompareItem` at `0x00535d70`, catalog name `SetAuctionCompareItem`, size 776. The usage path returns 0. A miss pushes nil and returns 1. A match pushes double 1.0 and returns 1. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `Lua_TypeTagIs3Or4` and index 3 must pass `lua_isnumber`, or `luaL_error` uses `Usage: SetAuctionCompareItem("type", index [, offset])` at `0x008555c8` and returns 0. The type string and the decremented index use the same three compares and the same three tables and counts as SetAuctionItem. An unknown string does not error; the record local stays 0. An index that is not below the matching count also forces the record to 0.

`TheActivePlayerGetter` at `0x00468550` is called after a pushed `0x90`, and `TheTypedLookup` at `0x00468460` uses `ecx = 0x10` and the Player_C.h string at `0x008364b4`. A zero player, a zero record, or a zero uint32 at record `+0x8` pushes nil and returns 1. Otherwise `ItemStats_GetOrQuery` at `0x0055ba30` is called with `ecx = 0x00c0e2a0`. The five stack arguments, first to last, are the uint32 at record `+0x8`, a pointer to two zero uint32, the immediate `0x0052e530` (`Tooltip_SetItemAndReflow`, not entered), the userdata, and 0. A zero result pushes nil and returns 1.

Index 4, if it passes `lua_isnumber`, is truncated and decremented. If it is not a number, the offset local stays 0. A loop index runs from 0 through `0x12` inclusive. The uint32 at `0x00809200 + (result+0x2c)*4` is tested against `(1 << index)`, where result is the `ItemStats_GetOrQuery` pointer. A set bit calls `Bag_C_ItemAtSlot` at `0x006228a0` with `ecx = player+0x1d38` and that index. A nonzero item calls `ItemStats_GetClass` at `0x005d9f30`. If that equals the uint32 at the stats record `+0`, the offset local is the match selector: 0 takes this item, and a nonzero value is decremented and the scan continues. A finished scan with no selection pushes nil and returns 1.

The selected item's pointer at `+0x8` and the player's pointer at `+0x8` each supply a uint32 pair. `Tooltip_SetItem` at `0x0052b650` is called with `ecx` the userdata. The nine stack arguments, first to last, are the uint32 at item `+0xc`, a pointer to the pair at the player's `+0x8`, a pointer to the pair at the item's `+0x8`, 0, 1, 0, 0, 0, and 0. The body then pushes double 1.0 and returns 1. It does not test the `Tooltip_SetItem` return.

## SetMerchantCompareItem

`SetMerchantCompareItem` at `0x00536080`, catalog name `SetMerchantCompareItem`, size 629. The usage path returns 0. A miss pushes nil and returns 1. A match pushes double 1.0 and returns 1. Sends no opcode.

Uses the member `this` check with type id `DAT_00c0d414`. Index 2 must pass `lua_isnumber` or `luaL_error` uses `Usage: SetMerchantCompareItem("slot" [, offset])` at `0x00855600` and returns 0. The usage text quotes `slot`, but the body rejects a non-number. The slot is `TheTruncateItCalls` of `(lua_tonumber(index 2) - 1.0)`, using the double 1.0 at `0x008015b8`. If the slot is below 0, or greater than or equal to `DAT_00bddfa8`, or if `(DAT_00bddfa0 | DAT_00bddfa4)` is 0, the record is 0. Otherwise the record is `0x00bdd118 + slot*0x1c`.

The player lookup is the same `0x90` / `TheActivePlayerGetter` / `TheTypedLookup` pair as SetAuctionCompareItem, with `ecx = 0x10` and the Player_C.h string. A zero player, a zero record, or a uint32 at record `+0x4` that is not above 0 pushes nil and returns 1. `ItemStats_GetOrQuery` is called with `ecx = 0x00c0e2a0`. The five stack arguments, first to last, are the uint32 at record `+0x4`, a pointer to two zero uint32, `0x0052e530` (not entered), the userdata, and 0. A zero result pushes nil and returns 1.

Index 3 is the optional offset: not a number leaves 0; a number is truncated and decremented. The scan is the same `0..0x12` loop, the same uint32 table at `0x00809200` indexed by stats `+0x2c`, the same `(1 << index)` test, the same `Bag_C_ItemAtSlot` on `player+0x1d38`, and the same `ItemStats_GetClass` compare with the uint32 at the stats record `+0`. Offset 0 selects the item; a positive offset decrements and continues. No selection pushes nil and returns 1. The match calls `Tooltip_SetItem` with `ecx` the userdata. The nine stack arguments, first to last, are the uint32 at item `+0xc`, a pointer to the pair at the player's `+0x8`, a pointer to the pair at the item's `+0x8`, 0, 1, 0, 0, 0, and 0. The body then pushes double 1.0 and returns 1.

Not entered: 0x0040a2b0, 0x00419e30, 0x0041aed0, 0x0042b790, 0x00449d90, 0x00468460, 0x00468550, 0x004944a0, 0x00496420, 0x004d8c90, 0x004d8cb0, 0x004da390, 0x004e4430, 0x004e4450, 0x004e59b0, 0x004e5a50, 0x004e6ca0, 0x004ee170, 0x004ee260, 0x004f93e0, 0x004faf30, 0x004fd710, 0x004fd730, 0x00505bb0, 0x00515940, 0x00515970, 0x0051a100, 0x00524f60, 0x00525ba0, 0x00525cb0, 0x00525d30, 0x0052b040, 0x0052b0a0, 0x0052b650, 0x0052e530, 0x0052e610, 0x0052f880, 0x0052fa50, 0x00530050, 0x00530380, 0x005303b0, 0x005326e0, 0x0053f810, 0x0055ba30, 0x0055f080, 0x0058a980, 0x005d8af0, 0x005d9f30, 0x005f0d60, 0x0060c740, 0x0060c8d0, 0x00622130, 0x00622180, 0x00622270, 0x006228a0, 0x0063de30, 0x0064a4c0, 0x0064a5a0, 0x0064a7f0, 0x0064ac60, 0x006da8e0, 0x006e2ea0, 0x006e2ed0, 0x006f1c10, 0x006f3080, 0x006f3400, 0x006f34d0, 0x006f3510, 0x006f3620, 0x006f3690, 0x006f3740, 0x006f37f0, 0x006f3810, 0x006f3bc0, 0x006f4940, 0x00703bf0, 0x00770200, 0x00770300
