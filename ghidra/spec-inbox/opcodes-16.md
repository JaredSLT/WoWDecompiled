# opcodes-16

Server handlers. Each function is registered for one opcode. The opcode arrives in `edx`. The packet is the second stack argument, at `[ebp+0xc]`. The handler returns with `ret 8`. Only `0x000002e6` compares `edx`. The other handlers do not switch on the opcode, and a second opcode would take the same body. `0x00000138` switches on the second payload byte, not on the opcode.

Widths at the call sites: `GetInt64` at `0x004190b0` reads 8 bytes into two uint32s; `TheByteReader` at `0x00418cb0` reads one byte; `CDataStore_ReadU32` at `0x00418e30`, `CDataStore_ReadU32_ObjectUpdate` at `0x00418eb0`, and `CDataStore_ReadU32_ApplyValues` at `0x00418fb0` each read one uint32; `GetFloat` at `0x00419130` reads one float; `CDataStore_ReadSpan` at `0x00419ac0` takes a byte count and writes a pointer to those bytes. Those seven were opened. Every other callee below was not.

The pointer stored at `(*packet)+0x14` is an indirect call with no fixed address. The same is true of the pointer at `(*DAT_00ce897c)+8`.

## 0x000001d0

`UnitCombatLogXP_C_OnOpcode1d0` at `0x00637e30`, size 144. Registered from `0x00637e10`. `edx` is not compared. This opcode does not select an arm.

Reads, in order: 8 bytes through `GetInt64`; one uint32 through `CDataStore_ReadU32`; one byte through `TheByteReader`. The byte is compared with 0. If it is 0, reads one more uint32 through `CDataStore_ReadU32` and one float through `GetFloat`. If it is not 0, those two reads are skipped: the uint32 argument stays 0 and the float argument stays the constant `0x3f800000`.

Calls `UnitCombatLogXP_C_ApplyXpGain` at `0x00637ec0` (not entered) with `ecx` pointing at the 8 bytes, and the byte, the uint32, and the float pushed in that order (byte first). No store in this function. No compare other than the byte against 0. Returns 1. There is no failure return.

## 0x00000047

`Opcode_0x47_SetGamespeed` at `0x006c5de0`, size 150. Registered from `0x006c5d70`. `edx` is not compared. This opcode does not select an arm. `edx` is kept only as the id in the failure text.

Reads one float through `GetFloat`, into the stack slot that held the packet pointer. The packet pointer itself stays in a register.

Calls the pointer at `(*packet)+0x14` and compares the result with 0. Zero is the failure return: `ConsoleClient_VWriteLineStack0c` at `0x0063cd00` (not entered) is called with 0, `edx` (the opcode), the uint32 at packet `at_0x10`, and the uint32 at packet `at_0x14`, and the format string at `0x0086c4d0` (`Malformed message recieved: Id = %d, Len = %d, Read = %d\n`). Returns 0. No store on that path.

Nonzero: `SetTimeScale` at `0x00643820` (not entered) with `ecx` = `0x00ce8538` and the float as the stack argument. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats into a 0x100-byte stack buffer with the string at `0x0086c4ac` (`Gamespeed set from %.03f to %.03f`). The first double is the x87 value returned by `SetTimeScale`. The second double is the float just read. `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) is called with that buffer and `edx` = 0. No store in this function. Returns 1.

## 0x00000042

`SMSG_LOGIN_SETTIMESPEED_Handle` at `0x006c5e80`, size 193. Registered from `0x006c5d70`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`, then one float through `GetFloat`. The float overwrites the packet-pointer slot. The packet pointer stays in a register.

Same failure as `0x00000047`: the pointer at `(*packet)+0x14` compared with 0. Zero prints `0x0086c4d0` with 0, `edx`, packet `at_0x10`, and packet `at_0x14`, and returns 0.

Nonzero: `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered) with `ecx` = the uint32 and `edx` = a 0x1c-byte stack buffer. `SetGameTime` at `0x006434d0` (not entered) with `ecx` = `0x00ce8538`, that buffer, and a pushed 1. `TheBridge` at `0x006c5f50` (not entered) with no arguments set. Then the same `SetTimeScale` / `0x0086c4ac` / `ConsoleClient_WriteLine` path as `0x00000047`, using this float. No store in this function. Returns 1.

## 0x00000043

`Msg_GameTimeSync_Arg0_Return1` at `0x006c6010`, size 109. Registered from `0x006c5d70`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`.

