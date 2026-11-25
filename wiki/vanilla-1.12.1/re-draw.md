# Draw addresses

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These addresses are rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (terrain, models, and rendering math) at https://github.com/samwhosung/wow-1121-client-internals. Formulas already written in [Formats](formats.md), [More file bytes](formats-more.md), [Presentation](presentation.md), [Graphics](graphics.md), and [Simulation](simulation.md) are not repeated.

## Doodad fade

`0x00683f80` is the doodad fade and is 533 bytes. Distance is `sqrt((rec+0x5c − camX)² + (rec+0x60 − camY)²) − radius`, with the camera floats at `0x00c7cf20` and `0x00c7cf24` and the radius at rec+`0x68`. Alpha starts at 1. The constants 0.5, 2.5, and 7.0 are compared with that radius, not with the distance. The float at `0x00810188` is 0.5, the float at `0x0081018c` is 2.5, and the float at `0x00810190` is 7.

A radius above 7 keeps alpha 1 and drops the distance. A radius at or below 0.5 uses `(50 − d) / 10`. A radius above 0.5 and at or below 2.5 uses `(125 − d) / 25`. A radius above 2.5 and at or below 7 uses `(end − d) / 50`. The divisors are the floats at `0x00810194` (10), `0x00810198` (25), and `0x0081019c` (50). The 50 and 125 ends are the floats at `0x008101a0` and `0x008101a4`. For the largest band, `end` is the float at `0x00c7b498` when that float is strictly below the float at `0x008101a8` (200), and 200 otherwise. `0x006725d0` is the setter that writes the far-clip argument into the dword at `0x00c7b498`. Alpha above 1 is stored as 1. Alpha at or below 0 skips the show path. A strictly positive alpha is what draws.

## Chunk sphere

`0x006b0e50` is the chunk bounds builder and is 767 bytes. The min at chunk+`0x44` is seeded with bits `0x7f7fffff`. The max at chunk+`0x50` is seeded with bits `0xff7fffff`. After the vertex loops, each min component and each max component is increased by the chunk floats at +`0x6c`, +`0x70`, and +`0x74`. The center at chunk+`0x5c` is `(min + max) / 2` on each axis. The divisor is the float at `0x00801628`, which is 2. The sum is the min component, then the max component. The radius at chunk+`0x68` is the square root of `(max.x − center.x)² + (max.y − center.y)² + (max.z − center.z)²`, with the squares added in that axis order, the sum stored as f32 and reloaded, then `0x00741760`. Six dwords are then copied from chunk+`0x44` to chunk+`0x94`.

## MODF angles

`0x00695650` is the WMO placement matrix and is 769 bytes. The float at record+`0x1c` times the float at 0x007ffaac (bits `0x3c8efa35`) is the X angle. The float at +`0x14` times that same scale is the Y angle. The float at +`0x18` times that scale, plus the float at `0x0081052c` (bits `0x40490fdb`), is the Z angle. The added π is on Z only. `0x007bdc40` is the translation step and is 90 bytes. It runs once, before the rotations. `0x007bdd60` then runs three times, Z axis, then Y, then X. This function does not call the scale helper.

## Liquid code and the 0xf compare

`0x00672470` is 17 bytes. It returns the dword at `0x00c7f288`. The compare with `0xf` is in `0x004836d6`. `0x00680610` stores `0xf` into that dword. `0x006809c0` is the per-frame updater and is 482 bytes. A liquid hit stores the class masked with 3, so the value is 0, 1, 2, or 3. A miss leaves the `0xf` seed. `0xf` means the camera is not in a liquid cell.

Both sides of the compare call the phase-3 thunk. [Presentation](presentation.md) says phase 3 runs only when the predicate equals `0xf`. That sentence does not match this compare. The compare changes the order.

When the dword equals `0xf`, the sequence is:

1. `0x00708900` with argument 2
2. `0x006701d0`, which jumps to `0x006816d0`
3. `0x00670210`
4. `0x00708900` with argument 1

When the dword is not `0xf`, the sequence is:

1. `0x00708900` with argument 1
2. `0x00670210`
3. `0x006701d0`
4. `0x00708900` with argument 2

`0x00708900` is the M2 batch submit and is 172 bytes. Its argument is stored at the batch context +`0x4c` and selects the blend-mode row below. A push of 0 at the earlier call site submits row 0 before this compare.

## Graphics state 0x37

