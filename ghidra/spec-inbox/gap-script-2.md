# gap-script-2

Script-gap bodies. A catalog size is omitted when the listing does not state one. An opcode is recorded only where an append immediate was measured. `TheSendFanIn` follows each append below, and a local other than -1 calls the dword at `0x007ff9e8`.

## 0x005d8b00

`ITEM_SUFFIX_TEMPLATE` returns void and does not append a packet. It stores a 0 byte at the destination, then calls `ItemStats_GetOrQuery` with the third argument and an 8-byte zero; a zero result leaves that 0 byte. The suffix path requires the fourth argument nonzero, signed `>= 0`, and `<= DAT_00c0dbd8`, a nonzero row at `DAT_00c0dbd4 + id*4`, and a nonempty C string at that row `+0x1c + DAT_00c0e080*4`; `SStr_PrintfVaStack` then writes the destination with cap equal to the second argument. Otherwise `SStr_CopyCapped` copies the C string at the stats record `+8` with that same cap.

## 0x005e13b0

`Player_C_BagSlotIndex` returns a byte and does not append a packet. While the index is below the uint32 at `this+0x1d38`, it compares the two uint32s at `*(this+0x1d3c) + index*8` and `+4` with the two arguments and returns that index byte on a match. A zero count or no match returns `0xff`.

## 0x005e1e90

`Player_C_SendBuyItem` returns void and has no compare. It appends uint32 `0x1a2`, the 8-byte guid in the third and fourth arguments, the uint32 in ecx, the byte in edx, and the last argument as a byte.

## 0x005eb740

`Player_SendAfkChatMessage` returns void. A null or empty argument is replaced by `FrameScript_GetText(0)`. `DAT_00b6e5cc == 0` only gates a print into an `0x800`-byte local and the store of 1; the packet is appended either way. The append is uint32 `0x95`, uint32 `0x14`, uint32 `0`, then the argument as a C string through `Store_Store_AppendBytesOrInvalidParam` with no cap on that append.

## 0x005eb830

`CLEARED_AFK` returns void. It appends only when `DAT_00b6e5cc` is nonzero and either the argument is nonzero or the uint32 at `DAT_00c4d68c+0x28` is nonzero; otherwise it returns with no packet. That path stores 0 at `DAT_00b6e5cc` and appends uint32 `0x95`, uint32 `0x14`, uint32 `0`, and the C string at `0x00882748` (measured empty) with no cap on the append.

## 0x005ed430

`ActivePlayer_SendPacked101UnlessBusy` returns void and appends nothing unless every gate passes. It returns with no packet when the guid at `**(this+8)` is not `TheActivePlayerGetter`, when `*(this+0x110)` has `+0x1fc` signed `> 0`, bit `0x14` of `+0xa0` set, `+0x40` signed `< 1`, or bit 5 of `+0x224` set, when `*(this+0x110)+0x228` is nonzero or bit `0x400` of `this+0xd58` is set, or when `this+0xc8c` is nonzero. Argument 3 also returns if the byte at `*(this+0x118)+0x40` has bits `0x30`; any argument other than 0 or 3 returns if that uint32 has bits `0x20000f`. Otherwise it appends uint32 `0x101` and the argument as a uint32.

## 0x0060c740

`Unit_TestSpellIdBitOrScan` returns byte 0 or 1 and does not append a packet. If `Unit_C_IsActivePlayer` is nonzero, an argument unsigned `>` `DAT_00c0d78c` returns 0; otherwise the return is whether bit `arg & 0x1f` is set in the uint32 at `[DAT_00b710fc] + (arg >> 5)*4`, measured at `0x0060c75a`. Otherwise the two dwords at `[this+8]` must equal `DAT_00b714a0` and `DAT_00b714a4` and the argument must be unsigned `<= DAT_00c0d78c`; `0x0060c7a0` then compares dwords at `0x00b6f098` while eax steps by 4 and stays below `0x1000` (`0x400` dwords) and returns 1 on an equal argument, else 0.

## 0x0060c7c0

