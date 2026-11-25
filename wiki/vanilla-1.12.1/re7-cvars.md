# Cvar registrations

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Registration is 0x0063db90. The name is ecx. The description is edx. The six stack arguments are the flag, the value text, the callback, the category, a fifth dword, and a sixth dword. The caller pushes the sixth first and the flag last. The call count and the realmName pushes were checked in the image.

On a new record the flags stored at record +0x1c are the flag argument ORed with 1. When the low byte of the fifth argument is 0, bit 31 is ORed in as well. That test reads the low byte of the argument. It does not dereference it. On an existing record the flag is ORed into the flags already there, bit 0 is not forced, and a zero low byte of the fifth argument still sets bit 31. The callback is stored at record +0xbc. The category is stored at record +0x18. The sixth argument is stored at record +0xc0. The function returns with ret 0x18.

There are 214 direct calls. No tail jump and no absolute pointer to 0x0063db90. 207 of those calls pass a static C string as the name, and none of those names is repeated. Five calls build names: 15 camera names, 42 cameraSmooth names, 18 cameraSmoothViewData names, and 90 cameraTerrainTilt names, plus 7 combat-log names from the table walk. RegisterCVar and the set command register a name only at runtime. Static names plus those built names are 379. The two runtime sites are not in that count.

213 calls pass a fifth argument of 0, so a new record sets bit 31. The set command passes fifth immediate 1, so bit 31 is not set. Every register used as the flag or the fifth argument is 0. A flag shown as register is that push. The value is 0.

A new record calls 0x0063f9e0 with ecx equal to the name at record +0x14 and edx equal to 0x0063dde0. The category is one of the two stack arguments. The other is edi at that instruction, and this note does not follow edi. 39 direct calls target 0x0063f9e0. One is that registrar call. The other 38 are console commands. detailDoodadAlpha, setShadow, and set are the three named on the [cvar page](re7-cvar.md). The other command names were not taken.

62 of the 214 call sites have a numeric clamp in the callback. A callback of 0 is not a clamp. A description with no range sentence can still clamp. Clamps already stated for SkyCloudLOD, anisotropic, baseMip, mapObjLightLOD, particleDensity, and unitDrawDist stay on the [cvar page](re7-cvar.md). uiScale and useUiScale do not clamp the parsed value to one range. Joystick, gxApi, gxOverride, and gxAspect have no numeric range in the callback that was opened. gxResolution accepts one exact pair from the device list or from the seven literals. gxRefresh accepts one of eleven rates. Where a clamp cell says a callee was not opened, that range is not stated.

The 15 camera names take a callback from the table at 0x0084f790. A name ending in Distance uses 0x0050b310 and accepts a float from 0 through 50. A name ending in Pitch uses 0x0050b380 and accepts a float from -89 through 89. A name ending in Yaw uses 0x0050b3c0 and accepts a float from 0 through 360. The cameraSmooth, cameraSmoothViewData, and cameraTerrainTilt built names use callback 0.

The realmName call at 0x005ab7ee pushes 0, 0, 6, 0, the empty text at 0x00882748, and 0. eax was loaded from 0x00c28130 and tested, so each of those 0 pushes is eax and the value is 0. ecx is realmName. edx is the description Last realm connected to. The 6 is the category. The callback is 0. [Cvar tables](re7-cvar.md) records the record pointer at 0x00c28130.