`0x0068dca0` is the magma material setup and is 401 bytes. It is the toggler of state `0x37`. It calls `0x00589e60` with value 1, draws, then calls it again with value 0. `0x00589e60` is the state setter and is 27 bytes.

`0x0059baa0` is the OpenGL apply and is 1422 bytes. State `0x37` uses byte `0x0d` in the table at 0x0059c0ac, and that byte jumps to `0x0059be8b`. A nonzero value enables client array enum `0x8078`, the texture-coordinate array. Zero disables it. When the dword at `0x00c0f254` is nonzero, the same enable or disable also uses enum `state + 0x8621`. For state `0x37` that enum is `0x8658`, NV vertex-attribute array 8. The dword at `0x00c0f254` is the result of the `GL_NV_vertex_program` probe, stored in `0x0059b4c3`. States `0x38` through `0x3e` share this case, so they hit the same `0x8078` and differ only in the second enum.

## M2 material state

`0x00707680` is the M2 draw entry and is 4732 bytes. It builds batch records of `0x40` bytes. `0x0070d330` is the emit and is 1262 bytes. The batch's +`0x2c` is the texUnit. The material index is the u16 at that texUnit +`0x0a`, and the render-flag record is stride 4 from the array at model+`0x88`. Flags are the low byte. The blend word is the u16 at +2.

`0x0070c190` is the material bind and is 2232 bytes. It writes graphics state 7 from the blend word, then graphics state 8 as the alpha-test integer. `0x0059d350` is the state apply and is 1606 bytes. Its case 7 is the blend integer. Values 0 and 1 disable blending. Any other value enables blending and packs factors into state `0x4b`: the source factor is shifted into the high 16 bits, and the destination factor stays in the low 16 bits. The apply passes the high half to the blend-function import as the source factor and the low half as the destination factor. Source factors are the dwords indexed from `0x0085c1f8`. Destination factors are the dwords indexed from `0x0085c224`.

The integers the version-256 table actually produces, and their factors:

| State 7 | Source | Destination |
|---|---|---|
| 2 | `0x302` source alpha | `0x303` one minus source alpha |
| 3 | `0x302` source alpha | 1 |
| 4 | `0x306` destination color | 0 |
| 5 | `0x306` destination color | `0x300` source color |
| 10 | 1 | 1 |

When the dword at batch+`0x08` is zero, state 7 is the table at `0x00811fe0`, index `row * 7 + blendWord`. The row is the argument of `0x00708900`. The three rows of seven dwords are `0, 1, 2, 10, 3, 4, 5`, then `2, 2, 2, 10, 3, 4, 5`, then `2, 2, 2, 10, 3, 4, 5`. Rows 1 and 2 are the same. The load does not mask the blend word, so a word outside 0 through 6 leaves its row. When batch+`0x08` is nonzero, state 7 is 1 if the blend word is 1 and 0 otherwise, and the table is not read. The main record written in `0x00707680` stores 0 at +`0x08`. A copied record stores 1 there.

Case 8 of `0x0059d350` is the alpha test. An integer at or below 0 disables it. A positive integer enables it and sets the reference to that integer times the float at `0x00809ffc` (bits `0x3b808081`), compared with greater-or-equal (enum `0x206`). The material bind writes that integer from the blend word. Word 0 writes 0. Word 1 writes the truncation toward zero of the float at batch+`0x10` times the float at `0x00812034` (224). `0x0040a2b0` is that conversion and is 39 bytes. It sets the x87 rounding field to toward zero before the store. Any other blend word writes 1, which is greater-or-equal against `1/255`.

The float at batch+`0x10` is built in `0x00707680`. On the path that does not take texUnit flag `0x4`, it starts from the dword at the instance +`0x19c`, read as a float. [Simulation](simulation.md) calls that field the playback-scaled tick. This draw uses the same slot as the start of the opacity product. Those two readings are not reconciled. If the u16 at texUnit+`0x08` is below the count at the model +`0x54`, the product is multiplied by the float at color-record +`0x3c`. Color records are stride `0x50` from the pointer at the instance +`0xa0`. If the u16 at texUnit+`0x0e` is nonzero, the u16 at texUnit+`0x14` indexes the u16 table at the model +`0xa8`, that index selects a stride-`0x20` record from the pointer at the instance +`0xa8`, and the product is multiplied by the float at that record +`0xc`. A product below 0, or equal to 0, does not emit the batch. The zero constant is the float at 0x007ffd74.

