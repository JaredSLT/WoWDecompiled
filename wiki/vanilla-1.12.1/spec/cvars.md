# Cvars

`CVar_find_or_insert` was not entered. The thirty-one registrations inside `CVar_Register_fullAlpha_lodDist` are the calls in that function, not a count of every name in the executable. `GxCVars_Register` was not entered, so the names it registers stay unknown. `hwDetect` is the one registration in `ConsoleDeviceInitialize`.

## State

At every registration measured here, ecx is the name C string and edx is the description C string. The six stack dwords are flag `1`, the default C string, the callback, category `1`, then `0`, then `0`. The return of each call is the node stored at the address in the table. The default column is that C string, not a parsed number. A callback of 0 is `hwDetect`: this body has no numeric clamp for it.

`DAT_00c4ec54` is stored as 1 before the device exists. While `uVar10 < 9`, a nonzero `(&DAT_00c4e9e4)[uVar10]` applies overrides. What an override writes is not stated.

One row is one name the inbox states. The clamp is the compare in the callback that was opened. A callee that was not entered is not a clamp.

| name | default | clamp |
|---|---|---|
| `lod` | `1` | No numeric reject. Returns 1 either way. |
| `fullAlpha` | `0` | No numeric reject. Returns 1. |
| `doodadAnim` | `1` | No numeric reject. Returns 1. `Return_387` was not entered. |
| `mapShadows` | `1` | No numeric reject. Returns 1. |
| `lodDist` | `100.0` | Below `50.0` or above `250.0` substitutes `77.0`. Both paths call `Cvar_lodDist_AcceptInRange` (not entered). No failure return. |
| `SmallCull` | `0.04` | Float greater than or equal to the double `0.001` and less than or equal to `2.0` returns 1. Else returns 0. |
| `DistCull` | `500` | Float greater than or equal to `1.0` and less than or equal to `888.8889` returns 1. Else returns 0. |
| `MaxLights` | `4` | Integer 1 through 4 inclusive returns 1. Else returns 0. |
| `shadowLevel` | `1` | Integer greater than 1 returns 0. Integer less than or equal to 1, including a negative parse, returns 1. This body does not store the integer. |
| `texLodBias` | `0.0` | Float from `-1.0` through `1.0` returns 1. Else returns 0. `RetPop4_33` was not entered. |
| `trilinear` | `0` | No numeric reject. Returns 1. `Cvar_trilinear_StoreFilter5` was not entered. |
| `frillDensity` | `16` | Integer 1 through `0x100` inclusive returns 1. Else returns 0. `Store_Store_cb0034_One` was not entered. |
| `farclip` | `350` | Float from `177.0` through `777.0` returns 1. Else returns 0. `FarClip_StoreAndMarkDirty` was not entered. |
| `nearclip` | `0.1` | Float from `0.01` through `0.33` returns 1. Else returns 0. `Cvar_nearclip_StoreValue` was not entered. |
| `specular` | `0` | Zero returns 1. Nonzero returns 1 only when the int at device `+0x98` is nonnegative. Otherwise returns 0. |
| `mapObjOverbright` | `1` | Zero returns 1. Nonzero returns 1 only when device `+0x98` is nonnegative. Otherwise returns 0. |
| `mapObjLightLOD` | `0` | Integer 0, 1, or 2 returns 1. Else returns 0. |
| `pixelShaders` | `0` | Zero returns 1. Nonzero returns 1 only when device `+0x98` is nonnegative. Otherwise returns 0. |
| `particleDensity` | `1.0` | Float from `0.25` through `1.0` returns 1. Else returns 0. `particleDensity_ClampStoredUnit` was not entered. |
| `unitDrawDist` | `300.0` | Float from `100.0` through `300.0` returns 1. Else returns 0. |
| `waterLOD` | `0` | Parsed integer 0 returns 1. Any other integer returns 0. |
| `baseMip` | `0` | Equal to `thunk_ReturnField31c` returns 1. Else 0 or 1 returns 1. Any other integer returns 0. That thunk was not entered. |
| `anisotropic` | `1` | Integer 1 through 16 returns 1, except a value above the int at device `+0xac` returns 0. Outside 1 through 16 returns 0. |
| `textureLodDist` | `777.0` | Below `80.0` or above `777.0` substitutes `80.0`. Both paths call `textureLodDist_AcceptInRange` (not entered). No failure return. |
| `horizonfarclip` | `2112` | Lower bound is the float at `DAT_00c7b498` plus `528.0`. Upper bound is `2112.0`. Inside the range returns 1. Else returns 0. |
| `showfootprints` | `1` | No numeric reject. Returns 1. |
| `bspcache` | `1` | No numeric reject. Zero and nonzero both return 1. |
| `triangleStrips` | `1` | No numeric reject. Returns 1. |
| `footstepBias` | `0.125` | Float greater than or equal to `0.0` and less than or equal to `1.0` returns 1. Else returns 0. The compare includes both ends. |
| `occlusion` | `1` | The parsed integer is discarded. No reject. Returns 1. |
| `spellEffectLevel` | `2` | Forced into 0 through 2. Below 0 becomes 0. 3 or more becomes 2. Returns 1. |
| `hwDetect` | `1` | Callback is 0. This body has no numeric clamp for it. |

