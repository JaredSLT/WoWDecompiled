# Sound

Device init, zone-music select, the SoundEntries file read, footsteps, and creature voice. `Sound::Initialize` does not select zone music and does not pick a SoundEntries file. No function read here chooses among the ten string pointers in a SoundEntries row. Creature voice by rank passes `0xffffffff` to the open and does not call the event-id switch. Footstep playback that uses the terrain table is `FootstepSnd_ByTerrainType`; `Unit_C_PlayFootstep` does not call it.

## State

`DAT_00cf55e8` is the device byte. Nonzero means already initialized. Success stores 1. Success also zeroes `0xd` dwords at `DAT_00cf553c`. The output, driver, mixer, buffer, channel, and init locals are not shown being written in `Sound::Initialize`. The three locals passed to the 3D factor calls are not shown being filled.

A sound-def table is the count at `DAT_00b06218` and the pointer list at `DAT_00b0621c`, one pointer per index times 4. The uint32 at def `+0x78` is the volume applied after a nonzero open. No other sound-def field is stored by these bodies.

Zone-music globals:

- `DAT_00b06cc4` receives the open of `(6, 1)`.
- `DAT_00b06cbc` receives the select result when that open is nonzero.
- `DAT_00b06d3c` is the current zone-music value. A zero byte argument stores 0 here before a later open may store a new value. A nonzero byte argument does not store 0 in that arm.
- `DAT_00b06d40` is compared with the active id, and receives the active id only when the slot-88 toggle does not return 0.
- `DAT_00836424` equal to 1 blocks the zone-music open.
- `DAT_00b05f18` is stored as 1, then stored as 0 when the lex-pair test is nonzero. The return path uses it only as `0` or `1`. Neither value is named.
- `DAT_00835a48` greater than 0 selects `DAT_00b06d48`.
- `DAT_00835a44` greater than 0 selects `DAT_00b06d4c`.
- `DAT_00b05fbc` and the byte `DAT_00b06d44` select either `DAT_00b05fbc` itself or a dword reached through `DAT_00b06d20`.

A zone-music file record is 4 bytes at `+0`, a string pointer at `+4`, then 8 bytes at `+8`, 8 bytes at `+0x10`, and 8 bytes at `+0x18`. The string slot is `base+offset` when the string base is nonzero, otherwise `DAT_00882748`.

A SoundEntries file record is 4 bytes at `+0` and `+4`, ten string pointers at `+8` through `+0x2c` step 4, `0x28` counted bytes at `+0x34`, one string pointer at `+0x5c`, and 4 bytes at `+0x60`, `+0x64`, `+0x68`, `+0x6c`, and `+0x70`. A zero string base stores `DAT_00882748` at those eleven string slots. A nonzero base stores `base+offset` in the ten slots and at `+0x5c`.

Footstep lookup uses the inclusive terrain count `DAT_00c0d688`, the row table `DAT_00c0d684` with stride 4, the key `DAT_00b05f74`, and the hash `DAT_00b05f6c` with stride `0xc`. A second inclusive count is `DAT_00c0d764` over rows at `DAT_00c0d760`. `Unit_C_PlayFootstep` reads object dwords and bytes at `+0x9e8`, through the pointer at `+0x110`, through the pointer at `+8`, through the pointer at `+0xe68`, through the pointer at `+0x118`, through the pointer at `+0xb3c`, the terrain index at `+0xc60`, and the float at `+0xa5c`. The camera floats are at camera `+8`, `+0xc`, and `+0x10`. `DAT_00c7b2a4` bit `0x400` and `DAT_00c4d948+0x28` are further gates. The effect allocation size is `0x90`.

Creature voice reads one uint32 from the event switch. `Unit_C_PlayVoiceByRank` requires a nonzero dword at `+0xb40`, uses the channel at `+0xb20` and the stored rank at `+0xb24`, and stores the open result at `+0xb20`.

## Steps

`Sound::Initialize` reads no packet and no SoundEntries file. It returns 0 on success.