Same failure as `0x00000047`: pointer at `(*packet)+0x14` compared with 0. Zero prints `0x0086c4d0` with 0, `edx`, packet `at_0x10`, and packet `at_0x14`, and returns 0.

Nonzero: `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered) with `ecx` = the uint32 and `edx` = a 0x1c-byte stack buffer. `GameTimeSync` at `0x006436c0` (not entered) with `ecx` = `0x00ce8538`, that buffer, and a pushed 0. No store in this function. Returns 1.

## 0x00000049

`Opcode_0x49_PrintServerGameTime` at `0x006c6080`, size 154. Registered from `0x006c5d70`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`.

Same failure as `0x00000047`: pointer at `(*packet)+0x14` compared with 0. Zero prints `0x0086c4d0` with 0, `edx`, packet `at_0x10`, and packet `at_0x14`, and returns 0.

Nonzero: `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered) with `ecx` = the uint32 and `edx` = a 0x1c-byte stack buffer. `GameTime_FormatDateTime` at `0x00642c80` (not entered) with `ecx` = that buffer, `edx` = a stack out-buffer, and a pushed `0x80`. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats into a 0x100-byte stack buffer with the string at `0x0086c51c` (`Server game time is %s`) and that out-buffer. `ConsoleClient_WriteLine` at `0x0063cb50` (not entered) with the 0x100-byte buffer and `edx` = 0. No store in this function. Returns 1.

## 0x00000045

`Msg_SetGameTime_Arg1_TheBridge_Return1` at `0x006c6120`, size 114. Registered from `0x006c5d70`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32_ObjectUpdate`.

Same failure as `0x00000047`: pointer at `(*packet)+0x14` compared with 0. Zero prints `0x0086c4d0` with 0, `edx`, packet `at_0x10`, and packet `at_0x14`, and returns 0.

Nonzero: `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered) with `ecx` = the uint32 and `edx` = a 0x1c-byte stack buffer. `SetGameTime` at `0x006434d0` (not entered) with `ecx` = `0x00ce8538`, that buffer, and a pushed 1. `TheBridge` at `0x006c5f50` (not entered) with no arguments set. No store in this function. Returns 1.

## 0x000002e6

`Opcode2e6_ReadSpan_ActivateModule` at `0x006ca5c0`, size 115. Registered from `0x006ca2f0`. This opcode selects the only arm: `edx` is compared with `0x2e6`. Any other `edx` reads nothing and returns 0.

On `0x2e6`: `Import_EnterCriticalSection` at `0x006579b0` (not entered) with `ecx` = `0x00ce8958`. The count is the uint32 at packet `at_0x10` minus the uint32 at packet `at_0x14`. `CDataStore_ReadSpan` writes a pointer to that many bytes. A stack uint32 is set to 0. `DAT_00ce8978` is compared with 0. Zero skips the next two calls. Nonzero calls the pointer at `(*DAT_00ce897c)+8` with the span pointer, the count, and the address of that zero uint32. That target is not a fixed address and was not entered. Then `LoadedModule_ActivateOrFree` at `0x006ca1e0` (not entered) with no arguments set in this block. `Import_LeaveCriticalSection_3` at `0x006579c0` (not entered) with `ecx` = `0x00ce8958` runs on both the zero and nonzero `DAT_00ce8978` paths. No store in this function. Returns 1.

## 0x00000130

`Spell_HandleCastResult` at `0x006e7330`, size 434. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32`, then one byte through `TheByteReader`. The byte is compared with 2.

If the byte is 2, reads one more byte, then up to two uint32s. Each uint32 is read through `CDataStore_ReadU32` only when the uint32 at packet `at_0x14` is below the uint32 at packet `at_0x10` (unsigned). A skipped uint32 stays `0xffffffff`. `HandleCastFailed` at `0x006e1a00` (not entered) is called with `ecx` = the first uint32, `dl` = the extra byte, and the two optional uint32s then 1 pushed in that order. The first uint32 is then compared, signed, with 0 and with `DAT_00c0d78c`. In range, the record is the pointer at `DAT_00c0d788 + id*4`; out of range the record is 0. If the extra byte is not `0x3c`, the record is not 0, and the uint32 at record `at_0x18` masked with `0x2000000` is not 0, calls `Spell_StoreMoveRefreshSignalGcdOrVisual` at `0x006e3050` (not entered) with `ecx` = the uint32 at record `at_0x00`, `edx` = 0, and 0 then 1 pushed.