`from ... through` is the inbox wording. Those five rows do not say whether the ends are included. `horizonfarclip` says inside the range and does not say the ends are included.

## Steps

`ConsoleDeviceInitialize` returns void. There is no returned error code on the failure paths.

1. Register `hwDetect`. Name at `0x00864e00`. Description `do hardware detection` at `0x00864e0c`. Default `1` at `0x0082e748`. Callback 0. Flag 1, category 1, fifth 0, sixth 0. Store the return at `DAT_00c4ea7c`.
2. Read the C string at `DAT_00c4ea94+0x20` and compare it with `OpenGl` at `0x00842a5c`, length `0x7fffffff`. The compare is the call at `0x0063a3c4`. Equal stores 0 into the API local. Not equal leaves the dword stored at `0x0063a3c1` from `edi`. `0x0063a3bb` set `edi` to immediate `1`. The `jne` at `0x0063a3cb` skips the later store of 0.
3. Call `CGxDevice_Create` with that local. A null device retries through `GxFormat_StepDown` (not entered). The exhausted path calls `Crt_ExitCodeFastNoReturn` with 0 after a message box.
4. A created device whose first dword is below 2, or whose dword at `+0xc` is 0, takes the same exit 0.
5. The success path calls `CVar_Register_fullAlpha_lodDist` and returns void.

`GxCVars_Register` and `gxRestart_Register` were not entered. The inbox does not place the `uVar10 < 9` override loop on a numbered step.

`CVar_Register_fullAlpha_lodDist` returns void. No failure return in this body. Each call uses the stack shape in State. The list order below is the inbox order, not a claimed call order. The callback runs are the opened callback bodies, not steps of the registrar.