1. If the byte `DAT_00cf55e8` is nonzero, log the already-initialized string at `0x0087d314` and return 0.
2. Load `setupapi.dll` from the string at `0x0087d304`. Compare the FSOUND version float with the float at `0x0080c4ec`. A mismatch returns `0xd`. The log call is passed `0x400e0000`. That immediate is not the compare.
3. Call `Sound_RegisterOutputCvars_SoundOutputSystem` (not entered).
4. The output index must be greater than `-2` and less than `0xe`. Outside that range, return `0xe`.
5. The driver index must be greater than `-2` and less than the driver count. Index `-1` is stored as 0. Outside that range, return `0xe`.
6. When driver-caps bit 0 is clear, store 0 in the max-hardware local. That store is not the mixer local.
7. The mixer must be greater than `-2` and less than `10`. Mixer `-1` is stored as 4. Outside that range, return `0xe`.
8. A buffer size below 0 returns `0xe`. Value 0 skips `FSOUND_SetBufferSize`. A positive value sets the buffer size. A logged FSOUND error returns that error.
9. Min hardware channels must be greater than `-2`. Value `-1` skips the set. Below `-2` returns `0xe`. Max hardware channels use the same three outcomes.
10. `FSOUND_SetMemorySystem` returning 0 returns `FSOUND_GetError`. `FSOUND_Init` returning 0 returns `FSOUND_GetError`. `Sound_LogFmodReturnedError` (not entered) supplies the other nonzero returns.
11. On success, store `DAT_00cf55e8 = 1`, zero `0xd` dwords at `DAT_00cf553c`, and pass the three unfilled locals to `FSOUND_3D_SetDistanceFactor`, `FSOUND_3D_SetDopplerFactor`, and `FSOUND_3D_SetRolloffFactor`. Register file callbacks. Return 0.

`Sound_InitCvarsAndZoneCaches` returns void and has no failure return.

1. Always call `Sound_RegisterSpeechCvars` (not entered).
2. If `thunk_thunk_FindNode3c_c53f24_c53f30` (not entered) is nonzero, return. That skips every store below.
3. If it returns 0, load the zone, underwater, and water caches, reset play stamps, and call `TEXTEMOTELOOKUP_Build`.
4. At `0x004577cb`, `mov` stores a dword `1` at `DAT_00b05f18`. No compare selects that store.
5. Call `GameTime_StorePackedFields` (not entered) with `(0x15, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)`, then `thunk_StoreSevenMaskedFields` at `0x00642c30` (not entered), then `GameTime_StorePackedFields` with `(5, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)`, then `thunk_StoreSevenMaskedFields` again. What `0x15` and `5` mean inside the packed store was not entered.
6. Pass the two resulting records to `Record_OneUnlessLexPairFails`. `test al, al` at `0x0045781b` and `je` at `0x0045781d` skip the following store when that result is 0. At `0x0045781f`, `mov` stores a dword `0` at `DAT_00b05f18` when the test is nonzero.
7. Call `thunk_ZoneMusic_SwitchOrFadeB06d3c`. The body measured under that catalog name is `ZoneMusic_SwitchOrFadeB06d3c` at `0x00460b00`. The thunk address is not in `symbols.json`.

`Record_OneUnlessLexPairFails` has no hour or minute constant. The three lex callees were not entered.

1. If `Record_EqualLowOrLexLess` of the second argument is nonzero, return 1 only when both `Record_EqualLowOrLexGreater` of the first argument and `Record_LexLessNonNegFields` of the second argument are nonzero. Otherwise return 0.
2. If that first test is 0, return 0 when both of those later tests are 0. Otherwise return 1.

`ZoneMusic_ReturnActiveId` does not store `DAT_00b05f18`. Its only use of that global is a dword read at `0x00460c0a`.

1. If `DAT_00835a48 > 0`, return `DAT_00b06d48`.
2. Else if `DAT_00835a44 > 0`, return `DAT_00b06d4c`.
3. Else if `DAT_00b05fbc` is 0 or the byte `DAT_00b06d44` is nonzero: if `DAT_00b06d20` is nonzero, return the dword at `DAT_00b06d20+4+DAT_00b05f18*4`; else return 0.
4. Otherwise return `DAT_00b05fbc`.

`ZoneMusic_SwitchOrFadeB06d3c` takes one byte, returns void, and has no failure return. It calls `ZoneMusic_ReturnActiveId` first.

1. If `DAT_00b06d3c` is nonzero and `DAT_00b06d40` equals the active id, return with no further store.
2. If the byte is 0, call `FmodSound_FadeFlagOrStopFreelist` (not entered) with immediate `0x40a00000` and store `DAT_00b06d3c = 0`. The immediate is not converted to a duration here.
3. If the byte is nonzero, call `FmodSound_StopFreelistIfNonzero` (not entered) and do not store `DAT_00b06d3c` in that arm.
4. If the active id is nonzero and `DAT_00836424` is not 1, store `thunk_Sound_Open82000Or8Or10ThenVol1` (not entered) into `DAT_00b06d3c`. The open arguments are not shown.
5. A nonzero open calls `SoundDef_PtrAtIndexOrZero`. The argument is not shown. Byte 0 applies volume 0, then `FmodSound_TruncateThenFadeToByte` (not entered) with `0x40a00000` and the uint32 at def `+0x78`. A nonzero byte applies that uint32 as the volume.
6. `FmodSound_ToggleSlot88WithZero(0)` (not entered) returning 0 stops the freelist and returns without storing `DAT_00b06d40`. Otherwise store the active id at `DAT_00b06d40`.

