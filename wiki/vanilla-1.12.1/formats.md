# File layouts

These are the layouts this build reads. LibWoW at `/home/deckardcain/Desktop/LibWoW` already parses them. The sizes below were checked against 1.12.1 files (Azeroth tiles, Farm and Northshire WMOs, the glue loading-bar BLP, `Map.dbc`).

Chunk files are a sequence of records: 4-byte id, uint32 little-endian size, then that many data bytes. Ids are four character codes stored little-endian (`MVER`, `MCNK`, `MD20`).

World axes: **x north, y west, z up**. A tile index in a WDT is `(x, y)` on a 64 by 64 grid. One ADT is one of those tiles.

## WDT and WDL

`World\Maps\<name>\<name>.wdt`

- `MVER` holds a uint32 version.
- `MPHD` is 32 bytes. The [1.12.1 terrain note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/terrain.md) (CC BY 4.0) uses only bit 0 of the first dword, and that bit means the map is WMO-only. That path then takes the WMO-name block and one `MODF` record of `0x40` bytes.
- `MAIN` is `0x8000` bytes, 64 by 64 records of 8 bytes, indexed `y * 64 + x`. Bit 0 of the flags dword means the tile exists. Bit 1 and the second dword are reused at runtime rather than kept as file data.

`World\Maps\<name>\<name>.wdl` is the low-detail horizon. `MAOF` is `64 * 64` uint32 offsets. A present tile's `MARE` is 545 int16 heights: a 17 by 17 outer grid, then a 16 by 16 inner grid. `CMapAreaLow_LoadWdl` at `0x006944a0` converts each with an integer-to-float load and no scale factor. The far draw is `0x006bd780`. `0x006bd8c0` uploads the outer grid and then the inner grid as float4. The X origin is `17066.666015625` minus `(float)(tileY * 16)` times `33.333332`. The Y origin is `(float)(tileX * 16)` times `-33.333332`, plus that same center. Those image dwords are `0x46855555`, `0x42055555`, and `0xc2055555`. Each following row and column subtracts `33.333332`. Inner vertices start one half-step further along both axes. The half-step dword is `0x41855555` (`16.666666`). `0x006bd9b0` does not emit two triangles on the outer quad. It writes twelve indices per cell, four triangles around the inner vertex whose first index is `0x121`. For cell `(col, row)` the order is center, `(col+1, row)`, `(col, row)`, then center, `(col+1, row+1)`, `(col+1, row)`, then center, `(col, row+1)`, `(col+1, row+1)`, then center, `(col, row)`, `(col, row+1)`. An earlier note that called these six-index cells was wrong. A horizon that draws only the outer quads drops the inner heights.

## ADT

An ADT for this build is one file (later clients split `_tex0` and `_obj0`; those do not exist here). The same terrain note's loader is offset-table driven and never matches a chunk tag. A stored offset points at an 8-byte header, and the payload starts 8 bytes later. `MHDR` is `file + *(file + 4) + 0x10`, a `0x40`-byte offset table. `MCIN` is 256 records of 16 bytes, and only the absolute `MCNK` offset at the start of each record is read.

| Chunk | Contents |
|---|---|
| `MVER` | version |
| `MTEX` | null-terminated texture paths, one after another |
| `MMDX` | doodad paths, usually `.mdx` |
| `MWMO` | WMO paths |
| `MDDF` | doodad placements |
| `MODF` | WMO placements |
| `MCNK` | 256 terrain chunks, in order |

The MCNK header is 128 bytes. Fields a renderer needs:

| Offset | Type | Meaning |
|---:|---|---|
| `0x0c` | uint32 | layer count |
| `0x10` | uint32 | doodad ref count |
| `0x14` | uint32 | offset of the height chunk |
| `0x18` | uint32 | offset of the normal chunk |
| `0x38` | uint32 | WMO ref count |
| `0x3c` | uint32 | hole bitmask. The [1.12.1 terrain note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/terrain.md) (CC BY 4.0) reads the low 16 bits as a 4 by 4 quad mask and does not describe the upper half |
| `0x68` | float | position x |
| `0x6c` | float | position y |
| `0x70` | float | position z |

