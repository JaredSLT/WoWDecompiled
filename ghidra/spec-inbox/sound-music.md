# sound-music

`Sound::Initialize` initializes the device. It does not select zone music. The select, fade-or-stop, and start path is `ZoneMusic_SwitchOrFadeB06d3c`. The day-versus-night names are not in these bodies. Fade and weight numbers that are not immediates in the opened listings stay unknown.

## Sound::Initialize

`Sound::Initialize` at `0x007a4330`, catalog name `Sound::Initialize`, size 1202. Reads no packet and no SoundEntries file.

Compares the byte `DAT_00cf55e8` with 0. Nonzero logs the already-initialized string at `0x0087d314` and returns 0. Otherwise loads `setupapi.dll` (string at `0x0087d304`) and compares the FSOUND version float with the float at `0x0080c4ec`. That float's numeric value was not read. A mismatch returns `0xd`. The log call is passed the immediate `0x400e0000`; that immediate is not the compare.

On a version match it calls `Sound_RegisterOutputCvars_SoundOutputSystem` (not entered). The output, driver, mixer, buffer, channel, and init locals are not shown being written in this body. Compares, as written:

- Output index greater than `-2` and less than `0xe`. Outside that range returns `0xe`.
- Driver index greater than `-2` and less than the driver count. Index `-1` is stored as 0. Outside the range returns `0xe`.
- Driver-caps bit 0. When that bit is clear, the max-hardware local is stored as 0. This is not the mixer local.
- Mixer greater than `-2` and less than `10`. Mixer `-1` is stored as 4. Outside that range returns `0xe`.
- Buffer size. A value below 0 returns `0xe`. Value 0 skips `FSOUND_SetBufferSize`. A positive value sets the buffer size. A logged FSOUND error returns that error.
- Min hardware channels greater than `-2`. Value `-1` skips the set. Below `-2` returns `0xe`.
- Max hardware channels greater than `-2`. Value `-1` skips the set. Below `-2` returns `0xe`.

`FSOUND_SetMemorySystem` returning 0 returns `FSOUND_GetError`. `FSOUND_Init` returning 0 returns `FSOUND_GetError`. Success stores `DAT_00cf55e8 = 1`, zeroes `0xd` dwords at `DAT_00cf553c`, and passes three locals to `FSOUND_3D_SetDistanceFactor`, `FSOUND_3D_SetDopplerFactor`, and `FSOUND_3D_SetRolloffFactor`. This listing does not show those three locals being filled. File callbacks are registered. Returns 0 on success. `Sound_LogFmodReturnedError` (not entered) supplies the other nonzero returns.

## FmodSound_OpenB06cc4SelectedDef

`FmodSound_OpenB06cc4SelectedDef` at `0x00460240`, catalog name `FmodSound_OpenB06cc4SelectedDef`, size 117. Returns void. No failure return. Reads no packet.

`Select_DAT_00b06c6c_or_DAT_00b06cc0` (not entered) must be nonzero, then `SoundDef_PtrAtIndexOrZero` must be nonzero. The index argument is not shown. Calls `Sum88Slots_PickIndexOrRoundRobin` (not entered) with `(1, 0, 0xffffffff)`. Stores `FmodSound_OpenStream82000IfGateClear` (not entered) of `(6, 1)` at `DAT_00b06cc4`. A nonzero open applies the uint32 at def `+0x78` as volume and stores the select result at `DAT_00b06cbc`. `FmodSound_ToggleSlot88WithZero(0)` (not entered) returning 0 calls `FmodSound_StopFreelistIfNonzero` (not entered).

## SoundDef_PtrAtIndexOrZero

`SoundDef_PtrAtIndexOrZero` at `0x0045cda0`, catalog name `SoundDef_PtrAtIndexOrZero`, size 20. Compares the index with `DAT_00b06218`. Below that count, returns the pointer at `DAT_00b0621c+index*4`. Otherwise returns 0. No store.

## ZoneMusic_SwitchOrFadeB06d3c

`ZoneMusic_SwitchOrFadeB06d3c` at `0x00460b00`, catalog name `ZoneMusic_SwitchOrFadeB06d3c`, size 201. Returns void. No failure return. One byte argument. Calls `ZoneMusic_ReturnActiveId`.

If `DAT_00b06d3c` is nonzero and `DAT_00b06d40` equals the active id, return with no further store. If the byte is 0, calls `FmodSound_FadeFlagOrStopFreelist` (not entered) with immediate `0x40a00000` and stores `DAT_00b06d3c = 0`. A nonzero byte calls `FmodSound_StopFreelistIfNonzero` (not entered) and does not store `DAT_00b06d3c` in that arm. The immediate is not converted to a duration here.