`ZoneMusicRec_Copy` is a file read, not a packet. It reads 4 bytes at `+0`, a 4-byte string offset, 8 bytes at `+8`, 8 bytes at `+0x10`, and 8 bytes at `+0x18`. Any failed read writes a console line and returns 0. On success, a nonzero string base stores `base+offset` at `+4` and returns 1. A zero base stores `DAT_00882748` at `+4` and returns 1.

`FmodSound_OpenB06cc4SelectedDef` returns void and has no failure return.

1. `Select_DAT_00b06c6c_or_DAT_00b06cc0` (not entered) must be nonzero, then `SoundDef_PtrAtIndexOrZero` must be nonzero. The index argument is not shown.
2. Call `Sum88Slots_PickIndexOrRoundRobin` (not entered) with `(1, 0, 0xffffffff)`.
3. Store `FmodSound_OpenStream82000IfGateClear` (not entered) of `(6, 1)` at `DAT_00b06cc4`.
4. A nonzero open applies the uint32 at def `+0x78` as volume and stores the select result at `DAT_00b06cbc`.
5. `FmodSound_ToggleSlot88WithZero(0)` (not entered) returning 0 calls `FmodSound_StopFreelistIfNonzero` (not entered).

`SoundDef_PtrAtIndexOrZero` compares the index with `DAT_00b06218`. Below that count, it returns the pointer at `DAT_00b0621c+index*4`. Otherwise it returns 0. No store.

`SoundEntriesRec_Copy` is a file read. Any failed read writes a console line and returns 0. It reads 4 bytes at `+0` and `+4`, then ten 4-byte string offsets. When the string base is nonzero, it stores `base+offset` at `+8`, `+0xc`, `+0x10`, `+0x14`, `+0x18`, `+0x1c`, `+0x20`, `+0x24`, `+0x28`, and `+0x2c`, then `0x28` counted bytes at `+0x34`, then one 4-byte string offset stored at `+0x5c`, then 4 bytes at `+0x60`, `+0x64`, `+0x68`, `+0x6c`, and `+0x70`, and returns 1. A zero string base stores `DAT_00882748` at those eleven slots and returns the pointer `DAT_00882701`. This function does not choose which of the ten file strings is played.

`FootstepSnd_ByTerrainType` returns 0 unless every gate passes. No store. The terrain index must be greater than or equal to 0 and less than or equal to `DAT_00c0d688`, and the row at `DAT_00c0d684+index*4` must be nonzero. `DAT_00b05f74` must not be `0xffffffff`. Walk the hash at `DAT_00b05f6c+(DAT_00b05f74 & key)*0xc`. An odd or null node ends the walk. A hit is the node's first dword equal to the key. Third argument 0 uses the pointer at node `+0x18`. A nonzero third argument uses node `+0x28`. Return the dword at `(uint32 at that slot + 8) + (uint32 at row + 0x10) * 4`. A miss returns 0. This listing has no null test on the inner pointer.

`Unit_C_PlayFootstep` returns void and has no failure return. It does not call `FootstepSnd_ByTerrainType` and does not name a SoundEntries file. The body runs only when all three are true: the dword at `+0x9e8` has bit `0x40000000` clear; the byte at the pointer `+0x110` plus `0x213` has bit 2 clear; and either the dword at the pointer `+8` plus 8, shifted right 4, has bit 0 clear, or the dword at the pointer `+0xe68` plus 8, shifted right 4, has bit 0 clear. Otherwise return. Squared distance from the point argument to the camera floats at camera `+8`, `+0xc`, and `+0x10` must be less than or equal to the float at `0x0080c5b4`. Outside it, return. Bit `0x400` of `DAT_00c7b2a4` calls the pointer at `*this + 0x18` and `thunk_FootstepSpray_BuildMesh` (not entered). A nonzero dword at the pointer `+0xb3c` plus `0x2c` calls `CameraShake_PushIndexedRow` (not entered).