1. `lod`. Description `Video option: Toggle Lod`. Callback `0x00688920`. Node at `0x00c7f314`. Nonzero sets bit `0x4` of `DAT_00c7b2a4` and logs `Terrain LOD enabled.` Zero clears that bit and logs `Terrain LOD disabled.` Returns 1 either way.
2. `fullAlpha`. Description `Video option: Toggle full alpha`. Callback `0x00688960`. Node at `0x00c7f2a0`. Zero sets bit `0x4000` when it was clear. Nonzero clears that bit when it was set. Returns 1. The inbox does not name the dword.
3. `doodadAnim`. Description `Video option: Toggle doodad anim`. Callback `0x00688a10`. Node at `0x00c7f354`. Zero sets bit `0x8000` when bit 15 was clear, then `Return_387` (not entered). Nonzero clears bit `0x8000` when bit 15 was set, then `Return_387`. Returns 1. The inbox does not name the dword.
4. `mapShadows`. Description `Video option: Toggle map shadows`. Callback `0x00688a70`. Node at `0x00c7f318`. Nonzero sets bit `0x40`. Zero clears it. Returns 1. The inbox does not name the dword.
5. `lodDist`. Description `Video option: Set Lod distance`. Callback `0x00688ab0`. Node at `0x00c7f344`. Float below `50.0` (`0x0080fed4`) or above `250.0` (`0x0080fed0`) logs `Lod distance must be in range 50.0f - 250.0f.` and substitutes `77.0`. Both paths call `Cvar_lodDist_AcceptInRange` (not entered). No failure return.
6. `SmallCull`. Description `Object size culling`. Callback `0x00688b10`. Node at `0x00c7f330`. Float greater than or equal to the double `0.001` at `0x00801608` and less than or equal to `2.0` at `0x00801628` is stored at `0x00868620` and returns 1. Else logs `SmallCull must be in range 0.001 - 2.0.` and returns 0. `ret 8`.
7. `DistCull`. Description `Object distance culling`. Callback `0x00688b70`. Node at `0x00c7f320`. Float greater than or equal to `1.0` at `0x007ff9d8` and less than or equal to the float at `0x00810218` (bits `0x445e38e4`, value `888.8889`) is stored at `0x00868624` and returns 1. Else logs `DistCull must be in range 1.0 - %f.` with the double whose bits are `0x408bc71c80000000` (the same `888.8889`) and returns 0.
8. `MaxLights`. Description `Max number of hardware lights`. Callback `0x00688bd0`. Node at `0x00c7f370`. Integer 1 through 4 inclusive is stored at `0x00c5a45c` and returns 1. Else logs `MaxLights must be in range 1 - %i.` with the constant 4 and returns 0.
9. `shadowLevel`. Description `Terrain shadow map mip level`. Callback `0x00688c10`. Node at `0x00c7f350`. Integer greater than 1 logs `Shadow mip level must be in range 0 - 1.` and returns 0. An integer less than or equal to 1, including a negative parse, logs `Shadow mip level changed upon restart.` and returns 1. This body does not store the integer. The log names 0 through 1. The compare accepts a negative parse.
10. `texLodBias`. Description `Texture LOD Bias`. Callback `0x00688c90`. Node at `0x00c7f2f8`. Float from `-1.0` at `0x008030a0` through `1.0` at `0x007ff9d8` calls `RetPop4_33` (not entered) and returns 1. Else returns 0.
11. `trilinear`. Description `Enable Trilinear texture filtering`. Callback `0x00688ce0`. Node at `0x00c7f2bc`. Zero clears bit `0x800000`. Nonzero sets it. If the dword is then nonnegative, `Cvar_trilinear_StoreFilter5` (not entered) runs. Returns 1. The inbox does not name that dword.
12. `frillDensity`. Description `Terrain frill density`. Callback `0x00688de0`. Node at `0x00c7f2f4`. Integer 1 through `0x100` inclusive calls `Store_Store_cb0034_One` (not entered) and returns 1. Else logs `Frill Density must be in range 1 - 256.` and returns 0.
13. `farclip`. Description `Far clip plane distance`. Callback `0x00688d40`. Node at `0x00c7f304`. Float from `177.0` at `0x0081021c` through `777.0` at `0x0080fed8` calls `FarClip_StoreAndMarkDirty` (not entered) and returns 1. Else returns 0.
14. `nearclip`. Description `Near clip plane distance`. Callback `0x00688d90`. Node at `0x00c7f348`. Float from `0.01` at `0x008029d0` through `0.33` at `0x00808300` calls `Cvar_nearclip_StoreValue` (not entered) and returns 1. Else returns 0.
15. `specular`. Description `Specularity`. Callback `0x00688e20`. Node at `0x00c7f2cc`. Zero clears bit `0x8000000` and returns 1. Nonzero sets that bit and returns 1 only when the int at device `+0x98` from `thunk_CGxDevice_ReturnPtr23c` (not entered) is nonnegative. Otherwise returns 0.
16. `mapObjOverbright`. Description `Map object overbright`. Callback `0x00688e90`. Node at `0x00c7f324`. Zero stores 0 at `DAT_00ca809c` and returns 1. Nonzero stores 1 there and returns 1 only when device `+0x98` is nonnegative. Otherwise returns 0.
17. `mapObjLightLOD`. Description `Map object light LOD`. Callback `0x00688f00`. Node at `0x00c7f310`. Integer 0, 1, or 2 is stored at `DAT_00ca7ecc` and returns 1. Else returns 0.
18. `pixelShaders`. Description `Use pixel shaders`. Callback `0x00688f40`. Node at `0x00c7f360`. Zero clears bit `0x10000000` and returns 1. Nonzero sets it and returns 1 only when device `+0x98` is nonnegative. Otherwise returns 0.
19. `particleDensity`. Description `Video option: Particle density`. Callback `0x00688fb0`. Node at `0x00c7f368`. Float from `0.25` at `0x008029b0` through `1.0` calls `particleDensity_ClampStoredUnit` (not entered) and returns 1. Else returns 0.
20. `unitDrawDist`. Description `Unit draw distance`. Callback `0x00689000`. Node at `0x00c7f298`. Float from `100.0` at `0x00806b10` through `300.0` at `0x00810220` is stored at `0x0086796c` and returns 1. Else returns 0.
21. `waterLOD`. Description `Water geometry LOD`. Callback `0x00689050`. Node at `0x00c7f2c0`. Always stores 0 at `DAT_00c89db8`. Parsed integer 0 returns 1. Any other integer returns 0.
22. `baseMip`. Description `base mipmap level`. Callback `0x00689090`. Node at `0x00c7f2f0`. If the parsed integer equals `thunk_ReturnField31c` (not entered), returns 1. Else 0 or 1 calls `baseMip_ForwardAt2c` (not entered), logs `BaseMip level changed to %d`, and returns 1. Any other integer returns 0.
23. `anisotropic`. Description `Anisotropic texture filtering`. Callback `0x00689110`. Node at `0x00c7f2e4`. Integer 1 through 16. A value above the int at device `+0xac` logs `max anisotropy is %d, not set` and returns 0. A value below 2 clears bit `0x80000000`. A value of 2 through 16 sets that bit and calls `Cvar_trilinear_StoreFilter5` (not entered). Then `anisotropic_StoreLevel` and `anisotropic_StoreAndCountShifts` (not entered). Returns 1 inside the range, 0 outside it.
24. `textureLodDist`. Description `Video option: texture detail`. Callback `0x006891f0`. Node at `0x00c7f2d8`. Float below `80.0` at `0x0080fedc` or above `777.0` at `0x0080fed8` substitutes `80.0`. Both paths call `textureLodDist_AcceptInRange` (not entered). No failure return.
25. `horizonfarclip`. Description `Far clip plane distance for horizon`. Callback `0x00689250`. Node at `0x00c7f34c`. Lower bound is the float at `DAT_00c7b498` plus `528.0` at `0x00810228`. Upper bound is `2112.0` at `0x00810224`. Inside the range, `horizonfarclip_StoreValue` (not entered) and return 1. Else logs `HorizonFarClip must be in range %f - %f.` with that lower float and the double `2112.0`, and returns 0.
26. `showfootprints`. Description `toggles rendering of footprints`. Callback `0x006892e0`. Node at `0x00c7f364`. Nonzero sets bit `0x400`. Zero clears it. Returns 1. The inbox does not name the dword.
27. `bspcache`. Description `BSP node caching`. Callback `0x00689330`. Node at `0x00c7f2ec`. Zero and nonzero both return 1. The body releases or allocates `DAT_00ca03e4`. Those callees were not entered. No numeric reject.
28. `triangleStrips`. Description `Use triangle strips to render`. Callback `0x00689400`. Node at `0x00c7f308`. Nonzero sets bit `0x10000`. Zero clears it. Returns 1. The inbox does not name the dword.
29. `footstepBias`. Description `Unit footstep depth bias`. Callback `0x00689450`. Node at `0x00c7f300`. Float greater than or equal to `0.0` at `0x007ffd74` and less than or equal to `1.0` at `0x007ff9d8` logs `Footstep bias set to %f` and returns 1. Else logs `Footstep bias must be in the range (0, 1)` and returns 0. The compare includes both ends. The log text uses parentheses. The compare does not.
30. `occlusion`. Description `Use hardware occlusion test`. Callback `0x006894e0`. Node at `0x00c7f31c`. The parsed integer is discarded. Nonzero logs `Using hardware occlusion test.` Zero logs `Disabled hardware occlusion test.` Returns 1. No reject.
31. `spellEffectLevel`. Description `Video Option: Spell Effects`. Callback `0x00689510`. Node at `0x00c7f2a4`. The integer is forced into 0 through 2. Below 0 becomes 0. 3 or more becomes 2. Stored at `DAT_00c5a470`. Logs `Spell effect level set to %d.` Then `particleDensity_ClampStoredUnit` (not entered) with bits `0x3ea8f5c3` (`0.33`) for 0, bits `0x3f28f5c3` (`0.66`) for 1, and `1.0` for 2. Returns 1.