`Unit_C_LookupSkillLineAbility` returns a uint32 or 0 and does not append a packet. When `this+0xb30` is 0, `0x0060c813` calls `0x006de040` with ecx the byte at `*(this+0x110)+0x78`, edx the byte at `+0x79`, and the stack argument, and returns that eax. Otherwise the int at `*(this+0xb30)+0x1c` must be signed `>= 0` and `<= DAT_00c0de80` with a nonzero row at `DAT_00c0de7c + index*4`, or the return is 0. It then calls `0x006de0d0` at most twice (`edi` compared with 2 at `0x0060c807`) with edx the argument and ecx the dword at that row `+0x14` then `+0x18`, and returns the first nonzero eax.

## 0x0060c840

`SkillLine_StoreMaxReqOrSpell74` returns 0 or 1 and does not append a packet. It returns 0 if the index is signed `< 0` or `> DAT_00c0d78c`, if the row at `DAT_00c0d788 + index*4` is 0, or if `Unit_C_LookupSkillLineAbility` returns 0. A nonzero `SkillLineAbility_FirstRaceClassMatch` of the dword at the ability `+4` stores the greater of the signed ints at the match `+0x14` and the skill row `+0x74`; a zero match stores only the skill row `+0x74`. Either store returns 1.

## 0x0060c8d0

`Unit_SpellChainBitOrScan` returns 1 or 0 and does not append a packet. It walks `Unit_C_LookupSkillLineAbility` from the argument while the row is nonzero and the signed int at row `+0x20` is `> 0`. It returns 1 when `Unit_TestSpellIdBitOrScan` of that `+0x20` dword is a nonzero byte, and the next row is the lookup of that same dword. If the walk ends, it returns 0.

## 0x00622130

`Bag_C_SumStackField20` does not append a packet and has no compare. Measured at `0x00622149`, it sets a local uint32 to 0, then calls `0x006223f0` with predicate `0x00622160`, a pointer to the pair of the first stack argument and that 0, and the second stack argument. The return is that local after the call (`0x00622155`).

## 0x00622270

`Bag_C_FindItemFixedPred` returns void, has no compare, and does not append a packet. Measured at `0x0062228b`, it calls `0x00622420` with predicate `0x006222a0`, the address of the first argument, an 8-byte local, the address of the second argument, and the second argument.

## 0x006228a0

`Bag_C_ItemAtSlot` returns a pointer or 0 and does not append a packet. It returns 0 when the byte at `this+0x10` is nonzero, the slot is signed in `0x27..0x3e` or `0x3f..0x44`, and both `DAT_00bdd038` and `DAT_00bdd03c` are 0, and also when the slot is signed `>=` the uint32 at `this+0`. Otherwise `TheTypedLookup` gets the two uint32s at `*(this+4) + slot*8` and immediate `0x172`.

## 0x0064a6f0

`SStr_Len` does not append a packet. A null pointer calls `SErr_SetCachedError(0x57)` and returns 0. Otherwise it returns the byte count up to but not including the terminating 0, with no cap.

## 0x006c62d0