The effect path also requires the squared distance less than or equal to the float at `0x0080c5b0`, the byte at the pointer `+0x118` plus `0x40` with bit 2 clear, the byte at the pointer `+0xb3c` plus 4 with bit 1 clear, and the dword at `DAT_00c4d948+0x28` nonzero. `Liquid_CopySurfaceIfBit20` (not entered) returning 0 uses the terrain index at `+0xc60`. That index must be greater than or equal to 0 and less than or equal to `DAT_00c0d688`, and the row at `DAT_00c0d684+index*4` must be nonzero. `MagicClient_NotAboveTwiceWalk` (not entered) returning 0 uses the uint32 at row `+8`. A nonzero return uses row `+0xc`. That index must be greater than or equal to 0 and less than or equal to `DAT_00c0d764`, and the row at `DAT_00c0d760+index*4` must be nonzero. Allocate `0x90`. A nonzero alloc calls `CEffect_ClearToDefaults`. A zero alloc skips that call and still calls `CEffect_AddRecordAtPos`. Then `CEffect_DecRefAt84` and return. A liquid hit calls `Liquid_CopyFlagBits67` (not entered). If that result is nonzero and the local surface height is below the float at `+0xa5c` times the float at `0x007ffa24`, allocate `0x90` the same way, call `CEffect_AddSlotAtPos`, then `CEffect_DecRefAt84`, and return.

`CreatureSoundData_EventSoundId` returns 0 when the record is 0. The event is a switch and each arm returns one uint32: 0 at `+4`, 1 at `+8`, 2 at `+0xc`, 3 at `+0x10`, 4 at `+0x1c`, 5 at `+0x20`, 7 at `+0x2c`, 8 at `+0x34`, 9 at `+0x14`, 10 at `+0x30`, `0xb` at `+0x64`, `0xc` at `+0x68`. Event 6 and every other event return 0. No store.

`Unit_C_PlayVoiceByRank` returns void and has no failure return. It does not call `CreatureSoundData_EventSoundId`. It requires the dword at `+0xb40` nonzero, `SoundVolume_ForwardAiDescAt8` (not entered) returning 0, and either the channel at `+0xb20` equal to 0, or `FmodSound_IsChannelPlaying` (not entered) returning 0, or the stored rank at `+0xb24` less than the argument. It stores the argument at `+0xb24` and calls `FmodSound_StopFreelistIfNonzero` (not entered). The switch on the stored rank breaks cases 0, 1, and 2 into the open. Case 4 falls through into the open. Every other rank, including 3, returns without opening. The open arms are empty. It then calls `Unit_C_AttachWorldPos` (not entered) with `0x11`, calls `SoundDef_Open1000_ThreeArgsVol1` (not entered) with `0xffffffff`, and stores that result at `+0xb20`. No SoundEntries file name is selected.

## Constants

- Already initialized returns 0. Version mismatch returns `0xd`. A failed output, driver, mixer, buffer, or hardware-channel range returns `0xe`.
- Output index is greater than `-2` and less than `0xe`. Driver index is greater than `-2` and less than the driver count; `-1` is stored as 0. Mixer is greater than `-2` and less than `10`; `-1` is stored as 4. Buffer size below 0 fails; 0 skips the set. Min and max hardware channels must be greater than `-2`; `-1` skips that set.
- Driver-caps bit 0 clear stores 0 in the max-hardware local. Success stores `DAT_00cf55e8 = 1` and zeroes `0xd` dwords at `DAT_00cf553c`.
- The log immediate is `0x400e0000`. The fade immediate, passed twice, is `0x40a00000`. Neither immediate is converted in these bodies.
- The already-initialized string is `0x0087d314`. The `setupapi.dll` string is `0x0087d304`. The version float compared is the float at `0x0080c4ec`.
- Slot pick arguments are `(1, 0, 0xffffffff)`. The selected-def open arguments are `(6, 1)`. The toggle argument is 0. A zero zone-music byte applies volume 0. A nonzero open applies the uint32 at def `+0x78`.
- `DAT_00836424` is compared with 1. `DAT_00b05f18` is stored as 1, then as 0 when the lex-pair result is nonzero. The packed-store arguments are `(0x15, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)` and `(5, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0)`.
- A zero string base stores `DAT_00882748`. `SoundEntriesRec_Copy` then returns the pointer `DAT_00882701`. The counted SoundEntries span is `0x28` bytes at `+0x34`.
- Footstep hash stride is `0xc`. `DAT_00b05f74` equal to `0xffffffff` fails the lookup. Row tables use stride 4. The effect allocation is `0x90`.
- `Unit_C_PlayFootstep` tests bit `0x40000000`, bit 2, bit 0 after a shift right of 4, and bit `0x400` of `DAT_00c7b2a4`. The distance ceilings are the floats at `0x0080c5b4` and `0x0080c5b0`. The liquid scale is the float at `0x007ffa24`.
- Event ids that return a field are 0, 1, 2, 3, 4, 5, 7, 8, 9, 10, `0xb`, and `0xc`. Event 6 returns 0. Voice ranks 0, 1, 2, and 4 reach the open. Rank 3 and every other rank return. The attach argument is `0x11`. The voice open argument is `0xffffffff`.