Inside that header, +`0x40` is eight uint16 values forming a 2-bit low-resolution layer map, and +`0x50` is eight bytes of no-doodad bits. The chunk indices at +`0x04` and +`0x08`, the alpha size at +`0x28`, and the liquid size at +`0x64` are never read.

Heights are 145 floats (a 9 by 9 outer grid plus an 8 by 8 inner grid). The outer grid steps by the cell width. The inner grid sits on the half-step. The same terrain note builds that step in `f32` at every store: `prod(i) = f32(f32(i) * 33.33333206)`, `origin(i) = f32(-prod + 17066.666015625)`, `d = f32(origin(i) - origin(i + 1))`, `step = f32(-d / 8)`. A pure `f64` product does not match. At `i = 512` the product is the map-center constant, and `513 * 33.33333206` rounds up to `17100.0` in `f32`, so the step there is the same `-4.166748046875` as at `i = 0`. A doodad or WMO is placed at `(17066.666 -` the float at file +16, `17066.666 -` the float at file +8, the float at file +12`)`. Normals are 145 signed-byte triples, 435 bytes, and each component is multiplied by `1/127`. A public layout reads liquid flags in the chunk header as `0x4` river, `0x8` ocean, `0x10` magma, and `0x20` slime, and if more than one is set the earliest in that list wins. The 5875 terrain note leaves that header-bit assignment unconfirmed. The assignment is recorded in `spec/00-corrections.md`. The rendered class is the cell low nibble, in [More file bytes](formats-more.md). One `MCLQ` block is `0x324` bytes: a min float and a max float, then 81 vertices of 8 bytes with the height float at +`4`, then an 8-by-8 cell-flag array, then flow. Vertex bytes other than that height, and the flow layout, are not printed. A sound-emitter record (`MCSE`) is 52 bytes, and its field meanings are not printed. A height above `1e10` is an empty sample.

Doodad placement scale is a uint16 divided by 1024. A doodad placement (`MDDF`) is 36 bytes and a WMO placement (`MODF`) is 64 bytes. The [1.12.1 models note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/models.md) (CC BY 4.0) builds the column-major matrix `M = T · (s · Rz(aZ) · Ry(aY) · Rx(aX))`. The vertex sees X, then Y, then Z. The rotations are right-handed and each one is post-multiplied, with the angle's sign kept. Angles are degrees times `π/180`. On an `MDDF`, `aY` is the float at +`0x14`, `aZ` is the float at +`0x18` plus `π`, and `aX` is the float at +`0x1c`. The added `π` is on Z only. Scale is the uint16 at +`0x20` divided by 1024, uniform, and applied after the rotations. Translation is the placement already stated on this page. A WMO placement uses the same composition. A `MODF` uses the same angle slots: +`0x14` is Y, +`0x18` is Z plus π, and +`0x1c` is X. [Draw](re-draw.md) measured that builder. It does not scale the WMO placement. WMO placement stores a unique id and a doodad-set index. Per-chunk doodad and WMO indices live in the MCNK reference list. This build has no `MCRF` fourcc. The indices point into `MDDF` and `MODF`.

A shadow map (`MCSH`) is 64 by 64 bits, 512 bytes, 8 bytes per row, low bit first. Flag `0x1` in the chunk says the map is present.

Draw order for one tile is the three-phase scene drain in [Presentation](presentation.md).

## WMO

A root file plus one group file per group (`name_000.wmo`, `name_001.wmo`, ...).

Root:

| Chunk | Record |
|---|---|
| `MOMT` | 64-byte material. Flag `0x1` unlit, `0x4` two-sided. Color at `+0x10` is bytes B, G, R, A. |
| `MODS` | 32 bytes: name[20], start index, count, unused. |
| `MODN` | doodad path strings |
| `MODD` | 40 bytes: name index, flags, position xyz, quaternion xyzw, scale, color |
| `MOHD` | counts, including group count |

Group:

| Chunk | Record |
|---|---|
| `MOVT` | float xyz vertices |
| `MONR` | float xyz normals |
| `MOTV` | float uv |
| `MOVI` | uint16 indices |
| `MOBA` | 24 bytes. Start index at `+12`, count at `+16`, material id at `+23`. |
| `MOPY` | 2 bytes per triangle: flags, then material id. Material `0xff` with flag `0x08` is a collision-only face. |
| `MOGP` | flags and bounding box. Flag `0x8` exterior, `0x2000` interior, `0x1000` has liquid. |
| `MLIQ` | 30-byte header, then 8-byte verts (height float at `+4`) and 1-byte tiles |

`MLIQ` is drawn by 0x006b6420 and 0x006b68f0. 0x006c4530, when group flag `0x1000` is set, copies x verts, y verts, x tiles, y tiles, corner xyz, and the uint16 at byte 28. Each column adds the dword at `0x00810cc0` to corner x, and each row adds that same dword to corner y. The bits are `0x40855555`, the same value as `(100/3)/8`, which is one ADT liquid cell. The height is the float at vertex `+4`. Corner z is stored and is not added. 0x006ba9b0 writes the same grid for queries and steps by the dword at `0x00810d84`, which has the same bits. The liquid type is the first tile of row 0 whose low nibble is not `0xf`. 0x006ba970 stops at the x tile count, so a later row does not change the type. Nibbles 0, 4, and 8 use `u = column` and `v = row`. Nibbles 2, 3, 6, and 7 read two signed int16s and multiply by the dword at `0x0080a8ac` (`0x3b800000`, `1/256`). Nibbles 1 and 5 do not draw. 0x006b61a0 builds a strip. A tile whose low nibble is `0xf`, or whose high bit is set while the dword at `0x00ce269c` is 0, ends the run. 0x006b4060 stores its second argument in that dword. Expanded, a live cell is the two triangles `(i + xverts, i, i + 1)` and `(i + xverts, i + 1, i + xverts + 1)`. When the group flags masked with `0x48` are nonzero, the color upload is 0x006b6630. The positions and the integer UVs stay the same. Nibbles 6 and 7 also push a texture matrix. The matrix values are not in this note.

Group flag examples from this build: Farm exterior `0x809`, Farm interior `0x2805`.

WMO chunk tags are stored reversed. The version tag compares equal to `0x4d564552`. 0x006c3a20 compares the reversed id MCVP and returns 0 on a mismatch. The other required root ids are passed to 0x006c3a00, which does not compare them. Version is 17 on every file that loads. The reader walks a fixed chunk order, clamps the last chunk to the end of the file, and does not require the chunks to tile the buffer. A file one byte past the end of the file is tolerated. Of 6332 files in the models note's set, 820 roots and 5373 groups load, 139 are zero-byte stubs, and none are rejected. `MOGI` is 32 bytes per group. A `MOMT` material names exactly two textures, at record +`0x0c` and +`0x18` into the texture-name block. Resolved handles are written over the file bytes at +`0x38` and +`0x3c`. Across those 820 roots the note counts 10435 materials and 9613 non-empty texture references. Blend, flags, and colour offsets inside that record are not given. The group header is `0x44` bytes, and the geometry sub-chunks begin `0x44` bytes into the group payload. They are walked in order, with a count equal to the chunk size divided by the stride: material flags 2, indices 2, vertices 12, normals 12, texture coordinates 8, batches 24. The parsed group object is `0x170` bytes. Runtime objects are `0x7f4` bytes for a map object, `0x198` for a doodad definition, `0x168` for an object definition, and `0xdc` for a definition group.

