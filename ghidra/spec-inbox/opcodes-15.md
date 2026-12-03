# opcodes-15

Server handlers. Each opcode below is registered to its own function. None of these functions compare the opcode, and none of them share a body with another opcode in this batch. The packet pointer is the second stack argument. `ret 8` drops that argument and the first stack argument. A copy of the uint32 at packet `+0x10` into packet `+0x14` is named where it happens. Callees were not opened. `00-corrections.md` has no override for these opcodes.

## 0x00000151

`SpellEnergizeLog_DivPower_LogPowerGain0` at `0x005e8a90`, size 195. Registered from `0x005e3010`. No opcode compare. No failure branch. Returns 1.

Reads, in order, from the packet in ecx:

- Packed guid (64-bit out) through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered), destination the first 8 bytes.
- Packed guid through the same function, destination the second 8 bytes.
- uint32, preset 0, through `CDataStore_ReadU32` at `0x00418e30` (not entered). Call this `at_u32_0`.
- uint32, preset 0, through `CDataStore_ReadU32`. Call this `at_u32_1`.
- uint32, preset 0, through `CDataStore_ReadU32`. Call this `at_u32_2`.

No compare. `at_u32_1` is ecx for `UnitMana_PowerTableDword` at `0x006e7130` (not entered). `at_u32_2` is then divided unsigned by that return. This function does not compare the divisor with 0.

`RetPop4_7` at `0x00494770` (not entered) receives ecx pointing at the first packed guid and one stack dword, the quotient.

`thunk_UnitCombatLog_C_LogPowerGain_0` at `0x0062ca00` (not entered) receives ecx pointing at the second packed guid, edx pointing at the first, and three stack dwords, nearest first: `at_u32_0`, `at_u32_1`, the quotient.

No object store.

## 0x0000027b

`Opcode27b_LogAuraDispel` at `0x005e8b60`, size 156. Registered from `0x005e3010`. No opcode compare. Returns 1. A zero count is not a failure return.

Reads:

- Packed guid through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered).
- Packed guid through the same function.
- uint32 count, preset 0, through `CDataStore_ReadU32` at `0x00418e30` (not entered).

Compares the count with 0. Zero skips the loop. Otherwise the count is the loop trip count. Each trip reads one more uint32, preset 0, through `CDataStore_ReadU32`, then calls `UnitCombatLog_C_LogAuraDispel` at `0x0062d480` (not entered) with ecx pointing at the second packed guid, edx pointing at the first, and that uint32 as the only stack argument. No object store.

## 0x00000333

`SpellLog_TwoGuids_CountLoop_62d630` at `0x005e8c00`, size 156. Registered from `0x005e3010`. No opcode compare. Same reads, same count compare, and the same per-trip uint32 as `0x0000027b`. The per-trip call is `UnitCombatLog_C_LogAuraStolen` at `0x0062d630` (not entered), with the same ecx, edx, and stack uint32. Returns 1. No object store.

## 0x00000263

`UnitCombatLog_C_ReadPeriodicImmune` at `0x005e8ca0`, size 134. Registered from `0x005e3010`. No opcode compare. Returns 1. No failure branch and no object store.

Reads, each out preset 0:

- 8 bytes through `GetInt64` at `0x004190b0` (not entered). The listing calls this `TheEightByteReader`.
- 8 bytes through `GetInt64` again.
- uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered).
- one byte through `TheByteReader` at `0x00418cb0` (not entered).

Compares that byte with 0. The value passed on is 1 when the byte is nonzero and 0 when it is zero.

`UnitCombatLog_C_LogPeriodicImmuneSpell` at `0x0062d240` (not entered) receives ecx pointing at the first 8 bytes, edx pointing at the second 8 bytes, and two stack dwords, nearest first: the uint32, then that 0 or 1.

## 0x0000027c

`Player_C_LogDamageCalc` at `0x005e8d30`, size 478. Registered from `0x005e3010`. No opcode compare. Returns 1 on every path. No object store. The third uint32 is a signed loop count and is not clamped.

Reads:

- 8 bytes through `GetInt64` at `0x004190b0` (not entered). First pair.
- 8 bytes through `GetInt64`. Second pair.
- uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered). Printed as the `%d` of the header. Call this `at_source`.
- uint32 through `CDataStore_ReadU32`. Spell-row index.
- uint32 through `CDataStore_ReadU32`. Signed row count.