## Constants

Every measured registration uses flag `1`, category `1`, then `0`, then `0`.

`lod` uses bit `0x4` of `DAT_00c7b2a4`. Other bit updates in the opened callbacks are `0x40`, `0x400`, `0x4000`, `0x8000` (bit 15), `0x10000`, `0x800000`, `0x8000000`, `0x10000000`, and `0x80000000`. Only the `lod` bit names its dword.

Bound addresses:

- `lodDist`: `50.0` at `0x0080fed4`, `250.0` at `0x0080fed0`. The substitute `77.0` has no address in the inbox.
- `SmallCull`: double `0.001` at `0x00801608`, `2.0` at `0x00801628`. Success stores the float at `0x00868620`.
- `DistCull`: `1.0` at `0x007ff9d8`. Upper float at `0x00810218`, bits `0x445e38e4`, value `888.8889`. The log double bits are `0x408bc71c80000000`. Success stores the float at `0x00868624`.
- `MaxLights`: store at `0x00c5a45c`. The log constant is 4.
- `texLodBias`: `-1.0` at `0x008030a0` through `1.0` at `0x007ff9d8`.
- `frillDensity`: `0x100`, and the log says 256.
- `farclip`: `177.0` at `0x0081021c` through `777.0` at `0x0080fed8`.
- `nearclip`: `0.01` at `0x008029d0` through `0.33` at `0x00808300`.
- `particleDensity`: `0.25` at `0x008029b0` through `1.0`. The inbox gives no address for that `1.0`.
- `unitDrawDist`: `100.0` at `0x00806b10` through `300.0` at `0x00810220`. Success stores the float at `0x0086796c`.
- `footstepBias`: `0.0` at `0x007ffd74` through `1.0` at `0x007ff9d8`, both ends included.
- `textureLodDist`: `80.0` at `0x0080fedc`, `777.0` at `0x0080fed8`. Out of range substitutes `80.0`.
- `horizonfarclip`: addend `528.0` at `0x00810228`, upper `2112.0` at `0x00810224`. The log's upper value is the double `2112.0`.
- `spellEffectLevel` passes bits `0x3ea8f5c3` (`0.33`), bits `0x3f28f5c3` (`0.66`), and `1.0`. The forced integer is stored at `DAT_00c5a470`.
- `anisotropic` is 1 through 16, with device `+0xac` as a further reject. Below 2 clears bit `0x80000000`. 2 through 16 sets it.
- `mapObjLightLOD` stores 0, 1, or 2 at `DAT_00ca7ecc`.
- `mapObjOverbright` stores 0 or 1 at `DAT_00ca809c`.
- `waterLOD` stores 0 at `DAT_00c89db8`.
- `hwDetect` strings: name `0x00864e00`, description `0x00864e0c`, default `0x0082e748`. Node `DAT_00c4ea7c`.
- `OpenGl` at `0x00842a5c`. Compare length `0x7fffffff`. The string read is `DAT_00c4ea94+0x20`. Not equal leaves the dword `1` from `edi` stored at `0x0063a3c1`.
- Device reject: first dword below 2, or dword at `+0xc` equal to 0. Exit argument 0. `DAT_00c4ec54` stored as 1. Override loop bound `uVar10 < 9` on `(&DAT_00c4e9e4)[uVar10]`.
- `SmallCull` ends with `ret 8`. The inbox does not say that for any other callback.