The missing-model path the client substitutes is `World\wmo\Dungeon\test\missingwmo.wmo`.

## Models

Vanilla model files are `.mdx`. 0x00706a50 copies the suffix `.m2` over a `.mdx` or `.mdl` suffix before the open. The payload is an `MD20` chunk. 0x0071cdf0 requires that dword. Version is below 264, so the skin (indices, submeshes, batches) is embedded. Later clients split that into a `.skin` file. Do not look for a skin file on this install. The models note accepts a file only when the magic is `MD20` (`0x3032444d`), the version is 256 or 257, the `0x154`-byte header fits, and every array satisfies `offset ≤ size` and `offset + count * element ≤ size`. A zero count stores a null pointer. That note's shipped set is 10196 files: 10170 load, 10165 of them version 256 and 5 version 257, plus 26 zero-byte stubs, and none are rejected.

A vertex is 48 bytes: position xyz floats, weights as four bytes, bones as four bytes, normal xyz floats, two texture coordinate pairs. A zero weight does not pull that bone. Bone translation and scale keys are float triples. Bone rotation in this version is a 16-byte quaternion. Animation timestamps are absolute, not a duration. A color track is three RGB floats plus a separate fixed-point alpha (0 transparent, 32767 opaque). Transparency weights are the same fixed point. Divide by 32767.

Texture type 0 is a filename stored in the file. Any other type is a slot the character compositor fills (skin, hair, item). Blend 1 is alpha test. Material flag `0x1` is unlit and `0x4` is two-sided.

Character meshes are built as `%s%s_%s%s.mdx` with textures `Item\TextureComponents\%s\%s_%s.blp`. The race, sex, and section rows come from `ChrRaces.dbc`, `CharSections.dbc`, and `CharHairGeosets.dbc`. Display id 50 in the public 1.12.1 spawn example is a human female.

## BLP

`Loading-BarFill.blp` is the reference file.

| Offset | Type | This file |
|---:|---|---|
| 0 | `BLP2` | |
| 4 | uint32 type | 1, palette |
| 8 | uint8 encoding | 1 |
| 9 | uint8 alpha depth | 8 |
| 10 | uint8 alpha encoding | 8 |
| 11 | uint8 has mips | 1 |
| 12 | uint32 width | 64 |
| 16 | uint32 height | 64 |
| 20 | uint32[16] mip offsets | first mip at 1172 |
| 84 | uint32[16] mip sizes | |
| 148 | uint32[256] BGRA palette | when type is palette |

Alpha depth 0, 1, 4, or 8. One-bit alpha is 8 pixels per byte, low bit first. Four-bit alpha is two pixels per byte, low nibble first. Other files in the archives are DXT or JPEG. Branch on the type and encoding bytes. `wow_blp_decode_rgba` returns straight RGBA for all of them.

The [1.12.1 image note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/image.md) (CC BY 4.0) reads the uint32 after `BLP2` as a version that must be 1, and the next byte as compression: 1 palettized, 2 DXTC, 3 raw BGRA. This reference file stores 1 in both places, so the bytes do not show the difference. Mip count is `floor(log2(max(width, height))) + 1` when mips are present, otherwise 1. DXT1 with `color0 > color1` expands to `color0`, `color1`, `(2*color0 + color1) / 3`, and `(color0 + 2*color1) / 3`. Otherwise the third colour is the average and the fourth is transparent black. Software decode covers DXT1 and DXT3. DXT5 is copied through for the GPU. Paletted conversion into 16-bit uses Floyd–Steinberg weights 7, 5, 3, and 1. The error buffer is two rows, chosen by the row's low bit, three integers per pixel, and it is cleared on entry. Per pixel the accumulator is the palette channel shifted left 16, plus the incoming error shifted right 4. That right shift is the kernel's divide by 16, applied when the error is consumed. A bias is then added, the sum is clamped, and an arithmetic shift narrows it. The 7 goes to the next pixel on the same row. The 5, 3, and 1 go onto the row below. The note does not say which of those three lands on which column. The per-format bias, shift, clamp, and pack are not listed. Ordered dither and the no-dither converters have no caller on a normal load.