`TheTypedLookup` at `0x00468460` (not entered) is called twice. Both use ecx `8` and edx the string `Player_C.cpp` at `0x0086018c`. Stack dwords are the pair's low uint32, its high uint32, then `0x1a92` for the first pair and `0x1a93` for the second pair. Those constants are not compared here.

The spell-row index is compared with 0, then signed above `DAT_00c0d78c`. Zero, negative, or above that global, or a zero dword at `DAT_00c0d788 + index*4`, selects the string `None` at `0x0084c334`. Otherwise the header spell pointer is the uint32 at that row `+0x1e0`.

Each lookup result is compared with 0. Zero selects `Non-unit` at `0x00860648` for the first pair and `Unknown Unit` at `0x00860654` for the second pair. Nonzero calls `Object_C_GetNameOrUnknown` at `0x00609210` (not entered) with stack argument 0. The header is `ConsoleClient_VWriteLineStack08` at `0x0063cd50` (not entered) with the exe string at `0x00860614`: first-pair name, second-pair name, `at_source`, spell pointer.

If the row count is signed greater than 0, each row reads:

- C string through `GetString` at `0x004191b0` (not entered) into a 0x30-byte stack buffer, count argument `0x1e`.
- uint32 through `CDataStore_ReadU32`. Call this `at_row`.
- float through `GetFloat` at `0x00419130` (not entered).
- float through `GetFloat`.

`SStr_CmpNI` at `0x0064a4c0` (not entered) compares the C string with `val` at `0x00860610` and length `0x7fffffff`. A zero return prints the exe string at `0x008605ec` with the first float, then the second float. A nonzero return compares `at_row` signed below 0, and unsigned with `0x24`. A value in `0` through `0x23` loads the pointer at `0x0085fc54 + at_row*0x10` and prints the exe string at `0x008605cc`. This function does not read the other three dwords of that 0x10-byte record. Any other `at_row` prints the exe string at `0x008605ac` with the C string and `at_row` itself. Both prints also pass both floats.

The pointers at `0x0085fc54 + n*0x10`, for n from 0 through `0x23`, address these exe strings in order: `Base`, `DPS Scaler`, `Chain Reduction`, `Combo Point Damage`, `School Damage Done`, `Creature Damage Done`, `Creature Weapon Damage Done`, `Weapon Effect`, `Weapon Effect`, `Spell Modifier`, `Spell Modifier`, `Offhand Penalty`, `Attack Power Damage`, `Creature Multiplier`, `School Damage Done`, `Weapon Multiplier`, `School Damage Taken`, `Source Damage Taken`, `School Damage Taken`, `Source Damage Taken`, `Crit Damage Multiplier`, `Crit Damage`, `Resistance Coefficient`, `Bonus Coefficient`, `Critical Chance`, `Critical Roll`, `Seed For Rounding`, `Fraction Adjust`, `Damage Avoidance`, `Armor Factor`, `Armor Reduction`, `Shield Block`, `Melee Crit/Glance/Crush`, `Pet Happiness Mult`, `Creature Damage Done`, `Maximum Attacker Damage`.

After the loop, one more line is the exe string at `0x00860578`.

## 0x00000252

`Opcode0252_SignalAliveOrDead` at `0x005e8f10`, size 13. Registered from `0x005e3010`. No opcode compare. Reads nothing. Calls `Player_C_SignalAliveOrDead` at `0x00495850` (not entered) and returns 1. No store.

## 0x000001df

`GameObject_C_Opcode1DF_PageText` at `0x005f88c0`, size 104. Registered from `0x005f8820`. No opcode compare. Returns 1 whether the lookup hits or misses. No object store in this function.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `0x20`, edx the string `GameObject_C.cpp` at `0x00860890`, and stack dwords low, high, `0x3b`. Compares the result with 0. Zero skips the next call. Nonzero copies the uint32 at the pointer stored at object `+0x8`, and the uint32 at that pointer `+0x4`, and calls `ItemTextFrame_SetGuid` at `0x004e32e0` (not entered) with ecx pointing at those two uint32s and edx 0.

## 0x000000b3