`GetCoinIcon_FormatPath` returns void and does not append a packet. It prints `%s%s` from `0x0082e424` into the second argument with cap the third: the first string is `ItemRecord_StringAtPlus4`, and the second is the empty C string at `0x00882748` when that first byte is 0, otherwise `\` at `0x00833184`. `SStr_AppendCapped` then uses the same cap and the signed compares `< 10` `INV_Misc_Coin_05`, `< 100` `INV_Misc_Coin_06`, `< 1000` `INV_Misc_Coin_03`, `< 10000` `INV_Misc_Coin_04`, `> 99999` `INV_Misc_Coin_02`, and otherwise `INV_Misc_Coin_01`.

## 0x006da8e0

`SetWorldZoomIndex_Clamp5_Cvar` returns void and does not append a packet. An argument unsigned `> 4` becomes 5, and that uint is stored at `DAT_0086f69c` when byte `DAT_00ceaa60` is nonzero, otherwise at `DAT_0086f698`. If the value changed it sets bit 0 of `DAT_00cea8bc`; a zero `DAT_00ceaa60` and a zero `DAT_00b4b410` return without the cvar, and otherwise it prints `%d` from `0x00835154` into an 8-byte local and calls `ConsoleVar_Set` with that buffer and arguments 1, 0, 0, 1.

## 0x006ddf90

`SkillLineAbility_FirstRaceClassMatch` returns a pointer or 0 and does not append a packet. `DAT_00ceab60 == 0xffffffff` returns 0, as does a chain pointer whose low bit is set. It walks the bucket `DAT_00ceab60 & argument` at `DAT_00ceab58` until an entry whose first dword equals the argument. It then walks the count at `entry+0x1c` records of stride `0x20` from the pointer at `entry+0x18`, and returns the first whose `SkillLineAbility_RaceClassAccept` of the dwords at `+8` and `+0xc` is a nonzero byte.

## 0x006de040

`SkillLineAbility_FindValue` returns the dword at a match `+0x18`, or 0, and does not append a packet. `DAT_00ceac10 == 0xffffffff` returns 0, and a chain pointer whose low bit is set ends the walk. A match requires the first dword equal to the third argument, the byte at `+0x14` equal to the first argument, the byte at `+0x15` equal to the second, and the uint16 at `+0x16` equal to the low 16 bits of the third argument.

## 0x006e2ea0

`SpellHistory_PickLatestWindow_Cat0` returns void, has no compare, and does not append a packet. Measured at `0x006e2eb2`, ecx becomes `edx*0x18 + 0x00cecaec`, then `0x006e13e0` is called with the incoming ecx, an immediate 0, and the three stack dwords. This body does not store the outs. The immediate 0 is an argument, not an opcode.

## 0x006e2ed0

`ItemStats_ReturnLatestOpenSpellWindow` returns 0 or eax from `0x006e13e0` and does not append a packet or store the window outs. `0x0055ba30` is called with ecx `0x00c0e2a0`, the incoming ecx, the 8-byte result of `0x00468550`, callback `0x006e2f70`, 0, and 1; a zero result returns 0. The first of five slots whose dword at `record+0x11c+index*4` is signed `> 0` and whose dword at `record+0x130+index*4` is 0 calls `0x006e13e0` with ecx `0x00cecaec` (`0x006e2f53`) and returns that eax; no such slot returns 0.

## 0x006e3760

`Spell_C_RoundPackedEffectMods` returns void and does not append a packet. After `Spell_C_PackEffectMinMaxMods`, each float is compared with the 0.0 at `0x007ffd74`: a value below 0.0 uses `ROUND(value*2 + 0.5)` with the 0.5 at `0x0086f94c`, and any other value uses `ROUND(value*2 - 0.5)`, then a signed shift right by 1. The first out pointer receives that result for the fifth argument, and the second out pointer receives it for the fourth.

## 0x006e3d60

`Spell_C_CanCastOnTarget` returns 1 or 0 and does not append a packet. It stores 0 through the out pointer, returns 0 when the lookup from `0x00468550` with `0x90` is 0, returns 1 when the int at the record `+0xf4` is `0x2f`, and returns 0 when `Unit_C_IsDeadOrGhost` is nonzero and bit `0x800000` of the uint32 at `+0x18` is clear. When `DAT_00b4b3e4` is 0 it returns 0 unless fear (bit `0x17` of `*(player+0x110)+0xa0` and `Unit_C_FindFearMechanic(0)`), confuse (bit `0x16` and `Unit_C_FindConfuseMechanic(0)`), or a nonzero guid at `+0x10` together with `Unit_C_FindCharmMechanic(0)`. The return-1 path also requires `Spell_CheckReagentsOrCastFail(0)`, `CheckPowerAndForm(1, 0)`, `Unit_C_SpellFormAllowed`, bit `0x20000` of `+0x18` only with bit 1 of the byte at `*(player+0x110)+0x213`, bit `0x10000000` of `+0x18` only with bit `0x13` of `+0xa0` clear, bit `0x2000000` of `+0x18` only when `Spell_C_IsSpellRecordOnCooldown` is 0, bits `0x500000` of `+0x1c` only for the active-player guid and a nonzero byte at `*(player+0xe68)+0x1029`, a set bit `(value-1)` of `*(player+0x110)+0x1dc` when `+0x40` or `+0x44` is nonzero (`+0x44` uses `TheTypedLookup` of `DAT_00b4e2d8`, `DAT_00b4e2dc`, and `0x6c4`, and `+0x148` of 6 or `0x15` adds the blocked-or-friendly and reaction checks), and `Spell_C_GetCastTime` signed `<=` the int at `*(player+0x110)+0x40` when `+0x7c` is `-2` else at `+0x44 + index*4`; a greater cast time stores 1 through the out pointer and returns 0.

## 0x006e4b60

`TryCast` returns 0 or 1 and does not append a packet. It returns 0 when the caster is 0, the id is signed `< 0` or unsigned `>` `DAT_00c0d78c`, the row at `DAT_00c0d788 + id*4` is 0, the byte at row `+0x18` has bit `0x40`, `Player_C_CheckActionMode` is 0, the id equals `DAT_00ceca88`, or the int at `+0xf4` is `0x2f` (trade-skill select), `0x4e` (attack), or one of `99`, `0x7f`, `0x35`, `0x36`, and `0x5c` while `Unit_C_ActivePlayerQword1d28` is nonzero. It also returns 0 when the unit is dead and bit `0x800000` of the uint32 at `+0x18` is clear, when a cast is in progress and that row's `+0x18` lacks bits `0x404`, when the reagent or power check fails, when bit 2 of the byte at `+0x18` is set and the dword call at `[caster]+0x98` with arguments 2 and 0 returns 0, when bits `0x500000` of `+0x1c` are set on the active player and the guid mismatches or the byte at `+0xe68+0x1029` is 0, or when the target check or `Unit_C_GateSpellCast` fails. The continuing path zeros `0x40` dwords at `0x00ceac48`, stores the id at `0x00ceac58`, stores an 8-byte guid at `0x00ceac48` from the target when the target is nonzero else from the caster, stores the caster guid at `0x00ceac50`, and sets `DAT_00cecaa4` from whether the dword call at `[target+0x110]` has bit `0x40`. If `Spell_C_ArmCast` returns 0 and bit `0x200` of `+0x18` is set or the byte at `DAT_00cecac0` is signed `< 0`, it stores 0 at `DAT_00cecac0` and returns 0; otherwise a match among the three dwords at `+0xf4` for `0x32`, `0x68`, `0x69`, `0x6a`, `0x6b`, `0x4c`, or `0x51` can store `DAT_00ceca90` from an id of `0x51` and `*(DAT_00cf0bd8+0x1100) = 1`, and the function returns 1.

## 0x006e5a90

`Player_C_TryCast` returns void, has no compare, and does not append a packet. Measured at `0x006e5a9f`, it calls `0x00468550` with `0x90`, then `0x00468460` with ecx `0x10` and edx `0x0085d750` (the C string `..\..\Object/ObjectClient/Player_C.h`) on that 8-byte result. It then calls `0x006e4b60` with ecx the lookup, edx the incoming ecx, and the two stack dwords.

## 0x006e7040

`Spell_C_SendCancelAura` returns void. A nonzero player lookup from `0x00468550` with `0x10ec` calls `Unit_C_ClearMatchedInteraction` with the id and two 1 arguments, then `UnitVis_RetargetEffectIdOrFinish` with the id and 0, before the range test. The row is 0 when the argument is signed `< 0` or unsigned `>` `DAT_00c0d78c`, otherwise the pointer at `DAT_00c0d788 + id*4`; the bit test still reads `+0x1c`, and bit `0x2000` set with bit `0x4` clear returns with no packet when the lookup is 0 or `Player_C_ApplyFarSight` is nonzero. Argument `0xa18` calls `FrameScript_SignalEvent` with no arguments shown, and the append is uint32 `0x136` then the argument as a uint32.

## 0x006f1990

`FrameXML_LookupJustify` returns 1 or 0 and does not append a packet. It compares the argument with `SStr_CmpNI` and length `0x7fffffff` against the six C strings stepped by 8 from `0x00811ad4`: `LEFT`, `CENTER`, `RIGHT`, `TOP`, `MIDDLE`, `BOTTOM`. A match stores the paired dword from `0x00811ad0`, which is `0x1`, `0x2`, `0x4`, `0x8`, `0x10`, or `0x20` in that order, and returns 1. No match returns 0.

## 0x0072b440

`LCD_SetKindIfMode2` returns void and does not append a packet. It calls `LCD_SetKindIfChanged` only when `DAT_00cf06e4` is nonzero, `thunk_CEzLcd_HandleIsSet` is nonzero, `LCD_SlotIndexIsValid` is a nonzero byte, and `DAT_0087405c` equals 2. Any failed compare returns with no store in this body.

## 0x00767c70

`CLayoutFrame_SetPoint` returns void and does not append a packet. If the region is 0 or equals this, it calls `SErr_SetCachedError(0x57)` and returns. An existing point at `this+4+pointIndex*4` is kept when the dword call at its `+0xc` returns that region, its dword at `+0x10` equals the relative id, and both stored floats differ from the new offsets by less than the float at `0x008029d4` (bits `0x34800000`). Otherwise it allocates `0x14` bytes, stores `0x0081c44c` at `+0`, the two floats at `+4` and `+8`, the region at `+0xc`, and the relative id at `+0x10`, writes that pointer at `this+4+pointIndex*4`, clears bit 3 of the uint32 at `this+0x3c`, and calls `CLayoutFrame_RefreshOrDefer(0)` when the last argument is nonzero.

## 0x0076a470

`CSimpleFrame_SetStrataC0` returns void and does not append a packet. If the argument equals the int at `this+0xc0` it returns. Otherwise, when `this+0xd4` is nonzero, `0x00764920` and then `0x00764780` run with ecx the dword at `this+0xa0` and the frame plus immediate 1 pushed, and the argument is stored at `+0xc0`. The chain at `this+0x300` stops on a 0 pointer or a set low bit; `0x0076a4d9` calls this function on the object at `node+8` with the same argument, then continues at `node+4`.

## 0x0076a4f0

`CSimpleFrame_SetLevelC4` returns void and does not append a packet. A signed argument `< 0` becomes 0, and an argument equal to the int at `this+0xc4` returns. The delta is added into `+0xc4`, and a nonzero `this+0xd4` uses the same `0x00764920` and `0x00764780` calls as `0x0076a470`, with ecx from `this+0xa0`. If the third argument is nonzero, each child on the `+0x300` chain whose `+0xc0` equals this `+0xc0` is called with its `+0xc4` plus that delta and immediate 1.

## 0x0076b1b0

`CSimpleFrame_SetHitRectInsets` returns void, has no compare, and does not append a packet. It stores the four arguments as dwords at `this+0xec`, `this+0xf4`, `this+0xf0`, and `this+0xe8`, in that order.

## 0x0076cec0

`CSimpleFrame_SetModelAnim320` returns void and does not append a packet. If `this+0x318` is 0, or `0x007103d0` of that model with two zero arguments returns 0, it stores the argument at `this+0x320` (`0x0076cf19`). If the model is loaded and the argument is unsigned `<` the dword from `0x007134d0`, it passes the result of `0x00713590` for that index to `0x0076ce80`; an index that is not below that dword passes 0 to `0x0076ce80` (`0x0076cf08`).

## 0x0076cf30

`FrameScript_SetLight_Copy27Dwords` returns void, has no compare, and does not append a packet. It copies `0x1b` dwords from the argument to `this+0x324`.

## 0x0076cf50

`CSimpleModel_DispatchCommandIfReady` returns void and does not append a packet. The call happens only when the dword at `this+0x318` is nonzero. Measured at `0x0076cf70`, that dword is ecx for `0x007121a0`, with stack arguments `0xffffffff`, the function argument, `0xffffffff`, 0, `0x3f800000`, 0, and 1.

Not entered: none of the addresses in this file.