Nodes, in inbox order: `0x00c7f314`, `0x00c7f2a0`, `0x00c7f354`, `0x00c7f318`, `0x00c7f344`, `0x00c7f330`, `0x00c7f320`, `0x00c7f370`, `0x00c7f350`, `0x00c7f2f8`, `0x00c7f2bc`, `0x00c7f2f4`, `0x00c7f304`, `0x00c7f348`, `0x00c7f2cc`, `0x00c7f324`, `0x00c7f310`, `0x00c7f360`, `0x00c7f368`, `0x00c7f298`, `0x00c7f2c0`, `0x00c7f2f0`, `0x00c7f2e4`, `0x00c7f2d8`, `0x00c7f34c`, `0x00c7f364`, `0x00c7f2ec`, `0x00c7f308`, `0x00c7f300`, `0x00c7f31c`, `0x00c7f2a4`.

## Unknown

`CVar_find_or_insert` at `0x0063db90` was not entered. How a node is built is unknown. `GxCVars_Register` at `0x0063a720` was not entered. The names it registers are unknown. `gxRestart_Register` was not entered. The inbox states no address for it.

These callees were not entered. The inbox states no address for them. Their bodies stay unknown: `Return_387`, `Cvar_lodDist_AcceptInRange`, `RetPop4_33`, `Cvar_trilinear_StoreFilter5`, `Store_Store_cb0034_One`, `FarClip_StoreAndMarkDirty`, `Cvar_nearclip_StoreValue`, `thunk_CGxDevice_ReturnPtr23c`, `particleDensity_ClampStoredUnit`, `thunk_ReturnField31c`, `baseMip_ForwardAt2c`, `anisotropic_StoreLevel`, `anisotropic_StoreAndCountShifts`, `textureLodDist_AcceptInRange`, `horizonfarclip_StoreValue`, `GxFormat_StepDown`, and the release and allocate of `DAT_00ca03e4`.