`GameObject_C_OpcodeB3_CustomAnim` at `0x005f8930`, size 92. Registered from `0x005f8820`. No opcode compare. Returns 1. No object store in this function.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered), then one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `0x20`, edx `GameObject_C.cpp` at `0x00860890`, and stack dwords low, high, `0x52`. Compares the lookup with 0, then compares the uint32 unsigned with 4. Both must pass: lookup nonzero and uint32 below 4. That arm calls `GameObject_C_PlayAnimOrStore280` at `0x005f8c50` (not entered) with ecx the lookup and one stack dword, the uint32 plus 2. A miss or a uint32 of 4 or more skips that call.

## 0x00000215

`GameObject_C_Opcode215_PlayAnim` at `0x005f8990`, size 67. Registered from `0x005f8820`. No opcode compare. Returns 1. No object store in this function.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `0x20`, edx `GameObject_C.cpp` at `0x00860890`, and stack dwords low, high, `0x6e`. Compares the result with 0. Nonzero calls `GameObject_C_PlayAnimOrStore280` at `0x005f8c50` (not entered) with ecx the lookup and stack dword 6.

## 0x00000319

`Unit_C_MoveTimeSkipped` at `0x00603b40`, size 108. Registered from `0x006033c0`. No opcode compare.

Reads one packed guid through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `8`, edx the string `Unit_C.cpp` at `0x00860c0c`, and stack dwords low, high, `0x421`. Compares the result with 0.

Zero stores the uint32 at packet `+0x10` into packet `+0x14` and returns 0. The following uint32 is not read on this path.

Nonzero presets a slot to 0, reads one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered), calls `Unit_C_AddSkippedTime` at `0x00601560` (not entered) with ecx the lookup and that uint32 as the only stack argument, and returns that call's eax. No other store.

## 0x000002fb

`NetClient_InflateSpanDispatchOpcodes` at `0x00603ce0`, size 288. Registered from `0x006033c0`. No opcode compare. This function does not switch on a nested opcode. Returns 1. No failure return in this body.

Reads from the original packet:

- one uint32 through `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0` (not entered).
- one span through `CDataStore_ReadSpan` at `0x00419ac0` (not entered). The count is the uint32 at packet `+0x10` minus the uint32 at packet `+0x14`, taken after the first read.

`(uint32 + 3) & 0xfffffffc` is passed in eax to `Crt_chkstk_Probe` at `0x0040a280` (not entered). The stack pointer after that call is the inflate destination.

`SComp_Inflate113` at `0x00660740` (not entered) is called with four stack dwords, nearest first: that destination, the address of a size dword preset to the uint32 just read, the span pointer, and the remaining count. The epilogue resets esp, so this function does not show who pops those four dwords.

If the size dword is 0 after that call, the loop below does not run. Otherwise a stack record is filled and the loop reads from that record, not from the original packet. The record stores:

- `+0x00` the constant `0x007ff9e4`
- `+0x04` the inflate destination
- `+0x08` uint32 0
- `+0x0c` uint32 `0xffffffff`
- `+0x10` the size dword
- `+0x14` uint32 0

Each trip, with ecx pointing at that record: one byte through `TheByteReader` at `0x00418cb0` (not entered), then a span of that byte's count through `CDataStore_ReadSpan`. A second stack record stores `0x007ff9e4` at `+0x00`, the span pointer at `+0x04`, 0 at `+0x08`, `0xffffffff` at `+0x0c`, the byte count at `+0x10`, and 0 at `+0x14`.

`ClientServices_GetNetConnection` at `0x005ab490` (not entered) is called with the handler's first stack argument and the address of the second record. eax from that call is moved to ecx and `NetClient_DispatchOpcode` at `0x00537aa0` (not entered) is called with nothing else pushed. The byte read above is a span count in this function, not an opcode compare.

If the second record's `+0x0c` is not `0xffffffff`, this function calls the function pointer at absolute address `0x007ff9e8` (not entered) with ecx pointing at the second record. The same call is made for the first record when its `+0x0c` is not `0xffffffff`. The loop repeats while the first record's `+0x14` is not equal to its `+0x10`. Those two dwords are not written again by this function after the initial store.

## 0x00000261

`Player_C_ApplyOwnStandState` at `0x00603e00`, size 74. Registered from `0x006033c0`. No opcode compare. Reads nothing. Returns 1. No store in this function.

