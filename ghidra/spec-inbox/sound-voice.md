# sound-voice

`Sound::Initialize` does not pick a SoundEntries file. No function read here chooses among the ten string pointers in a SoundEntries row. Footstep playback walks the terrain table itself. Creature voice by rank passes `0xffffffff` to the open and does not call the event-id switch.

## Sound::Initialize

`Sound::Initialize` at `0x007a4330`, catalog name `Sound::Initialize`, size 1202. Same body as the music file. Device init only.

`DAT_00cf55e8` nonzero returns 0. Version float compared with the float at `0x0080c4ec` (value not read); mismatch returns `0xd`. Output index must be greater than `-2` and less than `0xe`. Driver index must be greater than `-2` and less than the driver count; `-1` becomes 0. Caps bit 0 clear stores 0 in the max-hardware local. Mixer must be greater than `-2` and less than `10`; `-1` becomes 4. Buffer size below 0 returns `0xe`; 0 skips the buffer-size set. Min and max hardware channels must be greater than `-2`; `-1` skips that set. A failed range returns `0xe`. `Sound_LogFmodReturnedError` (not entered), a failed memory system, and a failed `FSOUND_Init` return the FSOUND error. Success stores `DAT_00cf55e8 = 1` and returns 0. The three 3D factor locals are not shown being filled. File callbacks are registered. No SoundEntries file is selected.

## SoundEntriesRec_Copy

`SoundEntriesRec_Copy` at `0x005811b0`, catalog name `SoundEntriesRec_Copy`, size 848. File read. Any failed read writes a console line and returns 0.

Reads 4 bytes at `+0` and `+4`. Then ten 4-byte string offsets. When the string base is nonzero, stores `base+offset` at `+8`, `+0xc`, `+0x10`, `+0x14`, `+0x18`, `+0x1c`, `+0x20`, `+0x24`, `+0x28`, `+0x2c`. Then `0x28` counted bytes at `+0x34`. Then one 4-byte string offset stored at `+0x5c` when the base is nonzero. Then 4 bytes at `+0x60`, `+0x64`, `+0x68`, `+0x6c`, and `+0x70`. A zero string base stores `DAT_00882748` at those eleven slots and returns the pointer `DAT_00882701`. A nonzero base returns 1. Which of the ten file strings is played is not chosen in this function.

## FootstepSnd_ByTerrainType

`FootstepSnd_ByTerrainType` at `0x00458450`, catalog name `FootstepSnd_ByTerrainType`, size 142. Returns 0 unless every gate passes. No store.

The terrain index must be greater than or equal to 0 and less than or equal to `DAT_00c0d688`, and the row at `DAT_00c0d684+index*4` must be nonzero. `DAT_00b05f74` must not be `0xffffffff`. Walks the hash at `DAT_00b05f6c+(DAT_00b05f74 & key)*0xc`. An odd or null node ends the walk. A hit is the node's first dword equal to the key. The third argument 0 uses the pointer at node `+0x18`; nonzero uses node `+0x28`. Returns the dword at `(uint32 at that slot + 8) + (uint32 at row + 0x10) * 4`. A miss returns 0. This listing has no null test on the inner pointer.

## Unit_C_PlayFootstep

`Unit_C_PlayFootstep` at `0x005fbf70`, catalog name `Unit_C_PlayFootstep`, size 928. Returns void. No failure return. Does not call `FootstepSnd_ByTerrainType`. Does not name a SoundEntries file.

The body runs only when all three are true: the dword at `+0x9e8` has bit `0x40000000` clear; the byte at the pointer `+0x110` plus `0x213` has bit 2 clear; and either the dword at the pointer `+8` plus 8, shifted right 4, has bit 0 clear, or the dword at the pointer `+0xe68` plus 8, shifted right 4, has bit 0 clear. Otherwise return.

Squared distance from the point argument to the camera floats at camera `+8`, `+0xc`, and `+0x10` must be less than or equal to the float at `0x0080c5b4`. That value was not read. Outside it, return.

Bit `0x400` of `DAT_00c7b2a4` calls the pointer at `*this + 0x18` and `thunk_FootstepSpray_BuildMesh` (not entered). A nonzero dword at the pointer `+0xb3c` plus `0x2c` calls `CameraShake_PushIndexedRow` (not entered).

The effect path also requires the squared distance less than or equal to the float at `0x0080c5b0` (value not read), the byte at the pointer `+0x118` plus `0x40` with bit 2 clear, the byte at the pointer `+0xb3c` plus 4 with bit 1 clear, and the dword at `DAT_00c4d948+0x28` nonzero.

`Liquid_CopySurfaceIfBit20` (not entered) returning 0 uses the terrain index at `+0xc60`. The index must be greater than or equal to 0 and less than or equal to `DAT_00c0d688`, and the row at `DAT_00c0d684+index*4` must be nonzero. `MagicClient_NotAboveTwiceWalk` (not entered) returning 0 uses the uint32 at row `+8`; nonzero uses row `+0xc`. That index must be greater than or equal to 0 and less than or equal to `DAT_00c0d764`, and the row at `DAT_00c0d760+index*4` must be nonzero. Allocates `0x90`. A nonzero alloc calls `CEffect_ClearToDefaults`. A zero alloc skips that call and still calls `CEffect_AddRecordAtPos`. Then `CEffect_DecRefAt84` and return.

A liquid hit calls `Liquid_CopyFlagBits67` (not entered). If that result is nonzero and `local` surface height is below the float at `+0xa5c` times the float at `0x007ffa24` (value not read), allocates `0x90` the same way and calls `CEffect_AddSlotAtPos`, then `CEffect_DecRefAt84`, and returns.

## CreatureSoundData_EventSoundId

`CreatureSoundData_EventSoundId` at `0x00623020`, catalog name `CreatureSoundData_EventSoundId`, size 67. A zero record returns 0. The event is a switch. Each arm returns one uint32:

- 0 at `+4`, 1 at `+8`, 2 at `+0xc`, 3 at `+0x10`, 4 at `+0x1c`, 5 at `+0x20`, 7 at `+0x2c`, 8 at `+0x34`, 9 at `+0x14`, 10 at `+0x30`, `0xb` at `+0x64`, `0xc` at `+0x68`.

Event 6 and every other event return 0. No store.

## Unit_C_PlayVoiceByRank

`Unit_C_PlayVoiceByRank` at `0x00623a40`, catalog name `Unit_C_PlayVoiceByRank`, size 185. Returns void. No failure return. Does not call `CreatureSoundData_EventSoundId`.

Requires the dword at `+0xb40` nonzero, `SoundVolume_ForwardAiDescAt8` (not entered) returning 0, and either the channel at `+0xb20` equal to 0, or `FmodSound_IsChannelPlaying` (not entered) returning 0, or the stored rank at `+0xb24` less than the argument. Stores the argument at `+0xb24` and calls `FmodSound_StopFreelistIfNonzero` (not entered).

Switch on the stored rank. Cases 0, 1, and 2 break into the open. Case 4 falls through into the open. Every other rank, including 3, returns without opening. The open arms are empty. Calls `Unit_C_AttachWorldPos` (not entered) with `0x11`, then `SoundDef_Open1000_ThreeArgsVol1` (not entered) with `0xffffffff`, and stores that result at `+0xb20`. No SoundEntries file name is selected.

Not entered: 0x004591f0, 0x00459230, 0x00511d40, 0x005fc350, 0x00623b90, 0x00670220, 0x00670630, 0x00670690, 0x007a48a0, 0x007a5700, 0x007a5810, 0x007ffa24, 0x0080c4ec, 0x0080c5b0, 0x0080c5b4