`0x006beb50` is the terrain draw and is 451 bytes. It submits batches. It does not evaluate a four-channel layer mix.

## Version 257

`0x0071cdf0` is the M2 header check and is 1225 bytes. When the dword at file+4 equals `0x101` (257), it passes the descriptor at file+`0x144` to `0x0071e160`, then the descriptor at file+`0x14c` to the same helper. `0x0071e160` is 78 bytes. The extent test is `offset + count * 2`. The element size is 2 bytes. A count of 0 stores a null offset and still succeeds. A failing extent returns 0.

## Shader containers

`0x00595130` is the `.bls` loader and is 270 bytes. The kind argument is 0 or 1. Kind 0 requires the first dword to be `SVXG`. Kind 1 requires `SPXG`. Those two magics are the dwords at `0x00809d20` and `0x00809d24`. The second dword must equal `0x10003`. The loader then reads 6 dwords for kind 0 or 12 dwords for kind 1. Those counts are the dwords at `0x00809d90` and `0x00809d94`. It does not read a separate 1 between the version and that table. [More file bytes](formats-more.md) follows this loader.

The signed slot at the device +`0x2d0` (kind 0) or +`0x2d4` (kind 1) indexes the offset table. A negative slot, or a zero offset, skips the load. Otherwise the file is positioned at that offset and each object's first virtual is called with the file. The object then stores 1 at +`0x2c` and 0 at +`0x34`.

`0x00598ee0` is the slot picker and is 956 bytes. The vertex slot reads the dword at device+`0x3970`. A value at or above `0xfffe0200` stores 1. The value `0xfffe0101` stores 0. Anything else stores −1. The pixel slot reads the dword at device+`0x3978`. A value at or above `0xffff0200` stores 4. `0xffff0104` stores 3. `0xffff0103` stores 2. `0xffff0102` stores 1. `0xffff0101` stores 0. Anything else stores −1. Those constants are the Direct3D shader-version tokens for vs_1_1, vs_2_0, and ps_1_1 through ps_1_4 and ps_2_0.

## Gap results

- The four-layer mix is in [Terrain blend](re6-blend.md). `0x006beb50` submits the chunk and does not compute it. The RGBA4444 channel order already on the wiki is not that equation. terrainp_u.bls is loaded and not drawn.
- Version-256 blend words 0 through 6 on row 0 become state-7 integers 0, 1, 2, 10, 3, 4, 5. Rows 1 and 2, the arguments 1 and 2 of `0x00708900`, become 2, 2, 2, 10, 3, 4, 5. Integers 0 and 1 disable blending. The other integers use the factor pairs above. The alpha-test reference is greater-or-equal. Blend word 0 disables the test. Blend word 1 uses trunc-toward-zero of batch alpha times 224. Any other word uses the integer 1.
- `MCNK` header bits 2 through 5 are closed in [Liquid slots](re3-liquid.md). They fill four slots and do not assign river, ocean, magma, or slime. The rendered class remains the cell nibble.
- The doodad fade divisors are 10, 25, and 50, on the radius bands above. The 0.5, 2.5, and 7.0 constants are radius tests.
- The five-vertex outcode epsilon is the float at `0x008101b8`, bits `0x3c9f49f4`. The paired negative is the float at `0x008101b4`.
- The chunk sphere is the center and radius formula in the sphere section. The center is `(min + max) / 2` after the chunk offsets are added to both corners. The radius is the square root of the sum of squared max-minus-center components, x then y then z.
- A `MODF` uses the same angle slots as an `MDDF`: +`0x14` is Y, +`0x18` is Z plus π, and +`0x1c` is X, applied Z then Y then X after the translation. The builder does not scale.
- The version-257 array at file +`0x144` has 2-byte elements. The same gate also checks a 2-byte array at file +`0x14c`.
- Graphics state `0x37` enables or disables the client texture-coordinate array. With the NV vertex-program dword set, it also enables or disables NV vertex-attribute array 8.
- The compare with `0xf` does not decide whether phase 3 runs. It orders `0x00708900` arguments 2 and 1 around phase 3 and `0x00670210`. The value `0xf` means the camera liquid code is the no-liquid sentinel.
- A `.bls` kind 0 starts `SVXG` and kind 1 starts `SPXG`, then version `0x10003`, then 6 or 12 offsets. The loader does not consume a uint32 1, and [More file bytes](formats-more.md) follows this loader. The program is the offset selected by the vertex or pixel slot, and that slot is the shader-version map in the shader section.
