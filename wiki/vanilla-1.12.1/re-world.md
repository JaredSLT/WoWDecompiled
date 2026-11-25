# World replacement facts

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (https://github.com/samwhosung/wow-1121-client-internals). Formulas already written in this wiki are not repeated.

## Loading-screen phases

`progress_fraction` is `0x00406920` and is 188 bytes. It reads the float at `0x00882bd0` (input A), the float at `0x00882df4` (input B), and the phase-flag float at `0x00882894`, and stores the clamped fill in the float at `0x00882be4`. The unphased weights are the floats at 0x007ffd7c and `0x007ffd78`. The phased weights are the floats at 0x007ffd70 and `0x007ffd6c`. The combination of those inputs is the one in [Graphics](graphics.md). This translation unit keeps 64-bit intermediates and stores 32-bit results.

The three progress setters are `0x00407f70`, `0x00407fa0`, and `0x00407fd0`. Each is 36 bytes. Each one only compares and stores. None of them does floating-point work. The flag is a monotonic latch of 0 or 1.

`begin_transition_by_area` is `0x004072c0` and is 303 bytes. The world-enter variant is `0x00407de0` and is 139 bytes. The entered area is stored in the dword at `0x0082f00c`. That value picks which taxi route to draw and which UV region of the overview to show. It does not pick a background directory. The twelve overview tiles stay `World1` through `World12`. Per-zone art under the glue loading-screen tree is a different path, driven from `Map.dbc`, and is not this function band.

`init` is `0x00406800` and is 248 bytes. It clears the progress globals and registers the frame callback `0x00406a60` through `0x00442800`. `0x00406a60` is 611 bytes and is the letterboxed ortho. `0x00442800` is 321 bytes. Teardown is `0x00407e80` and is 237 bytes.

The bar quad builder is `0x00407150` and is 347 bytes. The descriptor table is 0x007ffd34. The walk's exclusive end is 0x007ffd64. A row whose handle in the array `0x00882da8` is null is skipped. That array is fill, then border. The fill flag is the low byte of the int32 at descriptor +`0x4`. The half-extent constant is the float at 0x007ffa24.

The loading label is `0x00406640` and is 443 bytes. Its two scale constants are the floats at 0x007ffd64 and `0x007ffd68`. The pixel snap is `0x0041ae40` and `0x0041ae60`. `0x0041ae40` is 16 bytes. `0x0041ae60` is 16 bytes. They read the floats at `0x00832a44` and `0x00832a48`. The note names font create `0x0044d040` and measure `0x0044d340` as the font boundary. Create rejects a null or empty name and clamps the size float to at most 1.0. Measure returns the dword at the object plus 0x20. Area triggers, exploration, the corpse, duels, the trade window, and the other town handlers are on [World systems](re7-world.md).

The tile loader is `0x004074b0` and is 236 bytes. The format string is `0x0082f1d4`. The twelve texture handles start with `0x00882d70`. Tile geometry is `0x004081e0` and is 453 bytes. The U reciprocal is the float at 0x007ffdb8. The V reciprocal is the float at 0x007ffdb4. The UV array is `0x008828f8` (12 records of `0xc`). The corner array is `0x00882be8` (12 records of 8). Which of the two column constants is the low edge is still not stated. The same is true of the two row constants.

Taxi arc length is `0x00453360` and is 33 bytes. Point-at-`t` is `0x00453390` and is 142 bytes. Segment count is `0x004075a0` and is 818 bytes. The density constant is the float at 0x007ffd80. Ribbon vertices are `0x00407c80` and that function is 286 bytes. Each vertex position is the spline point plus one corner of the ship template `0x008828b8` (4 records of `0xc`). The UV is copied from `0x00882bac` (4 records of 8). Those corners, and the tint dword at `0x008828a4`, are written by the ship-info path, not by this file. Endpoint quads are `0x00407900` and that function is 895 bytes. The half-extents are the floats at 0x007ffda8 and `0x007ffdac`. Their UVs are the left half and the right half of the ship sprite. The reveal is `0x00406fb0` and is 410 bytes. It tints the live vertex buffer in place, then builds indices. The ribbon texture handle is `0x00882b70`.

The taxi zone graph is the dword at `0x00882b54` (count), the pointer at `0x00882b58` (zones), the pointer at `0x00882b68` (nodes), and the dword at `0x00882b64` (default). The dynamic-vertex array header is `0x008828e0`. The dynamic-element texture is `0x00882e04`. The active texture is `0x00882be0`. Loading text uses `0x00882e08`, `0x00882e0c`, and `0x00882e14`.

## Minimap coordinates

`tile_to_world` is `0x006da5b0` and is 44 bytes. Column is the second integer and row is the first. X uses the constant float at 0x007ffab4. Y uses the per-map origin, the float at `0x00ceaa88`. Z is stored as 0. The tile size is the float at `0x0080654c`. The inverse is `0x006da540` and is 97 bytes. Its reciprocal is the float at `0x00811734`. The forward Y origin and that inverse constant are not the same value. The negative-quotient adjust is the one in [UI](ui.md).

`world_to_screen_scale` is `0x006da380` and is 445 bytes. Before the three stores it calls `0x006da540`, `0x006da5e0`, and `0x006da5b0`. `0x006da5e0` is 453 bytes. The two denominator constants are the floats at `0x0086f6b8` and `0x0086f6bc`. The sub-chunk size is the float at `0x0080fee4`. The chunk-count table is `0x008116d0`. The locked-radius table is `0x008116e8`. The three returned terms are the ones in [UI](ui.md).

The sampled player position is the floats at `0x00ceaa7c`, `0x00ceaa80`, and `0x00ceaa84`. The map id is the dword at `0x0086f694`. The note uses `-1` for none. When the player crosses a tile, the driver snaps a window of width `c`:

```
cx = round((1/c) * playerX - origin) * c
cy = round((1/c) * playerY - origin) * c
```

`origin` is the float at `0x0086f690`. The note does not name it, and it does not define `c` past "chunk width". The bounds are written to the floats at `0x00cea9c4` through `0x00cea9d8`. The last index window is the dwords at `0x00ceaa6c`, `0x00ceaa70`, `0x00ceaa74`, and `0x00ceaa78`.

The per-frame driver is `0x006d93a0` and is 1770 bytes. The note's call site is 0x004ecc14. The dirty mask is the dword at `0x00cea8bc`. Bit 0 is grid-dirty and is cleared. Bit 1 is tiles-ready and is set. The orientation-locked byte is `0x00ceaa60`. Unlocked zoom is the dword at `0x0086f698`. Locked zoom is the dword at `0x0086f69c`. `zoom_to_scale` is `0x006da9b0` and is 73 bytes. The note says `0x006dab70` is a byte-identical twin. The first 73 bytes match 0x006da9b0, including the plain ret at 0x006da9ce and the plain ret at 0x006dab8e.

The orientation basis is the floats at `0x00ceaa20` through `0x00ceaa48`. `orientation_renormalize` is `0x006da180` and is 430 bytes. The epsilon is the float at `0x008029d4`. The degree-to-radian factor is the float at 0x007ffaac. The facing source is the float at `0x0086f6b4`. The note then calls `0x007bdd60`.

`md5translate_load` is `0x006d9040` and is 629 bytes. `build_world_name` is `0x006da330` and is 69 bytes. The hash table is the block `0x00cea628` through `0x00cea64c`. The link offset is `0xc`. The mask starts at 3, doubles, and stops below `0x1fff`. A name record is `0x40` bytes plus the name length: hash at +`0`, chain at +`4`, key string at +`0x14`, and a `0x28`-byte directory name at +`0x18`. The caller's LOD cache is still the 512 records of stride `0xa4` in [UI](ui.md). This table is how a logical `map<col>_<row>` name becomes that directory.

## World-text billboard

The plate function is `0x006c6e90` and is 1363 bytes. It builds a camera-facing atlas-cell corner quad from the distance scale in [Presentation](presentation.md). The anchor helper is `0x006c73f0` and is 125 bytes. The one-third constant is the float at `0x00807a40`. The same helper is what the submit path uses to resolve a guid to an object and to attach the string.

Submit is `0x006c7840` and is 88 bytes. Descriptor create is `0x006c76a0` and is 214 bytes. The frame renders are `0x006c7900` (74 bytes) and, in the note, `0x006c7950`. The driver is `0x006c8820` and is 1244 bytes. Projection of a label anchor is `0x00483ee0` and is 476 bytes. Category timing and scale sit in two tables of stride `0x1c`: `0x00ce8834` and `0x00ce8828`.

The normalised animation parameter is `0x006c8070` and is 53 bytes. It is an unsigned elapsed time divided by an i32 duration, times an f32 span, and it is left on the floating-point stack. Keyframe interpolation is `0x006c80b0` and is 240 bytes. The note's early-out `0x006c819d` falls inside that function. Category 2 reads a three-segment curve from `0x008112dc` and clamps the result to a floor of `0.001`. Every other category is an affine map. The coefficients are not printed. The fade writer is `0x006c82e0` and is 397 bytes. It stores the alpha byte already described in [UI](ui.md).

The label clip is the note's `0x006c7cc0`. After the screen clamp it scales a midpoint by `0.5`. The icon quad is the note's `0x006c7f10`. The texture table is `0x00ce88dc`, indexed by `type - 5`. The icon ring is capacity `0x00ce87f0`, count `0x00ce87f4`, and base `0x00ce87f8`.

The screen ortho for this pass is `0x006c8d00` and is 424 bytes. It takes `(right - left, bottom - top)`, truncates those two with the float-to-int helper, multiplies by the device scale, offsets by `±0.5`, and calls `0x005c3d90`. `0x005c3d90` is 188 bytes. This is not the UI ortho and not the loading-screen ortho.

Pools: world-text objects `0x00ce86d8` (record `0x80`, tag `0x0086c5ec`), descriptors `0x00ce86ec` (record `0x618`, tag `0x0086c6e0`), strings `0x00ce880c` (tag `0x0086c9c8`, vtable `0x00811314`). The descriptor list head and tail are the dwords at `0x00ce8728` and `0x00ce872c`. Render flags are the dword at `0x00ce8720`. Init is `0x006c7470` and is 324 bytes. It registers the callback `0x006c75c0` (98 bytes) through the note's `0x0063db90`. The function band the note gives is `[0x006c63e0, 0x006c8fc0)`. The money formatter below it and the name filter above it do not call into this band.

## Math entries a replacement calls

Column-major layout, the quaternion matrix, lerp, the software reciprocal, and the Lua generator constants are in [Simulation](simulation.md). The entries below are the ones a replacement calls.

Identity for a 4×4 is `0x005f8d60` and is 57 bytes. The 3×3 constructor from nine floats is `0x005f8d20` and is 62 bytes. The 4×4 product is `0x007bc6a0` and is 542 bytes. Its separate dot for element 0 is `0x007bc8c0` and is 29 bytes. The 4×4 inverse is `0x007bd390` and is 815 bytes. The 4×4 determinant is `0x007bcf90` and is 201 bytes. Transform of a point is `0x007bca80` and is 93 bytes. The 3×3 product is `0x007bdfc0` and is 247 bytes. The scalar-triple determinant is `0x007bc040` and is 71 bytes. Its result stays on the 80-bit stack. A plane from three points is `0x007bf860` and is 278 bytes. Axis-angle to a 4×4 is `0x007bdb00` and is 311 bytes. Z rotation of a 3×3 is `0x007be5b0` and is 87 bytes.

The math note assigns both vec3 normalize and the 3×3 axis-angle builder to `0x007be490`. That address is one function and is 282 bytes. Which of those two jobs the body is, or whether it is both, is unresolved.

Shared lerp is `0x005b7b90` and is 19 bytes. Cosine smoothstep is `0x005b7bb0` and is 41 bytes. The note's `asin` entry is `0x007405a0` and is 20 bytes. The note's `atan2` sequence address is `0x007405d8`, which is not inside the 20-byte function. Analysis of `0x007405d8` did not settle a size. What the 20-byte entry does is unresolved.

Software `log2` is `0x00454c80` and is 186 bytes. Its reciprocal table is `0x00802be0` and its correction table is `0x00802de0`. Software `exp2` is `0x00454d40` and is 196 bytes. The truncate it calls is `0x0040a2b0` and is 39 bytes. The Horner coefficients remain unprinted.

`CRandom::uint32` is `0x004531e0` and is 211 bytes. The object holds two dwords. The shared table is `0x00802700`. `CRndSeed::SetSeed` is `0x0044ea80` and is 85 bytes. Uniform is `0x0044f270` and is 291 bytes. Exponential is `0x0044f580` and is 252 bytes. The f32 Gaussian is `0x0044f9b0` and is 181 bytes. The affine wrapper is `0x0044fb30` and is 18 bytes. The spare deviate is the pair `0x00b05d74` and `0x00b05d78`. A random unit vector in 2D is `0x0044fd00` and is 284 bytes. In 3D it is `0x0044fe20` and is 21 bytes. The rotate distances, the uniform remap, and the exponential scale are still unprinted. Lua's generator, a different sequence, is `0x007400e5` and is 34 bytes.

The 2D scale setter is `0x0041ad10` and is 65 bytes. The four globals are the floats at `0x00832a40`, `0x00832a44`, `0x00832a48`, and `0x00832a4c`. `scaleY` is `0x0041ae70` and is 16 bytes. The X product must keep the inverse length at 64-bit width, as [Simulation](simulation.md) already requires.

Spline point-at-`t`, facing sample, and length rebuild are `0x00453390`, the note's `0x00453480`, and `0x00453360`. Those three do the endpoint clamp only. The linear segment is the note's `0x004541b0`. The chord length is the note's `0x00454320`. The creature curve vtable in the note is 0x007ffd84.

## Net dispatch

This section is the seam above the socket. The header cipher, the login exchange, and the character-list body are already specified.

The connection object is the dword at `0x00c28128`. The factory is `0x005ab1d0`. Its analysed size did not settle (one pass reported 1267, another 201), so no size is claimed. It calls `0x005aa370` (95 bytes) and `0x005b3a80` (357 bytes). `Initialize` is `0x00537600` and is 194 bytes. It calls `0x005b7080` (191 bytes) and starts the network thread at `0x005bd910` (220 bytes). Handler registration is `0x00537a60` and is 27 bytes. The ten opcodes that constructor registers are in [Protocol](protocol.md).

The category-6 pump is 0x00403620 and is 20 bytes. The note's drain is `0x005b3db0`. The following call is `0x00538040` and is 11 bytes. Then `0x005384d0` is 319 bytes. The size of `0x005b3db0` did not settle (one pass reported 670744, another 74). Data events use virtual slot +`0x30`, which is `0x00537c50` (138 bytes), then the opcode dispatcher `0x00537aa0` (92 bytes). The handler table and the context table are connection +`0x74` and +`0xd64`. The registry lock is the dword at `0x00c2a314`. The queue lock is queue +4. The stats lock is connection +`0x1ac0`. The deferred-delete counts are +`0x1a5c` and +`0x1a60`. Virtual slots +`0x30` through +`0x3c` are the five event tags.

A connection-coupled parser is a thiscall. The third stack argument is the `CDataStore`. The callee returns with `0xc` popped. The store's size is +`0x10` and its read cursor is +`0x14`. `GetInt64` is `0x004190b0` and is 128 bytes. `GetFloat` is `0x00419130` and is 121 bytes. `GetString` is `0x004191b0` and is 300 bytes. The notify object is connection +`0x1adc`. The parser tail calls virtual +8 with no test. Virtual +`0x14` is conditional. A sibling calls virtual +`0xc`.

The send fan-in is `0x005ab630` and is 23 bytes. It calls `0x005379a0`, which is 139 bytes. That send runs only when the dword at connection +`0x70` equals 6. The cipher block is +`0x120`. The one-byte wake is `0x005bcad0` and is 33 bytes. Framing and the additive cipher stay the ones in [Protocol](protocol.md).

The game-time object is `0x00ce8538`. The companion id passed to callbacks is the dword at `0x00ce853c`. Day phase is `0x00643a70` and is 85 bytes. `SetGameTime` is `0x006434d0` and is 198 bytes. `GameTimeSync` is `0x006436c0` and is 324 bytes. `SetTimeScale` is `0x00643820` and is 102 bytes. The getter is 0x00643810 and is 4 bytes. The opcode `0x42` handler is `0x006c5e80` and is 193 bytes. The note names opcode `0x43`'s handler as `0x006c6010` (109 bytes) and a same-family function `0x006c6120` (114 bytes). The note's action for `0x43` is parse, then `SetGameTime` or `GameTimeSync`, then the bridge. It does not list a single field of that packet. Both time handlers, in the note, call `0x006434d0` with a first argument of 1 and then call the bridge.

The bridge is `0x006c5f50` and is 177 bytes. It loads the day/night block through `0x006d48b0` (6 bytes), stores the day phase in the float at `0x00ce9b64`, then writes two neighbouring fields. The dword at `0x00ce9b60` receives `0x006424c0` (22 bytes). The float at `0x00ce9b68` receives the float cast of `0x00642320` (130 bytes). The note does not name either result. It then calls `0x0066ff60` (583 bytes) with arguments 1 and 0, fires the four callbacks in the table `0x00ce85a8` (stride 4), and formats the clock string. The store site 0x006d1be9 writes zero during init. It is not a per-frame advance of the phase at `0x00ce9b64`. [Presentation](presentation.md) records that phase.

The signed millisecond gap is loaded with fild, multiplied by the dword at 0x00801360 (0.001), and stored with fstp of a 32-bit float. It is not narrowed to f32 before the multiply. [Loop](loop.md) and [Movement, third pass](re3-move.md) record that load. The core note's wording, a load of the gap as f32 before the multiply, does not match. No executed tick pair is in these notes.

## Gap results

- Opcode 0x43 is one uint32 ([Light](re2-light.md)). The two neighbouring stores stay unnamed: the bridge writes 0x006424c0 into the dword at 0x00ce9b60 and the float cast of 0x00642320 into the float at 0x00ce9b68, beside the phase at 0x00ce9b64.
- The seven dwords in `telemetry.dat` are still unnamed. The MPQ note only says `0x005aa2d0` reads that file. It gives no field list.
- An executed numeric vector for a `GetTickCount` wrap, a send-arm firing, a 250 ms step, or the stored bits of `dt` is still unknown. The client was not executed.
- `SMSG_PETITION_QUERY_RESPONSE` choice-text strings are still unresolved. These notes do not mention them.
- [Actors, fourth pass](re4-actor.md) found no client-side pet or NPC avoidance rule. PetFollow does not steer around another unit.
