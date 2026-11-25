# Sound

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

Sound is FMOD 3.75, loaded from `fmod.dll` beside `WoW.exe`. The import list is the `FSOUND_*` stdcall set: init, output, driver, mixer, buffer size, HWND, hardware channel limits, memory callbacks, file callbacks, streams, 3D listener, reverb, volume, and close.

`Sound::Initialize` is `0x007a4330` (`SoundInterface.cpp`). It writes `Logs\Sound.log`. The log from this install, 1 October, matches those format strings exactly:

```
Sound::Initialize()
fmod.dll version 3.75 loaded
memory system configured: SMem wrappers
Output system: 2 'Direct Sound'
Driver: 0 'Primary Sound Driver'
Mixer: 0 'MMXP6'
Buffer size: 50ms
Channels: 12 (12 software, 0 2D hardware(dsound), 0 3D hardware)
Output rate: 44100 Hz
Initialization flags: 00000082
Sound::Initialize() complete
```

The function's own order is:

1. Open `Logs\Sound.log`. If init already ran, log `Already Initialized` and return.
2. Read `FSOUND_GetVersion`. On a mismatch, log `Error: Wrong version of fmod.dll loaded (%4.2f, should be %4.2f)`. This build expects 3.75.
3. `FSOUND_SetOutput`, `FSOUND_SetDriver`, `FSOUND_SetMixer`, `FSOUND_SetBufferSize`, `FSOUND_SetHWND`, `FSOUND_SetMinHardwareChannels`, `FSOUND_SetMaxHardwareChannels`.
4. `FSOUND_SetMemorySystem` with the Storm allocator. Success logs `memory system configured: SMem wrappers`.
5. `FSOUND_File_SetCallbacks`. Streams are not read with `fopen`. The callbacks pull bytes through the archive layer, so `Sound\Music\...` and `Sound\...` paths resolve inside the MPQ chain.
6. `FSOUND_Init`. Failure logs the error code.
7. Log output, driver, mixer, buffer, channel mix, rate, and flags.
8. `FSOUND_3D_SetDistanceFactor`, `FSOUND_3D_SetDopplerFactor`, `FSOUND_3D_SetRolloffFactor`.

`OsISoundCache.cpp` is the OS-side cache under those callbacks. `ISoundInterface.cpp` is the game-facing wrapper. `PlayerSound_C.cpp` and `UnitSound_C.cpp` play footsteps, hits, and voice from `SoundEntries.dbc`, `CreatureSoundData.dbc`, `FootstepTerrainLookup.dbc`, and `WeaponSwingSounds2.dbc`.

Glue music uses paths such as `Sound\Music\CityMusic\Stormwind\Stormwind_intro-moment.mp3` (and the Ironforge, Thunderbluff, Undercity, Darnassus, and Orgrimmar equivalents). The script entry points are `PlaySound`, `PlayMusic`, `PlaySoundFile`, and `PlayGlueMusic`.

Speech is the `speech.MPQ` archive, plus optional `speech2.MPQ`. The cvar `disableOptionalSpeech` removes `speech2` from the chain after open. See [Boot](boot.md).

`FSOUND_Init` takes `SoundMixRate`, default `"44100"`, fallback immediate 44100. `SoundSoftwareChannels` defaults to `"12"` and is the software-channel argument. `SoundMaxHardwareChannels` defaults to `"12"`. After `FSOUND_GetDriverCaps`, a clear bit 0 replaces that max with 0 before `FSOUND_SetMaxHardwareChannels`. `SoundMinHardwareChannels` defaults to `"-1"`, and `-1` skips `FSOUND_SetMinHardwareChannels`. Init flags default to the string `"128"`. The init path clears bit 9 and sets bit 1, so the value passed is `0x82`. This install's log is that path: 12 software channels, no hardware channels, 44100 Hz, flags `00000082`. The software count in the log is the max-channel count minus the hardware total.

The switch name `22050` is referenced only from the startup table. `FSOUND_Init` still receives `SoundMixRate`. The immediate 22050 in this exe is the channel pitch base. The channel stores 22050, and `FSOUND_SetFrequency` is passed `(22050 * (value + 0x55)) / 100`.