`thunk_ReturnField31c` was not entered, so the integer `baseMip` accepts before the 0-or-1 arm is unknown. The float at `DAT_00c7b498` is not given, so the numeric lower bound of `horizonfarclip` is unknown. The substitute `77.0` has no address. `particleDensity`'s upper `1.0` has no address. `spellEffectLevel`'s `1.0` argument has no bits in the inbox.

The dword for every bit update except `lod` is not named. For `trilinear`, the dword tested as nonnegative is not named. For `specular`, `mapObjOverbright`, and `pixelShaders`, the inbox does not say whether the nonzero bit set or the store of 1 is undone when the return is 0. For `anisotropic`, the inbox does not say whether `anisotropic_StoreLevel` and `anisotropic_StoreAndCountShifts` run when the value is below 2.

The message-box text is not stated. What a nonzero override slot writes is not stated. Where the `uVar10 < 9` loop sits among the device calls is not stated. The body of `CGxDevice_Create` is not in this inbox. Whether `from ... through` includes the ends is not stated for `texLodBias`, `farclip`, `nearclip`, `particleDensity`, or `unitDrawDist`. Whether `horizonfarclip` includes its ends is not stated.

## Functions

`CVar_Register_fullAlpha_lodDist` at `0x00688470`, catalog name `CVar_Register_fullAlpha_lodDist`, size 1179. Returns void.

`ConsoleDeviceInitialize` at `0x0063a230`, catalog name `ConsoleDeviceInitialize`, size 1260.

Callbacks that were opened: `0x00688920`, `0x00688960`, `0x00688a10`, `0x00688a70`, `0x00688ab0`, `0x00688b10`, `0x00688b70`, `0x00688bd0`, `0x00688c10`, `0x00688c90`, `0x00688ce0`, `0x00688d40`, `0x00688d90`, `0x00688de0`, `0x00688e20`, `0x00688e90`, `0x00688f00`, `0x00688f40`, `0x00688fb0`, `0x00689000`, `0x00689050`, `0x00689090`, `0x00689110`, `0x006891f0`, `0x00689250`, `0x006892e0`, `0x00689330`, `0x00689400`, `0x00689450`, `0x006894e0`, `0x00689510`.

Not entered: `0x0063db90` `CVar_find_or_insert`, `0x0063a720` `GxCVars_Register`. `gxRestart_Register` has no address in the inbox.