## Unknown

The numeric value of the float at `0x0080c4ec` was not read. The three 3D factor locals are not shown being filled. The output, driver, mixer, buffer, channel, and init locals are not shown being written. Fade and weight numbers that are not immediates in the opened listings stay unknown. `0x40a00000` is not converted to a duration. `0x400e0000` is not the version compare.

The day-versus-night names are not in these bodies. `ZoneMusicRec_Copy` does not name which of the three 8-byte fields is a day window or a night window. The hour and minute window is not a constant in `Sound_InitCvarsAndZoneCaches`. `Record_OneUnlessLexPairFails` has no hour or minute constant. What `0x15` and `5` mean inside `GameTime_StorePackedFields` was not entered. The address of `thunk_ZoneMusic_SwitchOrFadeB06d3c` is not in `symbols.json`. The zone-music open arguments are not shown. The sound-def index argument is not shown.

No function read here chooses among the ten SoundEntries string pointers. The floats at `0x0080c5b4`, `0x0080c5b0`, and `0x007ffa24` were not read. `FootstepSnd_ByTerrainType` has no null test on the inner pointer. The voice open arms are empty.

## Functions

- `Sound::Initialize` at `0x007a4330`, size 1202.
- `FmodSound_OpenB06cc4SelectedDef` at `0x00460240`, size 117.
- `SoundDef_PtrAtIndexOrZero` at `0x0045cda0`, size 20.
- `ZoneMusic_SwitchOrFadeB06d3c` at `0x00460b00`, size 201.
- `ZoneMusic_ReturnActiveId` at `0x00460bd0`, size 72.
- `ZoneMusicRec_Copy` at `0x00588a40`, size 231.
- `Sound_InitCvarsAndZoneCaches` at `0x00457770`, size 194.
- `Record_OneUnlessLexPairFails` at `0x00642710`, size 95.
- `SoundEntriesRec_Copy` at `0x005811b0`, size 848.
- `FootstepSnd_ByTerrainType` at `0x00458450`, size 142.
- `Unit_C_PlayFootstep` at `0x005fbf70`, size 928.
- `CreatureSoundData_EventSoundId` at `0x00623020`, size 67.
- `Unit_C_PlayVoiceByRank` at `0x00623a40`, size 185.
- `thunk_StoreSevenMaskedFields` at `0x00642c30`, not entered.

Not entered: `0x00419c10`, `0x00457840`, `0x004588f0`, `0x004591f0`, `0x00459230`, `0x0045bb70`, `0x004602c0`, `0x00511d40`, `0x005fc350`, `0x00623b90`, `0x00642770`, `0x00642880`, `0x006429d0`, `0x00642ae0`, `0x00642c30`, `0x00670220`, `0x00670630`, `0x00670690`, `0x007a48a0`, `0x007a48e0`, `0x007a5450`, `0x007a5700`, `0x007a57b0`, `0x007a5810`, `0x007a5a10`, `0x007a5ac0`, `0x007a5dc0`, `0x007ffa24`, `0x0080c4ec`, `0x0080c5b0`, `0x0080c5b4`.

Also not entered, with no address in the inbox: `Sound_RegisterOutputCvars_SoundOutputSystem`, `Sound_LogFmodReturnedError`, `Sound_RegisterSpeechCvars`, `thunk_thunk_FindNode3c_c53f24_c53f30`, `GameTime_StorePackedFields`, `Select_DAT_00b06c6c_or_DAT_00b06cc0`, `Sum88Slots_PickIndexOrRoundRobin`, `FmodSound_OpenStream82000IfGateClear`, `FmodSound_ToggleSlot88WithZero`, `FmodSound_StopFreelistIfNonzero`, `FmodSound_FadeFlagOrStopFreelist`, `thunk_Sound_Open82000Or8Or10ThenVol1`, `FmodSound_TruncateThenFadeToByte`, `Record_EqualLowOrLexLess`, `Record_EqualLowOrLexGreater`, `Record_LexLessNonNegFields`, `thunk_FootstepSpray_BuildMesh`, `CameraShake_PushIndexedRow`, `Liquid_CopySurfaceIfBit20`, `MagicClient_NotAboveTwiceWalk`, `Liquid_CopyFlagBits67`, `SoundVolume_ForwardAiDescAt8`, `FmodSound_IsChannelPlaying`, `Unit_C_AttachWorldPos`, `SoundDef_Open1000_ThreeArgsVol1`.