The first uint32 is then compared with `DAT_00cecaa8`. Equal stores 0 at `DAT_00cecaa8`, `DAT_00cecb20`, and `DAT_00cecb24`. This compare still runs when the first byte was not 2; the extra reads do not.

The first uint32 is compared with `DAT_00ceca88`. Equal calls `AbortCast` at `0x006e4940` (not entered) with `cl` = 0, `dl` = 0, and a pushed `0x1c`. The id is range-checked again against 0 and `DAT_00c0d78c`. If the record is 0, or the uint32 at record `at_0x98` is 0, returns 1. If that uint32 equals `DAT_00ceac30`, stores 0 into 0x40 uint32s starting at `0x00ceac48` (through `0x00cead44`), then stores record `at_0x98` at `0x00ceac58`. `TheActivePlayerGetter` at `0x00468550` (not entered) is called twice. The first return is stored at `DAT_00ceac48` (low) and `DAT_00ceac4c` (high). The second return is stored at `DAT_00ceac50` (low) and `DAT_00ceac54` (high). Returns 1. If record `at_0x98` is not `DAT_00ceac30`, calls `Player_C_TryCast` at `0x006e5a90` (not entered) with `ecx` still that `at_0x98` value, `edx` = 0, and two pushed zeros. Returns 1.

If the id is not `DAT_00ceca88`: `IsCasting` at `0x006e3d30` (not entered). If its byte result is 0 and the first payload byte is not 2, calls `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` = `0x152`. Returns 1.

Every path returns 1. There is no failure return.

## 0x000001e2

`Spell_C_OnSpellDelayed` at `0x006e74f0`, size 85. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32_ApplyValues`. Compares both uint32s with the `edx:eax` return of `TheActivePlayerGetter` at `0x00468550` (not entered). Both equal: `FrameScript_SignalEventArgs` at `0x00703f50` (not entered), pushed as the uint32, the format at `0x00835154` (`%d`), then `0x155`. Unequal: no call. No store. Returns 1 either way.

## 0x00000139

`Spell_FormatChannelingText` at `0x006e7550`, size 147. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32` (the id), then one uint32 through `CDataStore_ReadU32_ApplyValues` (the value). The value is compared, signed, with 0 and must be greater than 0. The id is compared, signed, with 0 and with `DAT_00c0d78c`. The record is the pointer at `DAT_00c0d788 + id*4` and must be nonzero. The uint32 at record `at_0x24` is tested with `0x2000`; if that bit is set, return 1. Any failed compare returns 1. The reads have already run. No store.

If record `at_0x1c` masked with `0x20000000` is nonzero, the text pointer is the uint32 at record `at_0x1e0 + DAT_00c0e080*4`. Otherwise `FrameScript_GetText` at `0x00703bf0` (not entered) is called with `ecx` = `0x00870dd0` (the exe string `CHANNELING`), `edx` = `0xffffffff`, and a pushed 0. `FrameScript_SignalEventArgs` at `0x00703f50` (not entered) is pushed as the text pointer, the value, the format at `0x008432cc` (`%d%s`), then `0x156`. Returns 1.

## 0x0000013a

`Spell_C_OnChannelUpdate` at `0x006e75f0`, size 69. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads one uint32 through `CDataStore_ReadU32_ApplyValues`. Compared with 0. Nonzero: `FrameScript_SignalEventArgs` at `0x00703f50` (not entered), pushed as the uint32, the format at `0x00835154` (`%d`), then `0x157`. Zero: `FrameScript_SignalEvent` at `0x00703e50` (not entered) with `ecx` = `0x158` and no stack argument. No store. Returns 1 either way.

## 0x00000133