The byte after alpha depth is the note's DXT1, DXT3, and DXT5 select. The note does not print which number selects which codec. That byte is not the compression byte above.

Two enumerations sit in the decoder. The device format id is: 0, 1, and 7 pass the block through; 2 is BGRA8888; 3 is ARGB1555; 4 is ARGB4444; 5 is RGB565; 9 is RGB565 plus a 2-bit alpha plane. A separate conversion class is 1 BGRA8888, 2 ARGB4444, 3 ARGB1555, 4 RGB565, 5 DXT1, 6 DXT3, 7 DXT5, and 8 other 16-bit. A bits-per-pixel helper returns 4 for id 0, 8 for ids 1, 6, and 7, 32 for id 2, and 16 for ids 3, 4, and 5. A mip level uses `max(1, dimension >> level)` on each axis. Ids 0, 1, and 7 then clamp each axis to at least 4. Id 9 sizes as `width * height * 2 + max(1, width * height >> 2)`. Every other id sizes as `bitsPerPixel * width * height >> 3`. The note prints a nine-entry shift table `0, 0, 0, 0, 0, 2, 2, 2, 0` and a nine-entry multiplier `0, 4, 2, 2, 2, 8, 16, 16, 2`, and it does not say which id indexes them.

Direct BGRA8888 packs, not the dithered path, are: ARGB4444 is `(A >> 4) << 12 | (R >> 4) << 8 | (G >> 4) << 4 | (B >> 4)`; ARGB1555 is `(A >> 7) << 15 | (R >> 3) << 10 | (G >> 3) << 5 | (B >> 3)`; RGB565 is `(R >> 3) << 11 | (G >> 2) << 5 | (B >> 3)`. A source-over converter is `destination + ((source − destination) * alpha >> 8)` per channel. That formula is a texture converter. It is not the terrain layer equation and not an M2 blend mode. A box mip downsample is named as alpha-weighted RGB averaging, and the note prints no weights. One-time DXT tables hold `(n * 256) / 3 + 1` and `(n * 512) / 3 + 1`. The one-third mix is a lookup of the first endpoint in the second table plus a lookup of the second endpoint in the first table, shifted right 8. Software decode writes DXT1 and DXT3 into RGB565, ARGB1555, ARGB4444, and ARGB8888.

Paletted pixels with device format 2 expand to BGRA8888, one converter when alpha depth is 8 and another when it is not. Formats 3, 4, 5, and 9 are the live 16-bit dither.

TGA image types 1 and 9 are colormapped, 2 is RGB, and 10 is RLE RGB. Those four are supported. Grayscale types 3 and 11 are not. The descriptor's low 4 bits are the alpha count, bit 4 is a horizontal flip, and bit 5 means the first row is the top. Colormap entry size is in bits. Entry width in bytes is `(min(entryBits / 3, 8) * 3) >> 3`, and that division is integer. Bytes per pixel are `(bitsPerPixel + 7) >> 3`. Pixel data starts at `entryBytes * colorMapLength + idLength + 18`. An RLE packet with the high bit set repeats one pixel `(byte & 0x7f) + 1` times. A packet with the high bit clear copies `byte + 1` literal pixels. An exact fill subtracts 8 from the image type. A vertical flip reverses rows of `bytesPerPixel * width` and toggles descriptor bit 5. Expansion from 24-bit to 32-bit either pads an opaque alpha or takes an alpha source. The note names both and does not print the selector. A 32-to-24 path strips alpha. The footer signature is `TRUEVISION-XFILE`. A normal load writes uncompressed TGA. The RLE encoder is present and has no caller.