After a successful init the 3D factors are `SoundDistanceFactor` (fallback `1.0`), `SoundDopplerFactor` (fallback `1.0`), and `SoundRolloffFactor` (default `"4"`, fallback `4.0`). A failed lookup of the distance or doppler name leaves the fallback. `FSOUND_Sample_SetMinMaxDistance` takes the float at sound-definition +`0x80` as the minimum and the constant `100000` as the maximum. The definition constructor writes `250/9` at +`0x80` and `250/3` at +`0x84`, then the sound row at +`0x68` overwrites +`0x80` and the row at +`0x6c` overwrites +`0x84`. When channel flag `0x08000000` is set and that cutoff is not 0, listener distance squared is compared with the cutoff squared. This install's `SoundEntries.dbc` stores a float at +`0x68` from 1 to 300, most often 8 (3199 of 4623 rows), and a float at +`0x6c` from 10 to 400, most often 45 (3688 rows). No row holds `250/9` or `250/3`. The last uint32, at +`0x70`, is 0 on 2072 rows, 2 on 2549 rows, and 1 on 2 rows. It is not a distance.

Before each 3D attribute call the 5875 sound note remaps a WoW position or velocity `(x, y, z)` to FMOD `(-y, z, x)`. The listener uses the same remap for its forward and up vectors. The client imports no FSOUND_SetPan, no FSOUND_PlaySound, and no Surround. On top of FMOD's own attenuation the note applies `1 - clamp(precise square root of d² - maxdist*k1) / (maxdist*k2)`. The clamp covers only the subtracted term. It does not give `k1` or `k2`. The square root is the precise one. That rolloff is stored on the channel at +`0x78`, which is the extra factor the volume path multiplies in below. A channel whose squared distance exceeds its max squared is culled. A sound is not started when the squared distance already exceeds that max.

The sound manager is file-scope globals, not a singleton object, and in-game sound code calls one wrapper per mixer operation. The note counts 53 imported mixer entry points. Outer init registers the sound cvars, gates on the nosound switch, then calls device init and builds the `SoundEntries` caches. The logged device init is only the inner step. Whether a set switch skips that device call is not stated. The per-frame mixer pump runs only from a callback registered at device init, alongside a handler the note calls type-2 focus or pause. The pump registration passes the immediate 5. What the pause handler changes, and whether 5 names an event category, is not stated. A listener position is supplied from camera or player world state, and an emitter position from world or object state. The sound layer only transforms a position it was already given. The inverse from mixer coordinates back to WoW negates Y. Any other inverse axis swap is not stated. A direction-only path normalizes with a reciprocal square root, scales, and negates Y. That scale is not stated. An environment-sound gate compares the sum of squared position components with a squared radius, separate from the listener-distance test. The radius is not stated. The listener test is also worded as cull or virtualize, and the note does not define virtualize. A source can slew toward its target each frame by stepping along the unit direction of the remaining delta, and no farther than a max step. The max step is not stated. Channel fade rate clamps a level to the closed range 0 through 255 and stores, at channel +`0x48`, that level divided by a parameter times an unnamed constant. Stream rate is a curve divided by a parameter times an unnamed constant. A per-channel volume curve is an integer product-plus-bias shifted right by 14. One music path is a crossfade lerp. Those constants and the lerp endpoints are not stated. Variant choice over one `SoundEntries` row is a weighted random done with integer arithmetic on the engine RNG, and the weight formula is still not stated. Each shot also randomizes volume through that RNG and clamps it to 0 through 1. A per-entry cooldown is tested against the millisecond clock so the entry cannot restart every frame. The cooldown duration is not stated.

Volume is one FMOD master, `FSOUND_SetSFXMasterVolume`, plus one scalar per channel. `MasterVolume` defaults to `"1.0"`. It is clamped to 0 through 1, multiplied by 255, added to `512.5`, and the low byte of the float bits shifted right by 14 is the argument. For `1.0` that byte is 255. Each setter below also clamps to 0 through 1. Channel flag `0x2` selects `MusicVolume` (default `"0.4"`, category 2). Otherwise flag `0x8` selects `AmbienceVolume` (default `"0.6"`, category 8). Otherwise flag `0x10` uses the channel volume alone. Otherwise the scalar is `SoundVolume` (default `"1.0"`, category 0). The channel call multiplies that scalar by the field at +`0x78` and by 255, then calls `FSOUND_SetVolume`. Also registered: `EnableMusic` `"1"`, `EnableAmbience` `"1"`, `MasterSoundEffects` `"1"`, `EmoteSounds` `"1"`. `SoundReverb` is in [Presentation](presentation.md).

A replacement can link FMOD 3.75 and implement the five file callbacks on top of `wow_client_open_path`, or it can decode the same MP3 and WAV bytes with another mixer. The paths and the DBC ids stay the same either way. `setupapi.dll` is loaded by name from this function as well, for device enumeration, not for decoding.