`Spell_C_HandleSpellFailure` at `0x006e8d80`, size 189. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, one uint32 through `CDataStore_ReadU32`, and one byte through `TheByteReader`. `TheTypedLookup` at `0x00468460` (not entered) is called with `ecx` = 8, `edx` = `0x0086fa64`, and the low uint32, the high uint32, and `0xe50` pushed in that order (type last). Compared with 0. Zero returns 1. No store on that path.

Nonzero, on that object: `Unit_C_ClearMatchedInteraction` at `0x0060d040` (not entered) with `ecx` = the object, and the uint32, 1, 1 pushed. `UnitVis_RetargetEffectIdOrFinish` at `0x00614150` (not entered) with `ecx` = the object, and the uint32 then 0 pushed. `Spell_PlayIfResistanceRow` at `0x00458a50` (not entered) with `ecx` = the uint32 and `edx` = the object. `Unit_C_IsActivePlayer` at `0x005fa6d0` (not entered) with `ecx` = the object. If its byte is nonzero and the payload byte is `0x2f`, `0x30`, or `0x31`, calls `StopAutoRepeat` at `0x006ea080` (not entered); this block does not set `ecx` again. Then `Unit_C_ClearBit400FreeMissiles` at `0x0060fc50` (not entered) with `ecx` = the object. `Unit_LocalMatchesStateMask` at `0x00611590` (not entered) with `ecx` = the object and a pushed 1. If its byte is nonzero, `Unit_C_EndInteraction` at `0x0060fb60` (not entered) with `ecx` = the object and 0 then 1 pushed. No store in this function. Returns 1.

## 0x000002a6

`Spell_C_HandleSpellFailedOther` at `0x006e8e40`, size 106. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32`. `TheTypedLookup` at `0x00468460` (not entered) with `ecx` = 8, `edx` = `0x0086fa64`, and the low uint32, the high uint32, and `0xe69` pushed (type last). Compared with 0. Zero returns 1.

Nonzero: `Unit_C_ClearMatchedInteraction` at `0x0060d040` (not entered) with `ecx` = the object, and the uint32, 1, 1 pushed. `UnitVis_RetargetEffectIdOrFinish` at `0x00614150` (not entered) with `ecx` = the object, and the uint32 then 0 pushed. No store. Returns 1.

## 0x00000138

`CastFailed_DispatchMessageByReason` at `0x006e8eb0`, size 1251. Registered from `0x006e7150`. `edx` is not compared. Opcode `0x138` does not select an arm. The second payload byte does.

Reads one uint32 (the id) through `CDataStore_ReadU32`, one byte through `TheByteReader` that is never loaded again, then one byte through `TheByteReader` (the reason). The id is compared, signed, with 0 and with `DAT_00c0d78c`. Out of range returns 1. The record is the pointer at `DAT_00c0d788 + id*4`. A zero record returns 1. Those returns happen before the switch. The three reads have already run. No store on those paths.

The reason is compared with `0x8d`. Above `0x8d`, the arm is `0x006e936a` and the table is not indexed. A reason from 0 through `0x8d` indexes the byte at `0x006e93d0 + reason`, then jumps through the dword at `0x006e9394 + index*4`. Measured arms:

### reason 0

`0x006e8fab`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x14c`. No further read. Returns 1.

### reason 0x13

`0x006e9017`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x150`. No further read. Returns 1.

### reasons 0x19, 0x1a, and 0x1b

One shared arm at `0x006e904d`. Reads two more uint32s through `CDataStore_ReadU32`, each stored after a 0. `SpellFailed_StringForCode` at `0x006e23e0` (not entered) with `cl` = the reason. `FrameScript_GetText` at `0x00703bf0` (not entered) with `ecx` = that return, `edx` = `0xffffffff`, and a pushed 0. `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies into a 0x400-byte stack buffer.

Walks `DAT_00c0dba4` for `DAT_00c0dba8` records, stride `0x30`. A record matches when the uint32 at `at_0x00` equals the first extra uint32 and the uint32 at `at_0x04` equals the second. On a match, `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) formats the copy with the uint32 at record `at_0x08 + DAT_00c0e080*4` into another 0x400-byte buffer, then `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x2c` and that buffer. Returns 1.

No match: `HandleCastFailed_MatchFailStringRow` at `0x006e2380` (not entered) with `ecx` = the first extra uint32 and `edx` = the second. Zero returns 1. Nonzero formats the copy with the uint32 at that return `at_0x28 + DAT_00c0e080*4`, then `Player_C_FormatIndexedMessage` with `0x2c`. Returns 1.

### reason 0x32

`0x006e9032`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x151`. No further read. Returns 1.