If the active id is nonzero and `DAT_00836424` is not 1, stores `thunk_Sound_Open82000Or8Or10ThenVol1` (not entered) into `DAT_00b06d3c`. The open arguments are not shown. A nonzero open calls `SoundDef_PtrAtIndexOrZero` (argument not shown). Byte 0 applies volume 0, then `FmodSound_TruncateThenFadeToByte` (not entered) with `0x40a00000` and the uint32 at def `+0x78`. A nonzero byte applies that uint32 as the volume. `FmodSound_ToggleSlot88WithZero(0)` returning 0 stops the freelist and returns without storing `DAT_00b06d40`. Otherwise stores the active id at `DAT_00b06d40`.

## ZoneMusic_ReturnActiveId

`ZoneMusic_ReturnActiveId` at `0x00460bd0`, catalog name `ZoneMusic_ReturnActiveId`, size 72. Writes nothing.

If `DAT_00835a48 > 0`, returns `DAT_00b06d48`. Else if `DAT_00835a44 > 0`, returns `DAT_00b06d4c`. Else if `DAT_00b05fbc` is 0 or the byte `DAT_00b06d44` is nonzero: if `DAT_00b06d20` is nonzero, returns the dword at `DAT_00b06d20+4+DAT_00b05f18*4`, else returns 0. Otherwise returns `DAT_00b05fbc`. The flag `DAT_00b05f18` is 0 or 1 in the init path below. This function does not name either value day or night.

## ZoneMusicRec_Copy

`ZoneMusicRec_Copy` at `0x00588a40`, catalog name `ZoneMusicRec_Copy`, size 231. File read, not a packet.

Reads 4 bytes at `+0`, a 4-byte string offset, 8 bytes at `+8`, 8 bytes at `+0x10`, and 8 bytes at `+0x18`. Any failed read writes a console line and returns 0. On success, if the string base is nonzero, stores `base+offset` at `+4` and returns 1. If the base is 0, stores `DAT_00882748` at `+4` and returns 1. Which of the three 8-byte fields is a day window or a night window is not named in this function.

## Sound_InitCvarsAndZoneCaches

`Sound_InitCvarsAndZoneCaches` at `0x00457770`, catalog name `Sound_InitCvarsAndZoneCaches`, size 194. Returns void. No failure return.

Always calls `Sound_RegisterSpeechCvars` (not entered). If `thunk_thunk_FindNode3c_c53f24_c53f30` (not entered) is nonzero, return. That skips the stores below.

If it returns 0: load the zone, underwater, and water caches, reset play stamps, and call `TEXTEMOTELOOKUP_Build`. Store `DAT_00b05f18 = 1`. Call `GameTime_StorePackedFields` (not entered) with `(0x15, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)`, then `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered), then `GameTime_StorePackedFields` with `(5, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)`, then `thunk_StoreSevenMaskedFields` again. What `0x15` and `5` mean inside the packed store was not entered. Pass the two resulting records to `Record_OneUnlessLexPairFails`. A nonzero result stores `DAT_00b05f18 = 0`. Then call `thunk_ZoneMusic_SwitchOrFadeB06d3c`. The body measured under that catalog name is `ZoneMusic_SwitchOrFadeB06d3c` at `0x00460b00`. The thunk address is not in `symbols.json`. The hour and minute window is not a constant in this body.

## Record_OneUnlessLexPairFails

`Record_OneUnlessLexPairFails` at `0x00642710`, catalog name `Record_OneUnlessLexPairFails`, size 95. No hour or minute constant. The three lex callees were not entered.

If `Record_EqualLowOrLexLess` of the second argument is nonzero: return 1 only when both `Record_EqualLowOrLexGreater` of the first argument and `Record_LexLessNonNegFields` of the second argument are nonzero; otherwise return 0. If the first test is 0: return 0 when both of those later tests are 0; otherwise return 1.

Not entered: 0x00419c10, 0x00457840, 0x004588f0, 0x0045bb70, 0x004602c0, 0x00642770, 0x00642880, 0x006429d0, 0x00642ae0, 0x00642c30, 0x007a48a0, 0x007a48e0, 0x007a5450, 0x007a5700, 0x007a57b0, 0x007a5a10, 0x007a5ac0, 0x007a5dc0, 0x0080c4ec