The in-memory BLP object is about `0x4b4` bytes. The 1172-byte on-disk header is copied to +`0x04`, so a file field sits 4 bytes later in the object. The decoded-mip pointer is +`0`. The in-memory palette of 256 BGRA dwords starts at +`0x98`. The file-image pointer is +`0x498`, a flag at +`0x49c` is stored as 0, the mip count is +`0x4a0`, and the scratch pointer is +`0x4b0`. The decoded mip block is `count` absolute pointers followed by the concatenated pixels. Pointer `i` is the pixel base plus the sum of the earlier level sizes.

## Map.dbc

Header is the 20-byte `WDBC` record in [Databases](databases.md). This file is 44 rows, 42 fields, 168-byte records.

The logical columns for build 5875, from WoWDBDefs, in order:

`ID`, `Directory`, `InstanceType`, `MapType`, `MapName_lang`, `MinLevel`, `MaxLevel`, `MaxPlayers`, `ParentMapID`, three unknown ints, `MapDescription0_lang`, `MapDescription1_lang`, `LoadingScreenID`, `RaidOffset`, `Continentname`, one trailing int.

A localized string is not one field. It is eight uint32 string offsets followed by one uint32 flags word. Only `MapName_lang` and the two descriptions expand. `Directory` is a single string. Row 0 of this install is map 0, directory `Azeroth`, English name `Eastern Kingdoms` in the first locale slot, `ParentMapID` `-1`, `LoadingScreenID` 4. The other seven locale slots are zero. `InstanceType` 0 is a continent. The DBD comment for the general column is 0 none, 1 party, 2 raid, 3 pvp, 4 arena.

Every string offset in the other 43 rows also lands in the string block. That covers directory, all eight MapName slots, both description blocks, and `Continentname`. The seven MapName slots after English are zero on every row. `ParentMapID` is field 16. It is -1 on 41 rows and 0 on ids 37, 229, and 230. Description text is present only on ids 30, 37, 489, and 529. `Continentname` is empty only on id 30.

Every other `WDBC` file works the same way. Take the column list for build `1.12.1.5875` from WoWDBDefs, expand each `locstring` to nine uint32s, and check that the total equals the header's field count. `Map.dbc` is the test: 15 plain fields plus three localized strings is 15 + 27 = 42.

## WDB caches

`WDB\*.wdb` is optional. Header for this build:

| Offset | Size | Meaning |
|---:|---:|---|
| 0 | 4 | magic, fourth byte `W` |
| 4 | 4 | client build. These files store 5875 |
| 8 | 4 | locale bytes. These files store `BGne` |
| 12 | 4 | record size |
| 16 | 4 | cache version |

The header is 20 bytes. A cache loader reads those 20 bytes and compares the build dword with 0x16f3. Records follow: uint32 id, uint32 size, then `size` bytes. Id 0 ends the file. The [cache note](https://github.com/samwhosung/wow-1121-client-internals/blob/main/docs/dbcache.md) (CC BY 4.0) caps one record body at `0x4000` bytes. That note's header sentence says version 1 for every file. The measured item cache is version 5 and the quest cache is version 3, so version 1 is not the version of every file on this install. Eight of the caches on this install are 28 bytes, the header plus that empty end record. `wowcache.wdb` is 40 bytes: the same header, record size 8, version 1, then 20 zero bytes. Empty caches are legal. The server fills them. A new client starts with none. The record sizes and versions are in [Databases](databases.md).

## Text files

`Config.wtf`, `RunOnce.wtf`, and `realmlist.wtf` are lines of `set <name> "<value>"` or `set <name> <value>`. Names are case-insensitive in practice. The stock file uses `SET`. Unknown names must be kept and written back, not dropped.

A toc file is lines of filenames, plus `## Key: value` headers. `## Interface: 11200` is the FrameXML contract. Glue's toc has no interface line. Blank lines and lines starting with `#` that are not `##` are comments.