### reason 0x33

`0x006e8fe1`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x14e`. No further read. Returns 1.

### reason 0x3c

`0x006e8f2a`. No further read. The argument is `(record at_0x18 & 0x10 | 0x300) >> 4`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with that value. Returns 1.

### reason 0x4d

`0x006e8f6a`. No further read. The int at record `at_0x7c` is compared with -2. Equal: `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x123`. Not equal: the same call with the uint32 at `0x008118f0 + (record at_0x7c)*4`. Returns 1.

### reason 0x56

`0x006e921a`. No further packet read. `SpellFailed_StringForCode` at `0x006e23e0` (not entered) with `cl` = the reason, then `FrameScript_GetText` at `0x00703bf0` (not entered) with `edx` = `0xffffffff`, then `SStr_CopyCapped` at `0x0064a5a0` (not entered) into a 0x400-byte buffer. If `DAT_00c0d770` is 0, returns 1.

Otherwise walks an index from 0 while it is below `DAT_00c0d770`. The row base is `DAT_00c0d76c` and the stride is `0x38`. A row is taken when `(record at_0x2c & (1 << index))` is nonzero, the index is in range, the base is nonzero, and the byte at the pointer stored at row `at_0x08 + DAT_00c0e080*4` is nonzero. The first such row is formatted into the other 0x400-byte buffer and passed to `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0xd6`. Returns 1. If the walk ends, returns 1.

### reason 0x59

`0x006e8fc6`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x14d`. No further read. Returns 1.

### reason 0x5d

`0x006e91b0`. Reads one more uint32 through `CDataStore_ReadU32`, after storing 0. `SpellFailed_StringForCode` at `0x006e23e0` (not entered) with `cl` = the reason, `FrameScript_GetText` at `0x00703bf0` (not entered) with `edx` = `0xffffffff`, and `SStr_CopyCapped` at `0x0064a5a0` (not entered) into a 0x400-byte buffer. The extra uint32 is compared, signed, with 0 and with `DAT_00c0e04c`. Out of range returns 1. The row is the pointer at `DAT_00c0e048 + id*4`. Zero returns 1. Otherwise formats the copy with the uint32 at row `at_0x2c + DAT_00c0e080*4` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x2c`. Returns 1.

### reason 0x5e

`0x006e915b`. Reads one more uint32 through `CDataStore_ReadU32`, after storing 0. Same `SpellFailed_StringForCode`, `FrameScript_GetText`, and `SStr_CopyCapped` sequence as reason `0x5d`. The extra uint32 is compared, signed, with 0 and with `DAT_00c0d804`. Out of range returns 1. Then the shared tail at `0x006e9321` with the table `DAT_00c0d800`: the row is the pointer at `table + id*4`. Zero returns 1. Formats the copy with the uint32 at row `at_0x04 + DAT_00c0e080*4` and calls `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x2c`. Returns 1.

### reason 0x5f

`0x006e8f4f`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x14b`. No further read. Returns 1.

### reason 0x65

`0x006e8ffc`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x14f`. No further read. Returns 1.

### reason 0x8d

`0x006e92d9`. Reads one more uint32 through `CDataStore_ReadU32`, after storing 0. Same string sequence as reason `0x5d`. The extra uint32 is compared, signed, with 0 and with `DAT_00c0d7c8`. Out of range returns 1. Then the same tail as reason `0x5e` at `0x006e9321`, with the table `DAT_00c0d7c4` and the uint32 at row `at_0x04 + DAT_00c0e080*4`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x2c`. Returns 1.

### every other reason

`0x006e936a`. This is every byte above `0x8d`, and every byte from 0 through `0x8d` that is not listed above. No further read. `SpellFailed_StringForCode` at `0x006e23e0` (not entered) with `cl` = the reason and a pushed 0. `FrameScript_GetText` at `0x00703bf0` (not entered) with `ecx` = that return and `edx` = `0xffffffff`. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x2c` and that text. Returns 1.

No arm stores in this function. No arm returns 0.

## 0x00000134

`SpellCooldown_ApplySmsg134` at `0x006e9460`, size 363. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`. Compares them with `TheActivePlayerGetter` at `0x00468550` (not entered). Both halves equal: a flag is 0. Otherwise compares the low uint32 with `DAT_00b714a0` and the high uint32 with `DAT_00b714a4`. Both equal: the flag is 1. Any other value returns 1. The 8-byte read has already run. The loop below does not run, and the two signal calls do not run.