Pushes `0x90` and calls `TheActivePlayerGetter` at `0x00468550` (not entered). `TheTypedLookup` at `0x00468460` (not entered) receives that 8-byte return on the stack, ecx `0x10`, and edx the string `Player_C.h` at `0x0085f948`. No third stack constant.

Compares the lookup with 0. Nonzero loads the pointer at object `+0x8`, then the uint32 at that pointer `+0x8`, shifts it right by 3, and tests the low bit. If that bit is 0, it returns 1. If it is 1, it zero-extends the byte at the pointer stored at object `+0x110`, plus `0x210`, and calls `Player_C_HandleStandStateA4` at `0x006127b0` (not entered) with ecx the lookup and that byte as the only stack argument.

## 0x0000029d

`Player_C_ApplyReadStandState` at `0x00603e50`, size 74. Registered from `0x006033c0`. No opcode compare. Returns 1. No store.

Reads one byte, preset 0, through `TheByteReader` at `0x00418cb0` (not entered).

Same `0x90` getter and same lookup as `0x00000261`: `TheActivePlayerGetter` at `0x00468550` (not entered), then `TheTypedLookup` at `0x00468460` (not entered) with ecx `0x10` and edx `Player_C.h` at `0x0085f948`. Compares the lookup with 0. Nonzero calls `Player_C_HandleStandStateA4` at `0x006127b0` (not entered) with ecx the lookup and the byte as the only stack argument. Zero skips that call.

## 0x00000159

`Unit_C_Opcode159_ControlByte` at `0x00603ea0`, size 91. Registered from `0x006033c0`. No opcode compare. Returns 1. No store.

