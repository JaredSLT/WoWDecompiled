# View addresses

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (camera, lighting, game time, and full-frame effects) at https://github.com/samwhosung/wow-1121-client-internals, and they leave out formulas already written in [Presentation](presentation.md), [Simulation](simulation.md), and [Graphics](graphics.md).

## Camera

The camera vptr is +`0x00`. The camera vtable is the dword at `0x0081d7c0`. The plain vec3 property vtable is the dword at `0x0081d7c8`. The verifying vec3 vtable is the dword at `0x0081d7d8`. An array vtable is the dword at `0x0081d7e8`. A register-entry base is the dword at `0x0081d7f0`. The angle-property vtable is the dword at `0x0081d7fc`. The transform cluster is the span `[0x007ac640, 0x007ae010)`.

`0x007abbe0` is the roll reduction and is 61 bytes. `0x0040a2b0` is the float-to-int helper and is 39 bytes. The reduction calls that helper. The `2π` constant is the float at `0x00cf5734`. The `1/2π` constant is the float at `0x00cf5730`. 0x007adf30 is a static initializer of those floats and is 15 bytes. 0x007adf50 is a static initializer of those floats and is 19 bytes. `0x007acbc0` is the angle-property constructor and is 117 bytes. `0x007acc40` is the angle-property setter and is 87 bytes.

`0x007ac640` is the projection and look-at assembly and is 449 bytes. `0x0058b040` is a matrix push and is 15 bytes. `0x0058b050` is a matrix push and is 15 bytes. That assembly pushes the projection through `0x0058b040` and the look-at matrix through `0x0058b050`. `0x007ad7f0` is the ortho assembly and is 589 bytes. It pushes the ortho matrix through `0x0058b040` and the translated matrix through `0x0058b050`. `0x00589ca0` is the device query that ortho branches on. `0x0058a250` is the recenter and is 15 bytes. `0x007ad2c0` is the frustum split and is 1328 bytes. `0x0058b090` is a matrix-stack getter and is 13 bytes. `0x0058b0b0` is a matrix-stack getter and is 13 bytes. The split reads the current matrices through those two getters. `0x007ac810` is the ray backward from the target and is 140 bytes. `0x007ac8a0` is the ray forward from the eye and is 134 bytes.

`0x007adfb0` is the clamp store and is 75 bytes. It writes the float at `0x0087d5fc`. `0x007ae000` is the clamp load and is 7 bytes. No reader of that float is named. `0x007ada40` is the look-at wrapper and is 32 bytes. The look-at call sits in `0x007ada57`. The split's call site is in `0x0048144d`. Ortho call sites are in `0x004ec950`, in `0x0076d448`, in `0x00787457`, and in `0x007657f1`.

## Clock

Game-time state begins at the dword at `0x00ce8538`. The companion id is the dword at `0x00ce853c`. The method cluster is the span `[0x00643300, 0x00643c00)`. `0x0042c010` is the millisecond tick and is 5 bytes. `0x006434d0` is the clock install and is 198 bytes. `0x006435a0` is the minute accumulator and is 155 bytes. `0x00643ad0` is the one-minute step and is 83 bytes. `0x006436c0` is the server-minute reconcile and is 324 bytes. `0x00643820` is the scale setter and is 102 bytes. 0x00643810 is the scale getter and is 4 bytes. `0x00643a70` is the day-phase read and is 85 bytes.

`0x005ab650` is the opcode registrar and is 25 bytes. `0x006c5e80` is the opcode `0x42` handler and is 193 bytes. `0x006c6010` is the opcode `0x43` handler and is 109 bytes. `0x006c6120` is the other function in that handler family and is 114 bytes. Neither note gives opcode `0x43` a field layout.