When the flag is 0 or 1, calls the pointer at `(*packet)+0x14` and compares it with 0. Nonzero leaves the loop without a pair read. Zero reads one uint32 through `CDataStore_ReadU32` (the id) and one uint32 through `CDataStore_ReadU32_ApplyValues` (the value), then repeats the indirect call. The id is compared, signed, with 0 and with `DAT_00c0d78c`. Out of range, or a zero pointer at `DAT_00c0d788 + id*4`, skips the record body and tests the indirect call again.

On a record: bit 25 of the uint32 at record `at_0x18` (`shr 0x19`, then mask 1). If the value uint32 is 0, a local is record `at_0x4c` and `GetSpellModifiers_ScaleIntDiv100` at `0x006e6af0` (not entered) is called with `ecx` = the record, `edx` = that local, and a pushed `0xb`. If the value is not 0, the local is the value and that call is skipped. If the value is 0, a second local is record `at_0x50`; otherwise the second local is 0. `Spell_C_ModRecoveryTime` at `0x006e2b60` (not entered) with `ecx` = the second local, `edx` = the record, and the flag pushed. If bit 25 is set, the next two arguments are 0. If it is clear, one argument is record `at_0x274` and the other starts as record `at_0x278` and is passed through `GetSpellModifiers_ScaleIntDiv100` at `0x006e6af0` (not entered) with a pushed `0x15`.

`SPELLHISTORY_PushOrReuse` at `0x006e12c0` (not entered) with `ecx` = `0x00cecaec + flag*0x18`. Stack arguments, first to last: the id, 0, the handler's first stack argument, the first local, the uint32 at record `at_0x08`, the handler's first stack argument again, the second local, the bit, the `at_0x274` value, and the scaled `at_0x278` value. No store in this function.

After the loop, `FrameScript_SignalPreDirectThenEvent` at `0x004b31b0` (not entered) with no arguments set. If the flag is nonzero, `thunk_FrameScript_SignalEvent_GcdArg` at `0x004bce90` (not entered) with no arguments set. Returns 1. There is no failure return. A nonzero indirect call before any pair still reaches those signal calls.

## 0x000000b0

`Spell_C_HandleItemCooldown` at `0x006e95d0`, size 155. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, then one uint32 (the id) through `CDataStore_ReadU32`. The id is compared, signed, with 0 and with `DAT_00c0d78c`, and the pointer at `DAT_00c0d788 + id*4` must be nonzero. A failed compare skips the lookup. `TheTypedLookup` at `0x00468460` (not entered) with `ecx` = 2, `edx` = `0x0086fa64`, and the low uint32, the high uint32, and `0xf62` pushed (type last). Compared with 0. Nonzero: `SPELLHISTORY_PushOrReuse` at `0x006e12c0` (not entered) with `ecx` = `0x00cecaec`. Stack arguments, first to last: the id, the uint32 at `(*(lookup+0x08)+0x0c)`, the handler's first stack argument, `0x7530`, then six zeros.

Either way, `FrameScript_SignalPreDirectThenEvent` at `0x004b31b0` (not entered) and `thunk_FrameScript_SignalEvent_SpellVisual` at `0x004f93d0` (not entered), no arguments set. No store in this function. Returns 1.

## 0x000001e1