Reads a packed guid through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered), then one byte through `TheByteReader` at `0x00418cb0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `8`, edx `Unit_C.cpp` at `0x00860c0c`, and stack dwords low, high, `0x4c8`. Compares the lookup with 0. Nonzero compares the byte with 0 and calls `Unit_C_SetC58Bit400` at `0x005fa600` (not entered) with ecx the lookup and a stack dword that is 1 when the byte is nonzero and 0 when it is zero.

## 0x00000172

`Unit_C_Opcode172_Slot48` at `0x00603ff0`, size 102. Registered from `0x006033c0`. No opcode compare. Returns 1. No store.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `8`, edx `Unit_C.cpp` at `0x00860c0c`, and stack dwords low, high, `0x50a`. Compares the lookup with 0. Zero returns 1. Nonzero calls `Unit_C_SurfaceOverHalfHeight` at `0x00605650` (not entered) with ecx the lookup and no stack argument. A nonzero return from that call returns 1. A zero return calls `TheActivePlayerGetter` at `0x00468550` (not entered) with no argument and compares its eax with the low uint32 and its edx with the high uint32. Both equal returns 1. Any difference loads the uint32 at the looked-up object `+0x0` and calls the function pointer at that uint32 plus `0x48`, with ecx the object and no stack argument pushed here. That target was not entered.

## 0x0000013c

`Unit_C_Opcode13c_State` at `0x00604060`, size 87. Registered from `0x006033c0`. No opcode compare. Returns 1. No store.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered), then one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `8`, edx `Unit_C.cpp` at `0x00860c0c`, and stack dwords low, high, `0x51b`. Compares the lookup with 0. Nonzero calls `Unit_C_Apply13cState` at `0x006056e0` (not entered) with ecx the lookup and the uint32 as the only stack argument.

## 0x00000324

`Unit_C_Opcode324_State` at `0x006040c0`, size 115. Registered from `0x006033c0`. The opcode does not select an arm. The uint32 does. Every path returns 1. No store.

Reads 8 bytes through `GetInt64` at `0x004190b0` (not entered), then one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered).

`TheTypedLookup` at `0x00468460` (not entered) uses ecx `8`, edx `Unit_C.cpp` at `0x00860c0c`, and stack dwords low, high, `0x52c`. A zero lookup returns 1 and does not compare the uint32.

A nonzero lookup compares the uint32 with 0, then with 1.

- 0 calls `Unit_C_PlayVoiceByRank` at `0x00623a40` (not entered) with ecx still the lookup and stack dword 1.
- 1 calls the same function with stack dword 2.
- Any other uint32 calls nothing else.

## 0x00000325

`SoundDef_ReadU32ThreeFloatsOpen1000` at `0x00604140`, size 175. Registered from `0x006033c0`. No opcode compare. Returns 1 on the failing compares and on the call path. No object store. The third float is updated only on the call path.

Reads one uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered), then three floats through `GetFloat` at `0x00419130` (not entered). The three float slots are preset to 0 before the first float read.

Compares, in order, and returns 1 on the first failure:

- the uint32 signed below 0, or signed above `DAT_00c0de6c`.
- the dword at `DAT_00c0de68 + uint32*4` against 0.
- the uint32 at that row `+0x34`, signed below 0 or signed above `DAT_00c0de58`.
- the dword at `DAT_00c0de54 + that*4` against 0.
- the uint32 at that second row `+0x74` against 0.

On success, adds the float at `0x007ff9d8` to the third float. Those four bytes are the float 1.0. Then calls `SoundDef_Open1000_ThreeArgsVol1` at `0x00459230` (not entered) with ecx equal to the uint32 at the second row `+0x74`, edx pointing at the three floats, and stack dword `0xffffffff`.

## 0x0000024e

`UnitCombatLog_C_HandlePeriodicAuraLog` at `0x00626dd0`, size 1021. Registered from `0x00626d00`. The opcode does not select an arm. One uint32 at the start of each counted record does. The jump table is the five dwords at `0x006271d0`. The byte map at `0x006271e4` is indexed by `record_uint32 - 3` when that difference is unsigned `0` through `0x56`. Any other uint32, including values below 3 and above `0x59`, takes the same path as map byte 4.

Before any packet read, ecx is the string `CombatLogPeriodicSpells` at `0x00860cd0` and the call is `StormHashC4edb0_FindEqualName` at `0x0063de30` (not entered). Compares the result with 0, then the uint32 at result `+0x28` with 0. Either zero stores packet `+0x10` into packet `+0x14` and returns 1. That path reads nothing.

Otherwise reads:

- packed guid through `TheByteReader_OrShiftedBytes` at `0x00642ed0` (not entered). First guid.
- packed guid through the same function. Second guid.
- uint32 spell index, preset 0, through `CDataStore_ReadU32` at `0x00418e30` (not entered).
- uint32 count, preset 0, through `CDataStore_ReadU32`.

The spell index is compared signed below 0 and signed above `DAT_00c0d78c`. A miss, or a zero dword at `DAT_00c0d788 + index*4`, stores packet `+0x10` into packet `+0x14` and returns 1. The row pointer is kept for the bit test below.

`TheTypedLookup` at `0x00468460` (not entered) uses the first guid, ecx `8`, edx `UnitCombatLog_C.cpp` at `0x00862d40`, and stack constant `0x6d4`. A zero lookup does the same `+0x10` to `+0x14` store and returns 1.

A count signed `<= 0` returns 1 with no further read and without that store. Otherwise each record reads one uint32, preset 0. Measured arms:

- `3` and `0x59` share `0x00626ee3`. Reads four more uint32s, preset 0: `u0`, `u1`, `u2`, `u3`. Tests bit 8 of the uint32 at the spell row `+0x18` (`test ch, 1`). If that bit is clear and `u0` is nonzero, calls `Unit_C_SubmitCombatNumber` at `0x006128b0` (not entered) with ecx the lookup and four stack dwords, nearest first: a pointer to the second guid, `u0`, the spell row, and 0. If the bit is clear and `u0` is 0 and `u2` is nonzero, calls `UnitCombatLog_C_SubmitMiss` at `0x00607140` (not entered) with ecx the lookup and three stack dwords, nearest first: a pointer to the second guid, `0xa`, and the spell row. If the bit is clear and `u0` and `u2` are 0 and `u3` is nonzero, the same call uses `2` instead of `0xa`. If the bit is clear, a mask starts at 0, sets `0x20` when `u2` is nonzero, and ORs `0x40` when `u3` is nonzero. `UnitCombatLog_EmitHitModifierFwd` at `0x004946b0` (not entered) then gets ecx pointing at the first guid, edx equal to `u0`, and two stack dwords, nearest first: `u1`, then the mask. Bit 8 set skips those three calls. Either way, `UnitCombatLog_C_LogPeriodicDamage` at `0x00628100` (not entered) gets ecx pointing at the second guid, edx pointing at the first, and five stack dwords, nearest first: the spell index, `u0`, `u1`, `u2`, `u3`.
- `8` and `0x14` share `0x00626ffe`. Reads one uint32. If bit 8 of the spell row `+0x18` is clear, calls `UnitCombat_PostHeal` at `0x00494740` (not entered) with ecx pointing at the first guid, edx the uint32, and stack dword 0. Then `UnitCombatLog_C_LogPeriodicHeal` at `0x00627240` (not entered) with ecx pointing at the second guid, edx pointing at the first, and two stack dwords, nearest first: the spell index, then the uint32.
- `0x15` and `0x18` share `0x00627068`. Reads two uint32s, `a` then `b`. `a` is ecx for `UnitMana_PowerTableDword` at `0x006e7130` (not entered). `b` is divided unsigned by that return. No compare of the divisor with 0. If bit 8 of the spell row `+0x18` is clear, `RetPop4_7` at `0x00494770` (not entered) gets ecx pointing at the first guid, edx equal to `a`, and the quotient on the stack. Then `thunk_UnitCombatLog_C_LogPowerGain_1` at `0x00627500` (not entered) gets ecx pointing at the second guid, edx pointing at the first, and three stack dwords, nearest first: the spell index, `a`, the quotient.
- `0x40` is `0x006270f8` only. Reads uint32 `a`, uint32 `b`, and one float through `GetFloat` at `0x00419130` (not entered). `a` is ecx for `UnitMana_PowerTableDword`. `b` is divided unsigned by that return. No bit-8 test and no divisor compare. `thunk_UnitCombatLog_C_LogPowerDrainOrLeech_1` at `0x00627910` (not entered) gets ecx pointing at the second guid, edx pointing at the first, and four stack dwords, nearest first: the spell index, `a`, the quotient, the float.
- Every other uint32, including the 80 values from `3` through `0x59` that are not listed above, stores packet `+0x10` into packet `+0x14` and returns 1. It does not read the rest of that record or later records.

After a live arm, the index increments and is compared signed with the count. A still-lower index reads another record. The finished loop returns 1 without the `+0x10` store.

## 0x000001f5

`UnitCombatLog_C_LogPartyOrSelfKill` at `0x00628890`, size 229. Registered from `0x00626d00`. No opcode compare. Returns 1 on every path. No object store. This function's only packet reads are two 8-byte values.

Each 8-byte out is preset 0 and read through `GetInt64` at `0x004190b0` (not entered).

`UnitCombatLog_C_SourceOrTargetInRange` at `0x00626630` (not entered) is called with ecx equal to the address of the packet-pointer slot. The stack arguments, nearest first, are the first guid's low uint32, its high uint32, a pointer to a local, the second guid's low uint32, its high uint32, and three more local pointers. A zero al returns 1.

A nonzero al compares the dword now in the packet-pointer slot with 0 and with 2. 0 selects the exe string `SELFKILLOTHER` at `0x0086316c`. 2 selects `PARTYKILLOTHER` at `0x0086317c`. Any other value returns 1. What wrote that dword is inside `0x00626630`, which was not entered.

`FrameScript_GetText` at `0x00703bf0` (not entered) is called with ecx the selected string, edx `0xffffffff`, and stack dword 0. A null return, or a first byte of 0, calls `UnitCombatLog_C_WarnStringfileMiss` at `0x006269f0` (not entered) with ecx that string and returns 1.

Otherwise `UnitCombatLog_C_ObjectName` at `0x006264e0` (not entered) is called on the first 8 bytes, then on the second 8 bytes. `UnitCombatLog_KillRangeChannel` at `0x00628980` (not entered) is called with ecx equal to the dword at the local passed as the third out of the range call, and three stack dwords, nearest first: the text pointer, the second name, the first name. `UnitCombatLog_C_PostUnlessType5e` at `0x00626850` (not entered) is then called with one stack dword, that return. This call site does not set ecx. The caller clears `0x10` bytes afterward.

## 0x00000260

`UnitCombatLog_ReadSourceAndResult` at `0x006289a0`, size 542. Registered from `0x00626d00`. No opcode compare. Returns 1 on every path, including the row checks. No object store.

Reads, outs preset 0:

- 8 bytes through `GetInt64` at `0x004190b0` (not entered). First pair.
- 8 bytes through `GetInt64`. Second pair.
- uint32 spell index through `CDataStore_ReadU32` at `0x00418e30` (not entered).
- one byte through `TheByteReader` at `0x00418cb0` (not entered).

The index is compared signed below 0 and signed above `DAT_00c0d78c`. Failure returns 1 without reading the floats. A zero row at `DAT_00c0d788 + index*4` returns 1. The uint32 at row `+0x18` masked with `0x180` must be 0. The byte at the pointer `row + 0x1e0 + DAT_00c0e080*4` must be nonzero. Any failure returns 1.

The packet byte is then compared with 0. Nonzero reads two floats through `GetFloat` at `0x00419130` (not entered) and calls `RetPop12_31` at `0x00630210` (not entered) with ecx the spell row, edx pointing at the first 8 bytes, and three stack values, nearest first: a pointer to the second 8 bytes, the first float, the second float. A zero byte skips those reads.

`UnitCombatLog_C_SourceOrTargetInRange` at `0x00626630` (not entered) is called with ecx pointing at a local, not at the packet. Its stack arguments include both guid pairs and several local pointers, one of which is the packet-pointer slot. A zero al returns 1.

`UnitCombatLog_C_ProcResistKey` at `0x00628bc0` (not entered) is called with ecx and edx equal to two locals from that range call, and one stack pointer. The return is compared with 0 and the first byte with 0. Either failure returns 1. The dword written through that stack pointer is then compared with 0, 1, 2, and 3 after the text lookup below.

`FrameScript_GetText` at `0x00703bf0` (not entered) uses ecx the string just returned, edx `0xffffffff`, and stack 0. Null or an empty first byte calls `UnitCombatLog_C_WarnStringfileMiss` at `0x006269f0` (not entered) and returns 1 without the interrupt call.

Otherwise `UnitCombatLog_HarmOrGainMsgId` at `0x00627d30` (not entered) receives ecx and edx from the range-call locals and the spell row on the stack. Its eax is the first of the three stack dwords passed to `UnitCombatLog_C_PostUnlessType5e` at `0x00626850` (not entered). The other two are the text pointer and a name:

- 0 uses the pointer at `row + 0x1e0 + DAT_00c0e080*4` directly.
- 1 calls `UnitCombatLog_C_ObjectName` at `0x006264e0` (not entered) on the first 8 bytes.
- 2 calls `UnitCombatLog_C_ObjectName` on the second 8 bytes.
- 3 calls `UnitCombatLog_C_ObjectName` on the first 8 bytes, then again on the second 8 bytes.
- Any other value skips the post.

If the range-call local saved before those posts is 0, `UnitCombatLog_C_PostInterruptKeyDirect` at `0x006269b0` (not entered) is called with ecx `0x15` and edx the pointer at `row + 0x1e0 + DAT_00c0e080*4`. Nonzero skips that call. The empty-text path also skips it.

## 0x00000262

`UnitCombatLog_Step` at `0x00628c20`, size 466. Registered from `0x00626d00`. No opcode compare. Returns 1 on every path. No object store. The extra uint32s are read only while an indirect call on the packet returns 0.

Reads two 8-byte values, each preset 0, through `GetInt64` at `0x004190b0` (not entered).

`UnitCombatLog_C_SourceOrTargetInRange` at `0x00626630` (not entered) is called with ecx pointing at a local. The stack carries both guid pairs and three local pointers. A zero al returns 1.

`UnitCombatLog_C_DispelFailedString` at `0x00628e00` (not entered) receives ecx and edx from locals of that call and one stack pointer. A null return or a first byte of 0 returns 1. The dword written through that stack pointer is compared later with 0, 1, 2, and 3.

`FrameScript_GetText` at `0x00703bf0` (not entered) uses that string, edx `0xffffffff`, and stack 0. Null or an empty first byte calls `UnitCombatLog_C_WarnStringfileMiss` at `0x006269f0` (not entered) and returns 1. The loop is not entered.

Otherwise the function loads the uint32 at the packet `+0x0` and calls the function pointer at that uint32 plus `0x14`, with ecx the packet and no stack argument. That target was not entered. Nonzero returns 1 and reads no further uint32. Zero reads one uint32, preset 0, through `CDataStore_ReadU32` at `0x00418e30` (not entered), then calls the same indirect pointer again. Zero repeats the read.

The uint32 uses the same row checks as `0x00000260`: signed below 0, signed above `DAT_00c0d78c`, a zero row at `DAT_00c0d788 + index*4`, `(row+0x18) & 0x180` nonzero, or a zero first byte at the pointer `row + 0x1e0 + DAT_00c0e080*4`. A failed check reads no name and does not post, then loops. A passing row calls `UnitCombatLog_HarmOrGainMsgId` at `0x00627d30` (not entered) with the spell row on the stack and ecx, edx from the earlier locals. `UnitCombatLog_C_PostUnlessType5e` at `0x00626850` (not entered) gets three stack dwords, nearest first: that return, the text pointer, and a name chosen the same way as `0x00000260`:

- 0 uses the spell-name pointer itself.
- 1 calls `UnitCombatLog_C_ObjectName` at `0x006264e0` (not entered) with the name pointer and the first guid.
- 2 does that with the second guid.
- 3 calls it on the second guid, then on the first guid.
- Any other value skips the post.

If another local from the range call is 0, `UnitCombatLog_C_PostInterruptKeyDirect` at `0x006269b0` (not entered) is called with ecx `0x16` and edx the spell-name pointer.

## 0x000002bd

`DURABILITYDAMAGE_DEATH` at `0x00628e60`, size 61. Registered from `0x00626d00`. No opcode compare. Reads nothing. Returns 1. No store.

`FrameScript_GetText` at `0x00703bf0` (not entered) is called with ecx the exe string `DURABILITYDAMAGE_DEATH` at `0x00863240`, edx `0xffffffff`, and stack 0. A null return or a first byte of 0 calls `UnitCombatLog_C_WarnStringfileMiss` at `0x006269f0` (not entered) with ecx that same string. Otherwise `UnitCombatLog_C_PostUnlessType5e` at `0x00626850` (not entered) is called with two stack dwords, nearest first: `0x19`, then the text pointer.

## 0x000001d7

`UnitCombatLog_C_ReadEnchantOrFill` at `0x00628ea0`, size 155. Registered from `0x00626d00`. No opcode compare. Returns 1. No compare except the byte, and no object store.

Reads, outs preset 0:

- 8 bytes through `GetInt64` at `0x004190b0` (not entered).
- 8 bytes through `GetInt64`.
- uint32 through `CDataStore_ReadU32` at `0x00418e30` (not entered).
- uint32 through `CDataStore_ReadU32`.
- one byte through `TheByteReader` at `0x00418cb0` (not entered).

The byte is compared with 0. The value passed on is 1 when nonzero and 0 when zero.

`UnitCombatLog_C_LogEnchantOrFillKind1` at `0x00628f40` (not entered) receives ecx pointing at the second 8 bytes, edx pointing at the first 8 bytes, and four stack dwords, nearest first: the first uint32, the second uint32, that 0 or 1, and 0.

## 0x000001d6

`Opcode1d6_ReadThenReturn1` at `0x00630170`, size 58. Registered from `0x00630150`. No opcode compare. This body does not read the packet. Returns 1.

Stores uint32 0 at nine dwords of a stack record, offsets `+0x00` through `+0x20` step 4. It does not store the dword at `+0x24`. Then calls `Opcode1d6_ReadGuidsFloatsU32s` at `0x006e9c20` (not entered) with ecx pointing at that record and the packet pointer as the only stack argument.

Not entered: 0x0040a280, 0x00418cb0, 0x00418e30, 0x00418eb0, 0x004190b0, 0x00419130, 0x004191b0, 0x00419ac0, 0x00459230, 0x00468460, 0x00468550, 0x004946b0, 0x00494740, 0x00494770, 0x00495850, 0x004e32e0, 0x00537aa0, 0x005ab490, 0x005f8c50, 0x005fa600, 0x00601560, 0x00605650, 0x006056e0, 0x00607140, 0x00609210, 0x006127b0, 0x006128b0, 0x00623a40, 0x006264e0, 0x00626630, 0x00626850, 0x006269b0, 0x006269f0, 0x00627240, 0x00627500, 0x00627910, 0x00627d30, 0x00628100, 0x00628980, 0x00628bc0, 0x00628e00, 0x00628f40, 0x0062ca00, 0x0062d240, 0x0062d480, 0x0062d630, 0x00630210, 0x0063cd50, 0x0063de30, 0x00642ed0, 0x0064a4c0, 0x00660740, 0x006e7130, 0x006e9c20, 0x00703bf0, 0x007ff9e8