`0x006c5f50` is the lighting bridge and is 177 bytes. `0x006d48b0` is the day/night object getter and is 6 bytes. The bridge calls it, then stores the result of `0x00643a70` in the float at `0x00ce9b64`. `0x006424c0` is an unnamed source and is 22 bytes. `0x00642320` is an unnamed source and is 130 bytes. The bridge stores the first in the dword at `0x00ce9b60` and a float conversion of the second in the float at `0x00ce9b68`. What those two stored values mean is not stated. The store into the float at `0x00ce9b64` is the day phase. [Presentation](presentation.md) records the formula. The bridge then calls `0x0066ff60` with the arguments 1 and 0. Callbacks are walked from the dword at `0x00ce85a8` with stride 4, each given the dword at `0x00ce8538` and the dword at `0x00ce853c`. The clock string is built by `0x00642c80`, then `0x0064a7f0`, then `0x0063cb50`. `0x00642c80` is the formatter and is 397 bytes. `0x0064a7f0` is the printf helper and is 43 bytes. `0x0063cb50` is the publisher and is 422 bytes. Day-phase reads also sit in `0x00482bdd`, in `0x00457811`, and in `0x00483dd7`. A console read sits in `0x00515ef4`.

## Light state

The day/night object begins at the dword at `0x00ce9b60`. Its clock is +`0x04`, the float at `0x00ce9b64`. The init write at site 0x006d1be9 stores zero, and it is not a function entry and not a per-frame advance. Density is +`0x40`, the float at `0x00ce9ba0`. The day-over-night weight is the float at `0x00ce9bcc` (+`0x6c`). Ambient is +`0x178`, the dword at `0x00ce9cd8`. `0x0067bc70` is the density writer and is 276 bytes. `0x006d4500` is the weight clamp and is 47 bytes. `0x006d2260` is the colour-table builder and is 2710 bytes. `0x006d67c0` is the record blend and is 710 bytes.

`0x0066ff60` is the world-light refresh and is 583 bytes. The destination block is the pointer in the dword at `0x00c89ef0`, plus `0x7c`. Ambient is copied to that block at +`0xac`. `0x0071bc70` is the ambient accumulator and is 98 bytes. `0x0071bf90` is the terrain reader of that ambient and is 372 bytes. Model reads of the same ambient sit in `0x006a8115` and in `0x006a812f`. No separate WMO ambient reader is numbered. The cached `MOHD` write is in `0x006c39aa`.

The six sky bands are contiguous dwords from the dword at `0x00ce9c14` (overhead) through the dword at `0x00ce9c28` (horizon). `0x006d0f50` is the six-band dome and is 1689 bytes. Directional colour is the dword at `0x00ce9c2c`. The three layered slots are the dwords at `0x00ce9c30`, `0x00ce9c34`, and `0x00ce9c38`. `0x006cfb00` is the layered sky dome and is 1155 bytes. The sun colour copy is in `0x006d2928` and the moon colour copy is in `0x006d2934`, both inside `0x006d2260`. The sun slot is the dword at `0x00ce97c0`. The moon slot is the dword at `0x00ce9710`. `0x007e57e0` is the sun and moon apply and is 812 bytes.

Pushed fog colour is the dword at `0x00ce9bd0`. Pushed fog start is the float at `0x00ce9bd4`. Pushed fog end is the float at `0x00ce9bd8`. The end source is the float at `0x00ce9c50`. The start fraction is the float at `0x00ce9c54`. `0x006cee30` is a fog update and is 871 bytes. `0x0066ff20` is a fog update and is 56 bytes.

A `Light` row is an id at +`0`, a continent at +`4`, position at +`0x08`, +`0x0c`, and +`0x10`, falloff start at +`0x14`, falloff end at +`0x18`, and five param ids at +`0x1c` through +`0x2c`. `0x00589220` reads those rows and is 294 bytes. A `LightParams` row is nine 4-byte cells. `0x00589030` reads those rows and is 327 bytes. The reader does not name the columns. [Tables](tables.md) records the same nine loads. The reader does not name highlight sky, glow, water alphas, ocean alphas, or flags. +`0` is the band-group id. +`4` is an integer converted with fild. +`8` is a `LightSkybox` id. +`0xc` is copied and no reader of that copy was found. +`0x10` through +`0x20` are five floats. Each of the four containers is a row base at +`0`, a count at +`4`, an id map at +`8`, a max id at +`0xc`, and a loaded flag at +`0x10`. The `Light` container is the dword at `0x00ce9d60`. The `LightParams` container is the dword at `0x00ce9d74`. Its id map is the dword at `0x00ce9d7c` and its max id is the dword at `0x00ce9d80`. A param id indexes that map directly. The scalar-band container is the dword at `0x00ce9d88` and its map is the dword at `0x00ce9d90`. The colour-band container is the dword at `0x00ce9d9c` and its map is the dword at `0x00ce9da4`. The note does not give a sun-elevation cutoff.