`Spell_On1e1_RetireNodeForPlayerGuid` at `0x006e9730`, size 92. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`. Compares them with `TheActivePlayerGetter` at `0x00468550` (not entered). Both halves equal: `SpellNode_RetireHeadSignalGcdOrVisual` at `0x006e9700` (not entered) with `ecx` = 0, then returns 1. Otherwise compares the low uint32 with `DAT_00b714a0` and the high uint32 with `DAT_00b714a4`. Both equal: the same call with `ecx` = 1, then returns 1. Any other value does not call it. No store. Returns 1. There is no failure return.

## 0x000002a7

`Spell_C_ApplyGameObjectState` at `0x006e9790`, size 68. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`. `TheTypedLookup` at `0x00468460` (not entered) with `ecx` = `0x20`, `edx` = `0x0086fa64`, and the low uint32, the high uint32, and `0xfb1` pushed (type last). Compared with 0. Nonzero: `GameObject_C_ApplyViewState` at `0x005f8c00` (not entered) with `ecx` = the lookup and no stack argument. Zero skips that call. No store. Returns 1.

## 0x00000173

`PetTame_ReadThenFormatError` at `0x006e97e0`, size 32. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads one byte through `TheByteReader`. `PetTame_FormatErrorMessage` at `0x006e6a20` (not entered) with `cl` = that byte. No compare. No store. Returns 1.

## 0x000002b4

`Player_C_FormatMessage_1a5` at `0x006e9800`, size 21. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads nothing. `Player_C_FormatIndexedMessage` at `0x00496720` (not entered) with `0x1a5`. No compare. No store. Returns 1.

## 0x00000330

`Spell_C_Opcode330_ChannelObject` at `0x006e9820`, size 166. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, one uint32 through `CDataStore_ReadU32`, then one uint32 count through `CDataStore_ReadU32` (the count slot is stored 0 before the read). `Crt_chkstk_Probe` at `0x0040a280` (not entered) is called with `eax` = `(count*8 + 3) & 0xfffffffc`. If the count is not 0, reads that many 8-byte values through `GetInt64` into the stack buffer, one per index. A zero count reads no further 8 bytes.

`TheTypedLookup` at `0x00468460` (not entered) with `ecx` = 8, `edx` = `0x0086fa64`, and the first 8 bytes' low, high, and `0xfed` pushed (type last). Compared with 0. Nonzero: `Unit_C_SetChannelObject` at `0x00605710` (not entered) with `ecx` = the lookup, and the address of the pair (count, buffer pointer) then the middle uint32 pushed. Zero skips that call. No store in this function. Returns 1.

## 0x000001f3

`Spell_C_Opcode1F3_PlayVisualKit` at `0x006e98d0`, size 118. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads 8 bytes through `GetInt64`, then one uint32 through `CDataStore_ReadU32_ObjectUpdate`. The uint32 is compared, signed, with 0 and with `DAT_00c0d750`. In range, the record is the pointer at `DAT_00c0d74c + id*4` and must be nonzero. A failed compare returns 1. `TheTypedLookup` at `0x00468460` (not entered) with `ecx` = 8, `edx` = `0x0086fa64`, and the low uint32, the high uint32, and `0x1001` pushed (type last). Compared with 0. Nonzero: `Unit_C_PlaySpellVisualKit` at `0x0060edf0` (not entered) with `ecx` = the lookup, and stack arguments 0, the record pointer, 0, 0. Zero skips that call. No store. Returns 1.

## 0x0000029c

`Spell_StopAutoRepeat_Return1` at `0x006e99d0`, size 13. Registered from `0x006e7150`. `edx` is not compared. This opcode does not select an arm.

Reads nothing. `StopAutoRepeat` at `0x006ea080` (not entered). No compare. No store. Returns 1.

Not entered: 0x0040a280, 0x00468460, 0x00468550, 0x00496720, 0x004b31b0, 0x004bce90, 0x004f93d0, 0x00458a50, 0x005f8c00, 0x005fa6d0, 0x00605710, 0x0060d040, 0x0060edf0, 0x0060fb60, 0x0060fc50, 0x00611590, 0x00614150, 0x00637ec0, 0x0063cb50, 0x0063cd00, 0x00642c30, 0x00642c80, 0x006434d0, 0x006436c0, 0x00643820, 0x0064a5a0, 0x0064a7f0, 0x006579b0, 0x006579c0, 0x006c5f50, 0x006ca1e0, 0x006e12c0, 0x006e1a00, 0x006e2380, 0x006e23e0, 0x006e2b60, 0x006e3050, 0x006e3d30, 0x006e4940, 0x006e5a90, 0x006e6a20, 0x006e6af0, 0x006e9700, 0x006ea080, 0x00703bf0, 0x00703e50, 0x00703f50