name | default | flag | category | callback | stored at | clamp
--- | --- | --- | --- | --- | --- | ---
disableOptionalSpeech | 0 | 0 | 5 | 0 | none | none
M2UseZFill | 1 | 0 | 1 | 0 | 0x008826ac | none
M2UseClipPlanes | 1 | 0 | 1 | 0 | 0x008826dc | none
M2UseThreads | 1 | 0 | 1 | 0 | 0x008826a8 | none
M2UseShaders | 1 | 0 | 1 | 0 | 0x0088251c | none
M2UsePixelShaders | 0 | 0 | 1 | 0 | 0x00882724 | none
M2BatchDoodads | 1 | 0 | 1 | 0 | 0x00882678 | none
M2Faster | 1 | 0 | 1 | 0 | 0x00882660 | none
M2FasterDebug | 0 | 0 | 1 | 0 | 0x00882714 | none
accountName | (empty) | 0 | 4 | 0 | 0x008826c8 | none
movie | 1 | 0 | 4 | 0 | 0x008826e0 | none
movieSubtitle | 0 | 0 | 4 | 0 | 0x00882640 | none
checkAddonVersion | 1 | 0 | 4 | 0 | 0x00882630 | none
mouseSpeed | stack buffer [ebp-0x20] | 0 | 4 | 0x00402ec0 | 0x00882704 | none in the callback (float parse, then 0x42cd70). Callees not opened
Errors | 0 | 0 | 0 | 0x00402ee0 | 0x00882684 | none. Int parse; logs enable/disable. No numeric compare
ShowErrors | 1 | 0 | 0 | 0x00402f20 | 0x00882708 | none. Int parse; logs shown/hidden. No numeric compare
ErrorLevelMin | 1 | 0 | 0 | 0x00402f60 | 0x008826f0 | integers 0..3 inclusive. Int parse; jl if negative; cmp eax,4; jge fail. Fail logs via 0x63cd00
ErrorLevelMax | 3 | 0 | 0 | 0x004030b0 | 0x00882520 | integers 0..3 inclusive. Same shape as ErrorLevelMin
ErrorFilter | all | 0 | 0 | 0x004030f0 | 0x008826cc | none in the body (calls 0x403200 and 0x403110). Those callees not opened
DesktopGamma | 0 | 0 | 1 | 0x00403500 | 0x008826d4 | none in the body (0x64ac60, 0x589c70, 0x589c20, 0x589c00). Callees not opened
Gamma | 1.0 | 0 | 1 | 0x004034d0 | 0x0088269c | none in the body (0x64aaa0, 0x589c00). Callees not opened
lastCharacterIndex | 0 | 0 | 4 | 0 | 0x00882674 | none
readTOS | 0 | 0 | 4 | 0 | 0x00882720 | none
readEULA | 0 | 0 | 4 | 0 | 0x00882688 | none
readScanning | 0 | 0 | 4 | 0 | 0x008826d8 | none
readContest | 0 | 0 | 4 | 0 | 0x0088265c | none
scriptMemory | 49152 | 0 | 4 | 0 | 0x00882654 | none
profanityFilter | 1 | 0 | 4 | 0x00403570 | 0x0088263c | none. Int parse and an enable/disable log
spamFilter | 1 | 0 | 4 | 0x004035b0 | 0x0088267c | none. Int parse and an enable/disable log
timingModeOverride | 0 | 1 | 4 | 0x00403610 | none | none. Callback is 4 bytes and empty
SoundBufferSize | probe in 0x457520: "50" if that probe returns nonzero and dword [ebp-0x1c] is 1, else "100". 0x639a00 was not opened. The two texts are at 0x835e10 and 0x835e0c | 2 | 7 | 0 | none | none
SoundOutputSystem | -1 | 2 | 7 | 0 | none | none
SoundDriver | -1 | 2 | 7 | 0 | none | none
SoundMixer | -1 | 2 | 7 | 0 | none | none
SoundMinHardwareChannels | -1 | 2 | 7 | 0 | none | none
SoundMaxHardwareChannels | 12 | 2 | 7 | 0 | none | none
SoundMixRate | 44100 | 2 | 7 | 0 | none | none
SoundSoftwareChannels | 12 | 2 | 7 | 0 | none | none
SoundInitFlags | 128 | 2 | 7 | 0 | none | none
SoundMemoryCache | 4 | 2 | 7 | 0 | none | none
SoundRolloffFactor | 4 | 2 | 7 | 0 | none | none
MusicVolume | 0.4 | 0 | 7 | 0x004573e0 | none | none in the body (float parse, then 0x7a6400). Callee not opened
SoundVolume | 1.0 | 0 | 7 | 0x00457400 | none | none in the body (0x457430, float parse, 0x7a6390). Callees not opened
MasterVolume | 1.0 | 0 | 7 | 0x00457470 | none | none in the body (float parse, then 0x7a6500). Callee not opened
MasterSoundEffects | 1 | 0 | 7 | 0x00457500 | none | none in the body (int parse, then 0x7a6570). Callee not opened
EnableMusic | 1 | 0 | 7 | 0x00457490 | none | none in the body (int parse, then 0x4603b0 / 0x45aeb0 / 0x45b050). Callees not opened
EmoteSounds | 1 | 0 | 7 | 0 | none | none
SoundReverb | 1 | 0 | 7 | 0x004574d0 | none | none in the body (int parse, then 0x45a830). Callee not opened
EnableGroupSpeech | 1 | 0 | 7 | 0 | none | none
EnableErrorSpeech | 1 | 0 | 7 | 0 | none | none
SoundListenerAtCharacter | 1 | 0 | 7 | 0 | none | none
SoundZoneMusicNoDelay | 0 | 0 | 7 | 0 | none | none
AmbienceVolume | 0.6 | 0 | 7 | 0x00460ad0 | none | none in the body (float parse, then 0x7a6480). Callee not opened
EnableAmbience | 1 | 0 | 7 | 0x00460ab0 | none | none in the body (int parse, then 0x460ca0). Callee not opened
MapWaterSounds | 1 | 0 | 5 | 0x00462af0 | 0x00b2306c | none in the body (int parse, then 0x462b10). Callee not opened
gameTip | 0 | 0 | 5 | 0 | 0x00b41e38 | none
showGameTips | 1 | 0, register | 5 | 0 | 0x00b41e3c | none
PlayerFadeInRate | 4096 | 0, register | 5 | 0 | 0x00b4b2dc | none
PlayerFadeOutRate | 4096 | 0, register | 5 | 0 | 0x00b4b370 | none
PlayerFadeOutAlpha | 128 | 0, register | 5 | 0 | 0x00b4b34c | none
(script arg 1, not a file C string) | script arg 2, or "0" (0x82e570) when arg 2 is absent | 0, register | 9 | 0 | none | none
debugTaint | 0 | 0, register | 5 | 0 | 0x00b4da34 | none
statusBarText | 0 | 0, register | 5 | 0 | 0x00b4d904 | none
assistAttack | 0 | 0, register | 5 | 0 | 0x00b4d8f8 | none
minimapZoom | 3 | 0, register | 5 | 0 | 0x00b4b410 | none
minimapInsideZoom | 3 | 0, register | 5 | 0 | 0x00b4d90c | none
combatLogOn | 1 | 0, register | 5 | 0 | 0x00b4da38 | none
uiScale | 1.0 | 0, register | 5 | 0x00490770 | 0x00b4e2b0 | not a value clamp. fcomp of 4.0 (0x80306c, bits 0x40800000) is against [0xb4e30c]*[0x80297c], not the parsed cvar. The parsed value is then compared with [0xb4e30c]*[0x8012cc] (fcomp st(1); test ah,5; jnp). Both paths call 0x494550 and return 1. 0x8012cc and 0x80297c were not decoded
useUiScale | 0 | 0, register | 5 | 0x004907f0 | 0x00b4e2b4 | not a value clamp. 202 bytes, not fully opened. Same two fcomps as uiScale (4.0 and fcomp st(1)) plus int parse. Calls 0x494550, 0x58a250, 0x40a2b0, 0x492f70 were not opened
deselectOnClick | 1 | 0, register | 5 | 0 | 0x00b4e2b8 | none
showLootSpam | 1 | 0, register | 5 | 0 | 0x00b4e2bc | none
targetNearestDistanceRadius | stack buffer [ebp-0x8c] | 0, register | 5 | 0x00490720 | 0x00b4d8fc | float inclusive 1..50. fcom 1.0 (0x7ff9d8, bits 0x3f800000), test ah,5, jnp fail; fcomp 50.0 (0x804514, bits 0x42480000), test ah,0x41, je fail
targetNearestDistance | stack buffer [ebp-0x8c] | 0, register | 5 | 0x00490720 | 0x00b4e2a8 | float inclusive 1..50. fcom 1.0 (0x7ff9d8, bits 0x3f800000), test ah,5, jnp fail; fcomp 50.0 (0x804514, bits 0x42480000), test ah,0x41, je fail
UnitNameRenderMode | 2 | 0, register | 1 | 0 | none | none
UberTooltips | 1 | 0, register | 4 | 0 | none | none
BlockTrades | 0 | 0, register | 5 | 0 | none | none
showsmartrects | 0 | 0 | 0 | 0 | 0x00be0c18 | none
mouseInvertYaw | 0 | 0 | 5 | 0 | 0x00be1084 | none
mouseInvertPitch | 0 | 0 | 5 | 0 | 0x00be1040 | none
cameraBobbing | 0 | 0 | 5 | 0 | 0x00be10c0 | none
cameraBobbingLRAmplitude | 2.0 | 0 | 5 | 0 | 0x00be1064 | none
cameraBobbingUDAmplitude | 2.0 | 0 | 5 | 0 | 0x00be10c8 | none
cameraBobbingFrequency | 0.8 | 0 | 5 | 0x0050bfe0 | 0x00be0cf8 | float inclusive 0.001..300. Wrapper pushes [0x8089f8] (upper, bits 0x43960000, 300.0) then [0x8089fc] (lower, bits 0x3a83126f, float32 0.001)
cameraDistanceMoveSpeed | 8.33 | 0 | 5 | 0x0050c040 | 0x00be0fbc | float inclusive 0.0027777778..50. Wrapper pushes [0x8089f0] (upper, bits 0x42480000, 50.0) then [0x8089f4] (lower, bits 0x3b360b61)
cameraPitchMoveSpeed | 90.0 | 0 | 5 | 0x0050c000 | 0x00be0f78 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraYawMoveSpeed | 180.0 | 0 | 5 | 0x0050c000 | 0x00be1094 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraBobbingSmoothSpeed | 0.8 | 0 | 5 | 0x0050c040 | 0x00be10bc | float inclusive 0.0027777778..50. Wrapper pushes [0x8089f0] (upper, bits 0x42480000, 50.0) then [0x8089f4] (lower, bits 0x3b360b61)
cameraFoVSmoothSpeed | 0.5 | 0 | 5 | 0x0050c000 | 0x00be1068 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraDistanceSmoothSpeed | 8.33 | 0 | 5 | 0x0050c040 | 0x00be106c | float inclusive 0.0027777778..50. Wrapper pushes [0x8089f0] (upper, bits 0x42480000, 50.0) then [0x8089f4] (lower, bits 0x3b360b61)
cameraGroundSmoothSpeed | 7.5 | 0 | 5 | 0x0050c000 | 0x00be0fc0 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraHeightSmoothSpeed | 1.2 | 0 | 5 | 0x0050c040 | 0x00be0cd4 | float inclusive 0.0027777778..50. Wrapper pushes [0x8089f0] (upper, bits 0x42480000, 50.0) then [0x8089f4] (lower, bits 0x3b360b61)
cameraPitchSmoothSpeed | 45.0 | 0 | 5 | 0x0050c000 | 0x00be0ce4 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraTargetSmoothSpeed | 90.0 | 0 | 5 | 0x0050c000 | 0x00be0fc8 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraYawSmoothSpeed | 180.0 | 0 | 5 | 0x0050c000 | 0x00be1070 | float inclusive 0.1..360. Wrapper multiplies [0x8089e8] bits 0x40c90fdb and [0x8089ec] bits 0x3ae4c388 by [0x803a78] (180/pi). Float32 products are 360.0 and 0.1 (bits 0x3dcccccd)
cameraViewBlendStyle | 1 (dword [0x84f480] = 0x82e748) | 0 | 5 | 0 | 0x00be10b0 | none
cameraView | 1 (dword [0x84f484] = 0x82e748) | 0 | 5 | 0x0050bfc0 | 0x00be0e68 | float inclusive 0..4. Wrapper pushes immediate 0x40800000 (4.0) then 0, then calls 0x50b330
camerasmooth | 1 | 0, register | 5 | 0 | 0x00be1074 | none
cameraSmoothPitch | 0 | 0, register | 5 | 0 | 0x00be0fc4 | none
cameraSmoothYaw | 1 | 0, register | 5 | 0 | 0x00be104c | none
cameraSmoothStyle | 1 (dword [0x84f4f4] = 0x82e748) | 0, register | 5 | 0x0050c060 | 0x00be1098 | float inclusive 0..3. Wrapper pushes immediate 0x40400000 (3.0) then 0, then calls 0x50b330
cameraSmoothTrackingStyle | 1 (dword [0x84f4f4] = 0x82e748) | 0, register | 5 | 0x0050c060 | 0x00be10c4 | float inclusive 0..3. Wrapper pushes immediate 0x40400000 (3.0) then 0, then calls 0x50b330
cameraCustomViewSmoothing | 0 | 0, register | 5 | 0 | 0x00be0f1c | none
cameraTerrainTilt | 0 | 0 | 5 | 0 | 0x00be0fd4 | none
cameraTerrainTiltTimeMin | 3.0 | 0 | 5 | 0x0050bfe0 | 0x00be1050 | float inclusive 0.001..300. Wrapper pushes [0x8089f8] (upper, bits 0x43960000, 300.0) then [0x8089fc] (lower, bits 0x3a83126f, float32 0.001)
cameraTerrainTiltTimeMax | 10.0 | 0 | 5 | 0x0050bfe0 | 0x00be1054 | float inclusive 0.001..300. Wrapper pushes [0x8089f8] (upper, bits 0x43960000, 300.0) then [0x8089fc] (lower, bits 0x3a83126f, float32 0.001)
cameraWaterCollision | 1 | 0 | 5 | 0 | 0x00be1088 | none
cameraHeightIgnoreStandState | 0 | 0 | 5 | 0 | 0x00be0cf4 | none
cameraPivot | 1 | 0 | 5 | 0 | 0x00be10a4 | none
cameraPivotDXMax | 0.05 | 0 | 5 | 0 | 0x00be0f30 | none
cameraPivotDYMin | 0.00 | 0 | 5 | 0 | 0x00be0cec | none
cameraDive | 1 | 0 | 5 | 0 | 0x00be0cd0 | none
cameraSurfacePitch | 0.0 | 0 | 5 | 0x0050b380 | 0x00be0f4c | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraSubmergePitch | 18.0 | 0 | 5 | 0x0050b380 | 0x00be0fd8 | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraSurfaceFinalPitch | 5.0 | 0 | 5 | 0x0050b380 | 0x00be0f2c | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraSubmergeFinalPitch | 5.0 | 0 | 5 | 0x0050b380 | 0x00be0fdc | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraDistanceMax | 15.0 | 0 | 5 | 0x0050b310 | 0x00be0e6c | float inclusive 0..50. Thin wrapper to 0x50b330. Pushes dword [0x8089a4] (upper, bits 0x42480000, 50.0) then dword [0x8089a8] (lower, bits 0, 0.0). Helper fails if parsed < lower (fcom; test ah,1; jne) or parsed > upper (fcomp; test ah,0x41; jp)
cameraDistanceMaxFactor | 1.0 | 0 | 5 | 0 | 0x00be0fe0 | none
cameraPitchSmoothMin | 0.0 | 0 | 5 | 0x0050b380 | 0x00be0f44 | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraPitchSmoothMax | 30.0 | 0 | 5 | 0x0050b380 | 0x00be0f48 | float inclusive -89..89. Thin wrapper to 0x50b330. Upper factor dword [0x8089d8] bits 0x3fc6d3f2, lower factor [0x8089dc] bits 0xbfc6d3f2, each multiplied by dword [0x803a78] bits 0x42652ee1 (float32 of 180/pi). Float32 products are 89.0 (bits 0x42b20000) and -89.0 (bits 0xc2b20000). fstp of that product is the bound passed to the helper
cameraYawSmoothMin | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0fb8 | float inclusive 0..360. Thin wrapper to 0x50b330. Upper factor [0x8089e0] bits 0x40c90fdb (float32 2*pi), lower factor [0x8089e4] bits 0, each times [0x803a78] (180/pi). Float32 products are 360.0 (bits 0x43b40000) and 0.0
cameraYawSmoothMax | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0fcc | float inclusive 0..360. Thin wrapper to 0x50b330. Upper factor [0x8089e0] bits 0x40c90fdb (float32 2*pi), lower factor [0x8089e4] bits 0, each times [0x803a78] (180/pi). Float32 products are 360.0 (bits 0x43b40000) and 0.0
cameraSmoothTimeMin | 0.1 | 0 | 5 | 0x0050bfe0 | 0x00be105c | float inclusive 0.001..300. Wrapper pushes [0x8089f8] (upper, bits 0x43960000, 300.0) then [0x8089fc] (lower, bits 0x3a83126f, float32 0.001)
cameraSmoothTimeMax | 2.0 | 0 | 5 | 0x0050bfe0 | 0x00be1038 | float inclusive 0.001..300. Wrapper pushes [0x8089f8] (upper, bits 0x43960000, 300.0) then [0x8089fc] (lower, bits 0x3a83126f, float32 0.001)
Joystick | 0 | 0 | 5 | 0x005142f0 | none | not a value range. cmp byte [eax],0x31 ('1'); cmp dword [0x8500b4],-1; cmp ecx,-1
realmList | us.logon.worldofwarcraft.com:3724 | 0 | 6 | 0 | 0x00c2812c | none
realmName | (empty) | 0, register | 6 | 0 | 0x00c28130 | none
CombatModeMaxDistance | 30.0f | 0 | 3 | 0 | none | none
guildMemberNotify | 0 | 0 | 4 | 0 | 0x00c4d3c4 | none
autoClearAFK | 1 | 0 | 4 | 0 | 0x00c4d68c | none
PetMeleeDamage | 1 | 0 | 4 | 0 | 0x00c4d9cc | none
PetSpellDamage | 1 | 0 | 4 | 0 | 0x00c4d99c | none
CombatDamage | 1 | 0 | 4 | 0 | 0x00c4d944 | none
ChatBubbles | 1 | 0 | 4 | 0 | none | none
ChatBubblesParty | 0 | 0 | 4 | 0 | none | none
PlayerAnim | 0 | 0 | 4 | 0 | 0x00c4d974 | none
TargetAnim | 0 | 0 | 4 | 0 | 0x00c4da30 | none
AutoInteract | 1 if dword [0xc0e080] == 1, else "0" | 0 | 4 | 0 | 0x00c4d9a4 | none
CombatLogPeriodicSpells | 1 | 0 | 5 | 0 | none | none
showfootprintparticles | 1 | 1 | 1 | 0 | 0x00c4d948 | none
automoveturnspeedwide | 1200 | 0, register | 5 | 0 | none | none
automoveturnspeednarrow | 800 | 0, register | 5 | 0 | none | none
ObjectSelectionCircle | 1 | 0 | 0 | 0 | 0x00c4daf8 | none
FootstepSounds | 1 | 0 | 5 | 0 | 0x00c4e140 | none
CombatDeathLogRange | 60 | 0 | 5 | 0 | none | none
hwDetect | 1 | 1 | 1 | 0 | 0x00c4ea7c | none
widescreen | 1 | 0 | 1 | 0 | 0x00c4ec08 | none
gxColorBits | 16 | 3 | 1 | 0x0063adb0 | 0x00c4ea90 | integer set 16, 24, or 30. Else logs Color bits must be 16, 24, or 30 and returns 0. Accept logs set pending gxRestart
gxDepthBits | 16 | 3 | 1 | 0x0063ae40 | 0x00c4ea84 | integer set 16, 24, or 32. Else logs Depth bits must be 16, 24, or 32 and returns 0
gxResolution | 640x480 | 3 | 1 | 0x0063aa00 | 0x00c4eac4 | exact width and height only. A device record is dropped when width divided by height is below the dword at 0x00804570 or unordered (test ah, 1 after fcomp; those bits are 0x3f9fbe77), when the width is signed below 0x280, when the height is signed below 0x1e0, or when both equal the previous kept pair. A kept count of 0 uses 640 by 480, 800 by 600, 1024 by 768, 1152 by 864, 1280 by 960, 1280 by 1024, and 1600 by 1200. A hit stores the width at 0x00c4eba8 and the height at 0x00c4ebac, calls 0x0063cb50 with set pending gxRestart, and returns 1. A miss returns 0. The compare with 0x64 limits the reject text. Both returns are ret 8
gxRefresh | 75 | 3 | 1 | 0x0063aed0 | 0x00c4e9e0 | exact match of the eleven dwords at 0x008645e0: 60, 70, 72, 75, 85, 90, 100, 120, 160, 180, and 200. Index 0xb is the miss. A hit stores that dword at 0x00c4ebc0, calls 0x0063cb50 with set pending gxRestart, and returns 1. A miss returns 0. The compare with 0x2c is the byte end of the reject walk over those same eleven dwords. Both returns are ret 8
gxTripleBuffer | 0 | 3 | 1 | 0x0063afe0 | 0x00c4e9a0 | accepts integers 0 and 1 only (test eax,eax; je accept; cmp eax,1; je accept). Else logs TripleBuffer must be 0 or 1 and returns 0. The stored byte at 0xc4ebb0 is 1 or 2 (setne/inc), not the raw 0/1
gxApi | direct3d | 3 | 1 | 0x0063b030 | 0x00c4ea94 | not a value clamp. Large (292 bytes). cmp esi,2 and cmp edx,0x20. The 2 is an API-name count. Callees 0x64a4c0 and 0x63cb50 not opened
gxVSync | 1 | 3 | 1 | 0x0063b160 | 0x00c4eb88 | none. Int parse and log set pending gxRestart. No compare
gxWindow | 1 if dword [0xc0e080] == 4, else "0" (sete bl after cmp ecx, 4; test bl, bl keeps the "1" pointer) | 3 | 1 | 0x0063b190 | 0x00c4e838 | none. Int parse and log set pending gxRestart. No compare
gxAspect | 1 | 3 | 1 | 0x0063b1c0 | 0x00c4eab8 | not a value range. Int parse; test eax,eax; setne byte [0xc4eba0]; logs set pending gxRestart; mov al,1. Any nonzero becomes 1
gxMaximize | 1 if dword [0xc0e080] == 4, else "0" (sete bl after cmp ecx, 4; test bl, bl keeps the "1" pointer) | 3 | 1 | 0x0063b1f0 | 0x00c4eacc | none. Int parse and log set pending gxRestart. No compare
gxCursor | 1 | 3 | 1 | 0x0063b220 | 0x00c4eab0 | none. Int parse and log set pending gxRestart. No compare
gxMultisample | stack buffer [ebp-0x104] | 3 | 1 | 0x0063b250 | 0x00c4e9dc | stored value clamped to 1..16, callback returns 1. cmp eax,1; jbe goes to mov eax,1; jmp back to the store (bytes at 0x63b282 are b8 01 00 00 00 eb e2). cmp eax,0x10; jb keeps 2..15; else mov eax,0x10. Store [0xc4ebb4]. Negatives fail the unsigned jbe and become 16. Log is set pending gxRestart, not a range sentence
gxMultisampleQuality | 0.0 | 3 | 1 | 0x0063b290 | 0x00c4ec0c | stored float clamped into [0, 1], callback returns 1. fcom 0.0; test ah,5; jp continues, else store integer 0 at 0xc4ebb8 and return 1 (mov al,1; ret 8 after the log). Then fcom 1.0; test ah,5; jp stores bits 0x3f800000; else fstp the parsed float. Below 0 becomes 0, at or above 1 becomes 1.0
gxFixLag | stack buffer [ebp-0x104] | 3 | 1 | 0x0063b310 | 0x00c4eab4 | none. Int parse and log set pending gxRestart. No compare
gxOverride | (empty) | 1 | 1 | 0x0063b340 | 0x00c4e954 | not a value clamp. 16-byte wrapper to 0x639950. That callee tokenizes; compares are byte [ecx],0 and esi,9 (a token-count limit) and byte [eax],0. Further calls not opened
(runtime token at [ebp-0x44], not a file C string) | runtime token buffer [ebp-0x144], not a file C string | 0 | 5 | 0 | none | fifth 1; bit 31 is not set. none
weatherDensity | 2 | 0, register | 5 | 0x0067b870 | none | integers 0..3 inclusive, then a jump table stores a float at 0x8680ec: 0 -> bits 0x3dcccccd (0.1), 1 -> 0x3ea8f5c3, 2 -> 0x3f28f5c3, 3 -> 0x3f800000 (1.0). Negative or > 3 logs via 0x63cd00 and fails. Accept returns 1
useWeatherShaders | 1 | 0, register | 5 | 0 | 0x00c7b588 | none
lod | 1 | 1 | 1 | 0x00688920 | 0x00c7f314 | none. Enable/disable logs, no numeric compare
fullAlpha | 0 | 1 | 1 | 0x00688960 | 0x00c7f2a0 | none in the body. No numeric compare. Callees not opened
doodadAnim | 1 | 1 | 1 | 0x00688a10 | 0x00c7f354 | none in the body. No numeric compare. Callees not opened
mapShadows | 1 | 1 | 1 | 0x00688a70 | 0x00c7f318 | none. Enable/disable logs, no numeric compare
lodDist | 100.0 | 1 | 1 | 0x00688ab0 | 0x00c7f344 | outside [50, 250] is replaced with 50.0 and still stored. fcomp 50.0 (0x80fed4); test ah,5; jnp to the substitute if < 50. fcomp 250.0 (0x80fed0); test ah,0x41; jne to the keep path if <= 250. The substitute logs Lod distance must be in range 50.0f - 250.0f. and writes bits 0x429a0000 (50.0). Both paths call 0x672680. A value above 250 becomes 50, not 250. al is whatever 0x672680 returns
SmallCull | 0.04 | 1 | 1 | 0x00688b10 | 0x00c7f330 | float inclusive 0.001..2. fcomp qword [0x801608] (double 0.001); test ah,5; jnp fail; fcomp dword [0x801628] (bits 0x40000000, 2.0); test ah,0x41; je fail. Accept stores the float bits at 0x868620. Log: SmallCull must be in range 0.001 - 2.0.
DistCull | 500 | 1 | 1 | 0x00688b70 | 0x00c7f320 | float inclusive 1..888.888916. fcom 1.0 test ah,5 jnp fail; fcom dword [0x810218] bits 0x445e38e4 test ah,0x41 je fail. No range string in the callback
MaxLights | 4 | 1 | 1 | 0x00688bd0 | 0x00c7f370 | integers inclusive 1..4. cmp 1 jl fail; cmp 4 ja fail
shadowLevel | 1 | 1 | 1 | 0x00688c10 | 0x00c7f350 | accepts every integer <= 1, including negatives. cmp eax,1; jle accept and return 1. If eax > 1, logs Shadow mip level must be in range 0 - 1. and returns 0. There is no compare with 0. The log's 0..1 is not what the compare implements
texLodBias | 0.0 | 1 | 1 | 0x00688c90 | 0x00c7f2f8 | float inclusive -1..1. Same shape as farclip. Lower dword [0x8030a0] bits 0xbf800000 (-1.0), upper [0x7ff9d8] bits 0x3f800000 (1.0). Log: TexLodBias must be in range -1.0 - 1.0
trilinear | 0 | 1 | 1 | 0x00688ce0 | 0x00c7f2bc | none. Restart logs, no numeric compare
frillDensity | 16 | 1 | 1 | 0x00688de0 | 0x00c7f2f4 | integers inclusive 1..256. cmp 1 jb fail; cmp 0x100 ja fail. Accept calls 0x6725a0
farclip | 350 | 1 | 1 | 0x00688d40 | 0x00c7f304 | float inclusive 177..777. Lower [0x81021c] bits 0x43310000 (177.0), upper [0x80fed8] bits 0x44424000 (777.0). Fail logs FarClip must be in range 177.0 - 777.0 and returns 0. Accept calls 0x6725d0
nearclip | 0.1 | 1 | 1 | 0x00688d90 | 0x00c7f348 | float inclusive 0.01..0.33. Lower [0x8029d0] bits 0x3c23d70a, upper [0x808300] bits 0x3ea8f5c3. Log: NearClip must be in range 0.01 - 0.33. Accept calls 0x6725c0
specular | 0 | 1 | 1 | 0x00688e20 | 0x00c7f2cc | no value range. cmp ecx,-1 is a hardware check. Logs specular enabled/unsupported/disabled
mapObjOverbright | 1 | 1 | 1 | 0x00688e90 | 0x00c7f324 | no value range. cmp ecx,-1 is a hardware check
mapObjLightLOD | 0 | 1 | 1 | 0x00688f00 | 0x00c7f310 | stated on the cvar page
pixelShaders | 0 | 1 | 1 | 0x00688f40 | 0x00c7f360 | no value range. cmp ecx,-1 is a hardware check
particleDensity | 1.0 | 1 | 1 | 0x00688fb0 | 0x00c7f368 | stated on the cvar page
unitDrawDist | 300.0 | 1 | 1 | 0x00689000 | 0x00c7f298 | stated on the cvar page
waterLOD | 0 | 1 | 1 | 0x00689050 | 0x00c7f2c0 | only integer 0 is accepted. First forces dword [0xc89db8] to 0. test eax,eax; je accept; else logs waterLOD fixed to 0 (0x869c88) and does not take that je
baseMip | 0 | 1 | 1 | 0x00689090 | 0x00c7f2f0 | stated on the cvar page
anisotropic | 1 | 1 | 1 | 0x00689110 | 0x00c7f2e4 | stated on the cvar page
textureLodDist | 777.0 | 1 | 1 | 0x006891f0 | 0x00c7f2d8 | outside [80, 777] is replaced with 80.0 and still stored. Same shape as lodDist. Lower [0x80fedc] bits 0x42a00000 (80.0), upper [0x80fed8] bits 0x44424000 (777.0). Substitute writes bits 0x42a00000. Log text is Texure Lod distance must be in range 80.0f - 777.0f. (the spelling is the file string). Both paths call 0x6726c0. A value above 777 becomes 80, not 777
horizonfarclip | 2112 | 1 | 1 | 0x00689250 | 0x00c7f34c | reject outside [farclip+528, 2112]. Lower is dword [0xc7b498] (the farclip float) plus dword [0x810228] bits 0x44040000 (528.0). Upper is dword [0x810224] bits 0x45040000 (2112.0). fcomp lower; test ah,5; jnp fail. fcomp upper; test ah,0x41; je fail. Accept calls 0x672630. Fail formats a log with 0x64a7f0 and returns 0
showfootprints | 1 | 1 | 1 | 0x006892e0 | 0x00c7f364 | none in the body. No numeric compare. Callees not opened
bspcache | 1 | 1 | 1 | 0x00689330 | 0x00c7f2ec | none. 202 bytes, no numeric immediate compare seen. Callees 0x693d20, 0x6462e0, 0x693ca0, 0x693ce0, 0x646430 not opened
triangleStrips | 1 | 1 | 1 | 0x00689400 | 0x00c7f308 | none in the body. No numeric compare. Callees not opened
footstepBias | 0.125 | 1 | 1 | 0x00689450 | 0x00c7f300 | float inclusive 0..1. fcomp 0.0; test ah,1; jne fail (below fails, 0 passes). fcomp 1.0; test ah,0x41; jp fail (above fails, 1 passes). Log uses parentheses: Footstep bias must be in the range (0, 1). The parentheses are not an open interval
occlusion | 1 | 1 | 1 | 0x006894e0 | 0x00c7f31c | none. Logs Disabled hardware occlusion test. No numeric compare
spellEffectLevel | 2 | 1 | 1 | 0x00689510 | 0x00c7f2a4 | stored integer clamped to 0..2, callback continues and returns success. cmp against 2 and against 0 replaces the out-of-range value, then stores it at 0xc5a470. Pushes bits 0x3ea8f5c3 when the stored int is 0, 0x3f28f5c3 when it is 1, else 0x3f800000, to 0x7adfb0
violenceLevel | stack sprintf %d of the locale entry at [0xc0e080]*4+0x86c3f8 (table 2,1,2,2,2,2,2,2). Not a static C string | 0 | 5 | 0x006c5af0 | none | clamps into 0..locale-max and returns 1. Stores eax at 0xce8534 before the check. If eax < 0 or eax > dword [locale*4+0x86c3f8], where locale is [0xc0e080], replaces eax with that table entry and stores again. Table of 8 dwords at 0x86c3f8: 2,1,2,2,2,2,2,2. If the result is 2, calls 0x44b4e0 with edx=0, ecx=0. Else calls 0x44b4e0 with edx=[eax*4+0x86c418] and ecx=[0x86c420]. Those callees were not opened
UnitNameOwn | 0 | 0 | 4 | 0x006c75c0 | none | none. Int parse 0x64ac60 and cmp eax,edx only. No numeric immediate. The sixth argument is a per-name bit, not a clamp. Callees not opened
UnitNameNPC | 0 | 0 | 4 | 0x006c75c0 | none | none. Int parse 0x64ac60 and cmp eax,edx only. No numeric immediate. The sixth argument is a per-name bit, not a clamp. Callees not opened
UnitNamePlayer | 1 | 0 | 4 | 0x006c75c0 | none | none. Int parse 0x64ac60 and cmp eax,edx only. No numeric immediate. The sixth argument is a per-name bit, not a clamp. Callees not opened
UnitNamePlayerGuild | 1 | 0 | 4 | 0x006c75c0 | none | none. Int parse 0x64ac60 and cmp eax,edx only. No numeric immediate. The sixth argument is a per-name bit, not a clamp. Callees not opened
UnitNamePlayerPVPTitle | 1 | 0 | 4 | 0x006c75c0 | none | none. Int parse 0x64ac60 and cmp eax,edx only. No numeric immediate. The sixth argument is a per-name bit, not a clamp. Callees not opened
ffxGlow | 1 | 1 | 1 | 0x006cde30 | [ecx + 4] | none. Logs disabled and calls 0x41449c. No numeric compare
ffxDeath | 1 | 1 | 1 | 0x006cde30 | [ebx + 4] | none. Logs disabled and calls 0x41449c. No numeric compare
ffx | 1 | 1 | 1 | 0x006cde30 | 0x00ce8a04 | none. Logs disabled and calls 0x41449c. No numeric compare
ffxRectangle | 1 | 1 | 1 | 0x006cde30 | 0x00ce8a00 | none. Logs disabled and calls 0x41449c. No numeric compare
SkyCloudLOD | 0 | 0, register | 1 | 0x006d1d60 | 0x00ce9d18 | stated on the cvar page
shadowLOD | 1 | 1 | 1 | 0x006d8450 | 0x00ce9e04 | integers 0 and 1 inclusive. Parse via 0x73fb5d format %d; cmp eax,0 (ebx was xor'd); jl fail; cmp eax,1; jg fail. Log says Shadow LOD must be in the range (0, 1); the compares are closed. Tail after the range check (calls 0x58ad00 and 0x58acd0) was not opened
shadowBias | 0.1 | 1 | 1 | 0x006d8530 | 0x00ce9e00 | float inclusive 0..1. Same tests as footstepBias. Log: Shadow bias must be in the range (0, 1). Accept stores the bits at 0xcea620. Parentheses in the log are not an open interval
autoSelfCast | 0 | 0, register | 5 | 0 | 0x00ceac34 | none
cameraDistance | 0.0 | 0 | 5 | 0x0050b310 | 0x00be0f7c | inclusive 0..50 (wrapper 0x50b310)
cameraPitch | 0.0 | 0 | 5 | 0x0050b380 | 0x00be0f80 | inclusive -89..89 (wrapper 0x50b380, radian factors times 180/pi)
cameraYaw | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0f84 | inclusive 0..360 (wrapper 0x50b3c0, radian factors times 180/pi)
cameraDistanceA | 5.55 | 0 | 5 | 0x0050b310 | 0x00be0f88 | inclusive 0..50 (wrapper 0x50b310)
cameraPitchA | 10.0 | 0 | 5 | 0x0050b380 | 0x00be0f8c | inclusive -89..89 (wrapper 0x50b380, radian factors times 180/pi)
cameraYawA | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0f90 | inclusive 0..360 (wrapper 0x50b3c0, radian factors times 180/pi)
cameraDistanceB | 5.55 | 0 | 5 | 0x0050b310 | 0x00be0f94 | inclusive 0..50 (wrapper 0x50b310)
cameraPitchB | 20.0 | 0 | 5 | 0x0050b380 | 0x00be0f98 | inclusive -89..89 (wrapper 0x50b380, radian factors times 180/pi)
cameraYawB | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0f9c | inclusive 0..360 (wrapper 0x50b3c0, radian factors times 180/pi)
cameraDistanceC | 13.88 | 0 | 5 | 0x0050b310 | 0x00be0fa0 | inclusive 0..50 (wrapper 0x50b310)
cameraPitchC | 30.0 | 0 | 5 | 0x0050b380 | 0x00be0fa4 | inclusive -89..89 (wrapper 0x50b380, radian factors times 180/pi)
cameraYawC | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0fa8 | inclusive 0..360 (wrapper 0x50b3c0, radian factors times 180/pi)
cameraDistanceD | 13.88 | 0 | 5 | 0x0050b310 | 0x00be0fac | inclusive 0..50 (wrapper 0x50b310)
cameraPitchD | 10.0 | 0 | 5 | 0x0050b380 | 0x00be0fb0 | inclusive -89..89 (wrapper 0x50b380, radian factors times 180/pi)
cameraYawD | 0.0 | 0 | 5 | 0x0050b3c0 | 0x00be0fb4 | inclusive 0..360 (wrapper 0x50b3c0, radian factors times 180/pi)
cameraSmoothNeverIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0e70 | none
cameraSmoothNeverIdleFactor | 0.0 | 0 | 5 | 0 | 0x00be0e74 | none
cameraSmoothNeverStopDelay | 0.0 | 0 | 5 | 0 | 0x00be0e78 | none
cameraSmoothNeverStopFactor | 0.0 | 0 | 5 | 0 | 0x00be0e7c | none
cameraSmoothNeverTrackDelay | 0.0 | 0 | 5 | 0 | 0x00be0e80 | none
cameraSmoothNeverTrackFactor | 0.0 | 0 | 5 | 0 | 0x00be0e84 | none
cameraSmoothNeverMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0e88 | none
cameraSmoothNeverMoveFactor | 0.0 | 0 | 5 | 0 | 0x00be0e8c | none
cameraSmoothNeverStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0e90 | none
cameraSmoothNeverStrafeFactor | 0.0 | 0 | 5 | 0 | 0x00be0e94 | none
cameraSmoothNeverTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0e98 | none
cameraSmoothNeverTurnFactor | 0.0 | 0 | 5 | 0 | 0x00be0e9c | none
cameraSmoothNeverFearDelay | 0.0 | 0 | 5 | 0 | 0x00be0ea0 | none
cameraSmoothNeverFearFactor | 0.0 | 0 | 5 | 0 | 0x00be0ea4 | none
cameraSmoothSmartIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0ea8 | none
cameraSmoothSmartIdleFactor | 0.0 | 0 | 5 | 0 | 0x00be0eac | none
cameraSmoothSmartStopDelay | 0.0 | 0 | 5 | 0 | 0x00be0eb0 | none
cameraSmoothSmartStopFactor | 0.0 | 0 | 5 | 0 | 0x00be0eb4 | none
cameraSmoothSmartTrackDelay | 0.4 | 0 | 5 | 0 | 0x00be0eb8 | none
cameraSmoothSmartTrackFactor | 10.0 | 0 | 5 | 0 | 0x00be0ebc | none
cameraSmoothSmartMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0ec0 | none
cameraSmoothSmartMoveFactor | 1.0 | 0 | 5 | 0 | 0x00be0ec4 | none
cameraSmoothSmartStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0ec8 | none
cameraSmoothSmartStrafeFactor | 1.0 | 0 | 5 | 0 | 0x00be0ecc | none
cameraSmoothSmartTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0ed0 | none
cameraSmoothSmartTurnFactor | 1.0 | 0 | 5 | 0 | 0x00be0ed4 | none
cameraSmoothSmartFearDelay | 0.4 | 0 | 5 | 0 | 0x00be0ed8 | none
cameraSmoothSmartFearFactor | 10.0 | 0 | 5 | 0 | 0x00be0edc | none
cameraSmoothAlwaysIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0ee0 | none
cameraSmoothAlwaysIdleFactor | 1.0 | 0 | 5 | 0 | 0x00be0ee4 | none
cameraSmoothAlwaysStopDelay | 0.0 | 0 | 5 | 0 | 0x00be0ee8 | none
cameraSmoothAlwaysStopFactor | 1.0 | 0 | 5 | 0 | 0x00be0eec | none
cameraSmoothAlwaysTrackDelay | 0.0 | 0 | 5 | 0 | 0x00be0ef0 | none
cameraSmoothAlwaysTrackFactor | 1.0 | 0 | 5 | 0 | 0x00be0ef4 | none
cameraSmoothAlwaysMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0ef8 | none
cameraSmoothAlwaysMoveFactor | 1.0 | 0 | 5 | 0 | 0x00be0efc | none
cameraSmoothAlwaysStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0f00 | none
cameraSmoothAlwaysStrafeFactor | 1.0 | 0 | 5 | 0 | 0x00be0f04 | none
cameraSmoothAlwaysTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0f08 | none
cameraSmoothAlwaysTurnFactor | 1.0 | 0 | 5 | 0 | 0x00be0f0c | none
cameraSmoothAlwaysFearDelay | 0.0 | 0 | 5 | 0 | 0x00be0f10 | none
cameraSmoothAlwaysFearFactor | 1.0 | 0 | 5 | 0 | 0x00be0f14 | none
cameraSmoothViewDataNeverDistanceDelay | 0.0 | 0 | 5 | 0 | 0x00be0fe8 | none
cameraSmoothViewDataNeverDistanceFactor | 0.0 | 0 | 5 | 0 | 0x00be0fec | none
cameraSmoothViewDataNeverPitchDelay | 0.0 | 0 | 5 | 0 | 0x00be0ff0 | none
cameraSmoothViewDataNeverPitchFactor | 0.0 | 0 | 5 | 0 | 0x00be0ff4 | none
cameraSmoothViewDataNeverYawDelay | 0.0 | 0 | 5 | 0 | 0x00be0ff8 | none
cameraSmoothViewDataNeverYawFactor | 0.0 | 0 | 5 | 0 | 0x00be0ffc | none
cameraSmoothViewDataSmartDistanceDelay | 0.0 | 0 | 5 | 0 | 0x00be1000 | none
cameraSmoothViewDataSmartDistanceFactor | 0.0 | 0 | 5 | 0 | 0x00be1004 | none
cameraSmoothViewDataSmartPitchDelay | 0.0 | 0 | 5 | 0 | 0x00be1008 | none
cameraSmoothViewDataSmartPitchFactor | 1.0 | 0 | 5 | 0 | 0x00be100c | none
cameraSmoothViewDataSmartYawDelay | 0.0 | 0 | 5 | 0 | 0x00be1010 | none
cameraSmoothViewDataSmartYawFactor | 1.0 | 0 | 5 | 0 | 0x00be1014 | none
cameraSmoothViewDataAlwaysDistanceDelay | 0.0 | 0 | 5 | 0 | 0x00be1018 | none
cameraSmoothViewDataAlwaysDistanceFactor | 0.0 | 0 | 5 | 0 | 0x00be101c | none
cameraSmoothViewDataAlwaysPitchDelay | 0.0 | 0 | 5 | 0 | 0x00be1020 | none
cameraSmoothViewDataAlwaysPitchFactor | 0.0 | 0 | 5 | 0 | 0x00be1024 | none
cameraSmoothViewDataAlwaysYawDelay | 0.0 | 0 | 5 | 0 | 0x00be1028 | none
cameraSmoothViewDataAlwaysYawFactor | 1.0 | 0 | 5 | 0 | 0x00be102c | none
cameraTerrainTiltNeverFallAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d00 | none
cameraTerrainTiltNeverFallDelay | 0.0 | 0 | 5 | 0 | 0x00be0d04 | none
cameraTerrainTiltNeverFallFactor | -1.0 | 0 | 5 | 0 | 0x00be0d08 | none
cameraTerrainTiltNeverFearAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d0c | none
cameraTerrainTiltNeverFearDelay | 0.0 | 0 | 5 | 0 | 0x00be0d10 | none
cameraTerrainTiltNeverFearFactor | -1.0 | 0 | 5 | 0 | 0x00be0d14 | none
cameraTerrainTiltNeverIdleAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d18 | none
cameraTerrainTiltNeverIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0d1c | none
cameraTerrainTiltNeverIdleFactor | -1.0 | 0 | 5 | 0 | 0x00be0d20 | none
cameraTerrainTiltNeverJumpAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d24 | none
cameraTerrainTiltNeverJumpDelay | 0.0 | 0 | 5 | 0 | 0x00be0d28 | none
cameraTerrainTiltNeverJumpFactor | -1.0 | 0 | 5 | 0 | 0x00be0d2c | none
cameraTerrainTiltNeverMoveAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d30 | none
cameraTerrainTiltNeverMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0d34 | none
cameraTerrainTiltNeverMoveFactor | -1.0 | 0 | 5 | 0 | 0x00be0d38 | none
cameraTerrainTiltNeverStrafeAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d3c | none
cameraTerrainTiltNeverStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0d40 | none
cameraTerrainTiltNeverStrafeFactor | -1.0 | 0 | 5 | 0 | 0x00be0d44 | none
cameraTerrainTiltNeverSwimAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d48 | none
cameraTerrainTiltNeverSwimDelay | 0.0 | 0 | 5 | 0 | 0x00be0d4c | none
cameraTerrainTiltNeverSwimFactor | -1.0 | 0 | 5 | 0 | 0x00be0d50 | none
cameraTerrainTiltNeverTaxiAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d54 | none
cameraTerrainTiltNeverTaxiDelay | 0.0 | 0 | 5 | 0 | 0x00be0d58 | none
cameraTerrainTiltNeverTaxiFactor | -1.0 | 0 | 5 | 0 | 0x00be0d5c | none
cameraTerrainTiltNeverTrackAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d60 | none
cameraTerrainTiltNeverTrackDelay | 0.0 | 0 | 5 | 0 | 0x00be0d64 | none
cameraTerrainTiltNeverTrackFactor | -1.0 | 0 | 5 | 0 | 0x00be0d68 | none
cameraTerrainTiltNeverTurnAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d6c | none
cameraTerrainTiltNeverTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0d70 | none
cameraTerrainTiltNeverTurnFactor | -1.0 | 0 | 5 | 0 | 0x00be0d74 | none
cameraTerrainTiltSmartFallAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0d78 | none
cameraTerrainTiltSmartFallDelay | 0.0 | 0 | 5 | 0 | 0x00be0d7c | none
cameraTerrainTiltSmartFallFactor | 0.75 | 0 | 5 | 0 | 0x00be0d80 | none
cameraTerrainTiltSmartFearAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0d84 | none
cameraTerrainTiltSmartFearDelay | 0.0 | 0 | 5 | 0 | 0x00be0d88 | none
cameraTerrainTiltSmartFearFactor | 1.0 | 0 | 5 | 0 | 0x00be0d8c | none
cameraTerrainTiltSmartIdleAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d90 | none
cameraTerrainTiltSmartIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0d94 | none
cameraTerrainTiltSmartIdleFactor | -1.0 | 0 | 5 | 0 | 0x00be0d98 | none
cameraTerrainTiltSmartJumpAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0d9c | none
cameraTerrainTiltSmartJumpDelay | 0.0 | 0 | 5 | 0 | 0x00be0da0 | none
cameraTerrainTiltSmartJumpFactor | -1.0 | 0 | 5 | 0 | 0x00be0da4 | none
cameraTerrainTiltSmartMoveAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0da8 | none
cameraTerrainTiltSmartMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0dac | none
cameraTerrainTiltSmartMoveFactor | 1.0 | 0 | 5 | 0 | 0x00be0db0 | none
cameraTerrainTiltSmartStrafeAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0db4 | none
cameraTerrainTiltSmartStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0db8 | none
cameraTerrainTiltSmartStrafeFactor | 1.0 | 0 | 5 | 0 | 0x00be0dbc | none
cameraTerrainTiltSmartSwimAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0dc0 | none
cameraTerrainTiltSmartSwimDelay | 0.0 | 0 | 5 | 0 | 0x00be0dc4 | none
cameraTerrainTiltSmartSwimFactor | 1.0 | 0 | 5 | 0 | 0x00be0dc8 | none
cameraTerrainTiltSmartTaxiAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0dcc | none
cameraTerrainTiltSmartTaxiDelay | 0.0 | 0 | 5 | 0 | 0x00be0dd0 | none
cameraTerrainTiltSmartTaxiFactor | 1.0 | 0 | 5 | 0 | 0x00be0dd4 | none
cameraTerrainTiltSmartTrackAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0dd8 | none
cameraTerrainTiltSmartTrackDelay | 0.0 | 0 | 5 | 0 | 0x00be0ddc | none
cameraTerrainTiltSmartTrackFactor | 1.0 | 0 | 5 | 0 | 0x00be0de0 | none
cameraTerrainTiltSmartTurnAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0de4 | none
cameraTerrainTiltSmartTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0de8 | none
cameraTerrainTiltSmartTurnFactor | 1.0 | 0 | 5 | 0 | 0x00be0dec | none
cameraTerrainTiltAlwaysFallAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0df0 | none
cameraTerrainTiltAlwaysFallDelay | 0.0 | 0 | 5 | 0 | 0x00be0df4 | none
cameraTerrainTiltAlwaysFallFactor | 0.75 | 0 | 5 | 0 | 0x00be0df8 | none
cameraTerrainTiltAlwaysFearAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0dfc | none
cameraTerrainTiltAlwaysFearDelay | 0.0 | 0 | 5 | 0 | 0x00be0e00 | none
cameraTerrainTiltAlwaysFearFactor | 1.0 | 0 | 5 | 0 | 0x00be0e04 | none
cameraTerrainTiltAlwaysIdleAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0e08 | none
cameraTerrainTiltAlwaysIdleDelay | 0.0 | 0 | 5 | 0 | 0x00be0e0c | none
cameraTerrainTiltAlwaysIdleFactor | 1.0 | 0 | 5 | 0 | 0x00be0e10 | none
cameraTerrainTiltAlwaysJumpAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0e14 | none
cameraTerrainTiltAlwaysJumpDelay | 0.0 | 0 | 5 | 0 | 0x00be0e18 | none
cameraTerrainTiltAlwaysJumpFactor | -1.0 | 0 | 5 | 0 | 0x00be0e1c | none
cameraTerrainTiltAlwaysMoveAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0e20 | none
cameraTerrainTiltAlwaysMoveDelay | 0.0 | 0 | 5 | 0 | 0x00be0e24 | none
cameraTerrainTiltAlwaysMoveFactor | 1.0 | 0 | 5 | 0 | 0x00be0e28 | none
cameraTerrainTiltAlwaysStrafeAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0e2c | none
cameraTerrainTiltAlwaysStrafeDelay | 0.0 | 0 | 5 | 0 | 0x00be0e30 | none
cameraTerrainTiltAlwaysStrafeFactor | 1.0 | 0 | 5 | 0 | 0x00be0e34 | none
cameraTerrainTiltAlwaysSwimAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0e38 | none
cameraTerrainTiltAlwaysSwimDelay | 0.0 | 0 | 5 | 0 | 0x00be0e3c | none
cameraTerrainTiltAlwaysSwimFactor | 1.0 | 0 | 5 | 0 | 0x00be0e40 | none
cameraTerrainTiltAlwaysTaxiAbsorb | 0.0 | 0 | 5 | 0 | 0x00be0e44 | none
cameraTerrainTiltAlwaysTaxiDelay | 0.0 | 0 | 5 | 0 | 0x00be0e48 | none
cameraTerrainTiltAlwaysTaxiFactor | 1.0 | 0 | 5 | 0 | 0x00be0e4c | none
cameraTerrainTiltAlwaysTrackAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0e50 | none
cameraTerrainTiltAlwaysTrackDelay | 0.0 | 0 | 5 | 0 | 0x00be0e54 | none
cameraTerrainTiltAlwaysTrackFactor | 1.0 | 0 | 5 | 0 | 0x00be0e58 | none
cameraTerrainTiltAlwaysTurnAbsorb | 1.0 | 0 | 5 | 0 | 0x00be0e5c | none
cameraTerrainTiltAlwaysTurnDelay | 0.0 | 0 | 5 | 0 | 0x00be0e60 | none
cameraTerrainTiltAlwaysTurnFactor | 1.0 | 0 | 5 | 0 | 0x00be0e64 | none
CombatLogRangeParty | 50 | 0 | 5 | 0 | none | none
CombatLogRangePartyPet | 50 | 0 | 5 | 0 | none | none
CombatLogRangeFriendlyPlayers | 50 | 0 | 5 | 0 | none | none
CombatLogRangeFriendlyPlayersPets | 50 | 0 | 5 | 0 | none | none
CombatLogRangeHostilePlayers | 50 | 0 | 5 | 0 | none | none
CombatLogRangeHostilePlayersPets | 50 | 0 | 5 | 0 | none | none
CombatLogRangeCreature | 30 | 0 | 5 | 0 | none | none