## Weather objects

The weather manager is the dword at `0x00c6326c`. `0x0067b740` is its constructor and is 299 bytes. The type key is +`0x20`. The four effect slots are +`0x28`, +`0x2c`, +`0x30`, and +`0x34`. The fog-density sampler uses the slot at +`0x34`. The drift cloud is the dword at `0x00c63180`. `0x0068e5a0` is its constructor and is 148 bytes. `0x00674620` is the rain constructor and is 526 bytes. `0x00677420` is the snow constructor and is 424 bytes. `0x00679140` is the sand constructor and is 334 bytes. `0x0067a990` is the mist spawn and is 950 bytes. Those four addresses are not a mapping of the integers 0, 1, 2, and 3. `0x0067be40` is the frame driver and is 779 bytes. `0x0067c150` is the camera-delta pre-pass and is 1380 bytes. `0x006701e0` is the particle tick and is 33 bytes. `0x0067baf0` is `SetWeather` and is 276 bytes. The network call sits in `0x0048fa5f`.

## Full-frame passes

The pass cluster is the span `[0x006ca9d0, 0x006cdf50)`. `0x006cc130` is the glow constructor and is 879 bytes. The glow object is the dword at `0x00b414c4`. `0x006cc690` is the death constructor and is 551 bytes. The death object is the dword at `0x00b41468`. `0x006ccfc0` is the rectangle constructor and is 515 bytes. No global is named for that pass. `0x006cd890` is the frame apply and is 472 bytes. Its call sites sit in `0x0046fad3` and in `0x0048350e`. `0x006cde60` is the pass selector and is 12 bytes. Its state is the dword at `0x00ce8bb4`. Pass vtables run from the dword at `0x00811480` through the dword at `0x008114fc`. The base vtable is the dword at `0x0081148c`.

`0x006cbea0` is the glow-wave builder and is 645 bytes. `0x006cb310` is the glow pass and is 1232 bytes. `0x006cb020` is the glow colour pack and is 460 bytes. `0x006cb930` is the death pack and is 302 bytes. `0x006cd580` is the fullscreen-quad builder and is 455 bytes. `0x006cd750` is the quad UV transform and is 188 bytes. `0x006cdb40` is the render-target size function and is 357 bytes. Box-filter tap data begins at the dword at `0x00ce89cc`. The separable-blur tap offsets are the array `0x006cad10`. The phase equation is not printed, and no rectangle formula is printed.

## Gap results

- The nameplate hit test is in [Nameplates, fourth pass](re4-plate.md) and [Nameplates, fifth pass](re5-plate.md). No pixel size is stated.
- The sun-elevation search is finished in [Light, fourth pass](re4-light.md). The writers that were read do not compare a sun elevation.
- Night music hours are in [Light, third pass](re3-light.md): 21:00 inclusive until 05:30 exclusive.
- The world-camera note has no eye-versus-wall test. [Actors](re2-actor.md) records that absence.
- Weather type 1 is rain, 2 is snow, and 3 is sand ([Light](re2-light.md)). Type 0 selects none of those. Mist is not a weather integer ([Light, third pass](re3-light.md)).
- The far-clip cosine is in [Fog distance](re5-fog.md). Fog start is in [Light](re2-light.md).
- Opcode 0x43 is one uint32 ([Light](re2-light.md)).
