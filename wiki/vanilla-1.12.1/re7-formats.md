# Format bytes the earlier pages left unprinted

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Shader text is not printed.

## Texture transforms

The M2 array at file +0x74 is texture transforms. The reader 0x0071e6d0 requires stride 0x54. Each record is a translation track at +0x00, a rotation track at +0x1c, and a scale track at +0x38. 0x00714260 walks the records when the count is nonzero. The first use seeds a pivot of 0.5, 0.5, 0.0. A nonzero rotation timestamp count rotates about that pivot, a nonzero scale count scales about it, and a nonzero translation count translates. The order is rotation, then scale, then translation. The uint16s at file +0xac index this array. They are not the array at +0x74.

## Camera bases

A camera record is 0x7c bytes. The position base is the three floats at +0x2c, +0x30, and +0x34. The target base is the three floats at +0x54, +0x58, and +0x5c. There is no roll base. 0x00718960 adds the position base to the sampled position and the target base to the sampled target. Roll is the sampled float only.

## Version-256 particles

The file stride is 0x1f8. 0x0071f210 reads it. File +0x00 is unused by that reader, by the loader 0x0070ebd0, and by the particle loops in 0x00714260 and 0x00718960. File +0x04 is the flag dword. Ten scalar tracks of 0x1c bytes start at +0x34, +0x50, +0x6c, +0x88, +0xa4, +0xc0, +0xdc, +0xf8, +0x114, and +0x130. File +0x1ac is a float, the end of the pair copied to emitter +0x1d0. The emitter type short at file +0x2a selects the allocation: 1 is 0x2a0, 2 is 0x2a4, 3 is 0x2d0, and any other value fails the load.

The flag word the readers test is the emitter object at +0x1ac, not the file float. Nothing opened tests a bit above 18. The initializer clears bit 0, forces bits 1 and 2 on, and clears bits 3 through 18.

- Bit 0 is written from the animate path and is cleared when file flag bit 15 is set. With bit 1 it selects an emission loop.
- Bit 1 is forced on. The loader does not write it. It is tested only with bit 0.
- Bit 2 is set for file short +0x2c values 0 and 2. When it is set, the builder makes the camera-facing quad.
- Bit 3 is set for that short's values 1 and 2. When it is set, the builder makes the tail from the length at emitter +0xb4, which is file float +0x17c.
- Bit 4 is set from file flag bit 1. Clear emits in list order. Set inserts each particle by a camera-plane dot.
- Bit 5 is set from the animate path when file flag bit 15 is set. It moves free-list indices onto the live list and is then cleared.
- Bit 6 is a frame latch. It is set when absolute dt is at least the float at 0x008029d4. While it is set, one update is skipped, and then bits 6 and 7 are cleared.
- Bit 7 is the other frame latch. It is set when absolute dt is below that float.
- Bit 8 is file flag bit 4. Clear composes the emitter matrix with the supplied matrix. Set copies that matrix and keeps the local spawn direction.
- Bit 9 is file flag bit 5. It multiplies particle size by emitter +0x264.
- Bit 10 is file flag bit 6. It accumulates a follow vector from the position delta.
- Bit 11 is set only for type 2 when file flag bit 7 is set. A positive dot of the new step with the old velocity kills the particle.
- Bit 12 is file flag bit 11. It copies the particle's old position into the child, and the set path rebuilds a random point before emitting.
- Bit 13 is file flag bit 12. It uses the three-axis corner basis instead of the flat quad.
- Bit 14 is set only for type 2 when file flag bit 8 is set. A zero at emitter +0x188 replaces the spawn direction with 0, 0, 1.
- Bit 15 is file flag bit 9. Inside the spin branch it can negate the spin angle. The extra test is bit 5 of the particle pointer, not a stored particle field.
- Bit 16 is file flag bit 10. On the tail path, if it is set and the particle float at +0x1c is below emitter +0xb4, the tail length uses the particle float.
- Bit 17 is file flag bit 13. After a matrix spawn with bit 8 clear, a color sample is added when the callback at 0x00cf5758 returns nonzero.
- Bit 18 is file flag bit 14. A large enough dt writes a scaled position delta, and the step adds emitter +0x278 through +0x280 unless particle byte +0x0d has bit 0.

File flag bit 15 is not copied to runtime bit 15. It selects the animate branch under runtime bits 0 and 5.

## Character composite weights

The blend is 0x00477f20, used when the depth is neither 0 nor 1. The source weights at 0x00838af8 are 0, 0x5555, 0xAAAA, and 0x10000. Read backward, the destination weights for coverage 0, 1, 2, and 3 are 0x10000, 0xAAAA, 0x5555, and 0. The multiply runs only for coverage 1 and 2, so the destination weights used are 0xAAAA and 0x5555. Coverage 0 leaves the destination pixel. Coverage 3 replaces it with the source word. The mix shifts right by 16. 0x5555 plus 0xAAAA is 0xFFFF.

## Sex letters and layers 8 and 9

0x00476e20 writes one byte at string length minus 5. Sex 0 selects M. Sex 1 selects F. The format's third substitution is the placeholder U, and that is the byte this store replaces.

The body-slot table at 0x00803bf8 is 10 slots by 10 layers. Layers 8 and 9 are −1 for every body slot, including slots 0 and 1. The walker 0x00478ad0 only walks layers 0 through 7.

## Unread geoset ints

CharHairGeosets field +0x14 is copied by the row load. The lookup matches race, sex, and variation and returns the geoset id at +0x10. In the functions opened, +0x14 has no reader.

CharacterFacialHairStyles ints at +0x0c, +0x10, and +0x14 are copied by the row load. The geoset add reads +0x18, +0x1c, and +0x20. In the functions opened, the three ints have no reader.

## Horizon fan

The center index for row r and column c, each from 0 through 15, is 0x121 plus r times 16 plus c. The low column of a horizon test adds 0xa0. The high column adds 0xa1. The walk is inclusive. The writers stamp 0xa0 on both ends of the same rounding. The extra column is the high test's own immediate, one past the high edge those writers stamp. The shared subtract of 0.5 is not that extra 1.

## Full-frame color

0x006cb310 draws the glow quad and does not evaluate another per-pixel formula. 0x006cd890 writes viewport scales. In those two functions the bloom formula already written is not recomputed, and no other full-frame effect is computed on the CPU.

## Sound sample columns

SoundSamplePreferences.dbc is the path at 0x008599e4. The loader 0x0054de60 requires 0x11 columns and a row of 0x44 bytes. Records are kept at 0x00c0d8ac and the count at 0x00c0d8b0. The reader is 0x0045c710. It is called with the file row at records plus the index times 0x44. The runtime slot is the id times 0x4c into the array at 0x00b061c8. The byte at the base of that slot is set to 1. The payload starts at slot +4. The id at file +0 is used only as that index.

0x0040a2b0 rounds the x87 value under the current control word. The float clamps use 0.0, 1.0, and 10.0. A value at or below the low end becomes the low end. A value at or above the high end becomes the high end. Every Field_* column is consumed. Runtime offsets below are from the payload at slot +4. The executable does not rename the placeholders.

| Wiki column | File | Runtime | What the reader does |
|---|---:|---:|---|
| Field_0_6_0_3592_001 | +0x04 | +0x00 | Copied, then clamped as an int to [-10000, 1000]. |
| Field_0_6_0_3592_002 | +0x08 | +0x04 | Copied, then clamped as an int to [-10000, 0]. |
| Field_0_6_0_3592_004 | +0x10 | +0x0c | Copied, then clamped as an int to [-10000, 0]. |
| Field_0_6_0_3592_005 | +0x14 | +0x10 | Loaded as a float, rounded, then clamped as an int to [-10000, 0]. |
| Field_0_6_0_3592_006 | +0x18 | +0x14 | Copied as bits, then clamped as a float to [0.0, 1.0]. |
| Field_0_6_0_3592_007 | +0x1c | +0x18 | Loaded as a float, rounded, then clamped as an int to [-10000, 0]. |
| Field_0_6_0_3592_010 | +0x28 | +0x3c | Copied as bits, then clamped as a float to [0.0, 10.0]. |
| Field_0_6_0_3592_012 | +0x30 | +0x30 | Copied, then clamped as an int to [-10000, 0]. |
| Field_0_6_0_3592_013 | +0x34 | +0x24 | Copied as bits, then clamped as a float to [0.0, 10.0]. |
| Field_0_6_0_3592_015 | +0x3c | +0x2c | Copied as bits, then clamped as a float to [0.0, 1.0]. |
| Field_0_6_0_3592_016 | +0x40 | +0x34 | Copied as bits, then clamped as a float to [0.0, 10.0]. |

The named columns take the same path. EAX2SampleRoom at file +0x0c goes to runtime +0x08 and is clamped as an int to [-10000, 1000]. EAX2SampleOcclusionLFRatio at +0x20 goes to runtime +0x1c and is clamped as a float to [0.0, 1.0]. EAX2SampleOcclusionRoomRatio at +0x24 goes to runtime +0x20 and is clamped as a float to [0.0, 10.0]. EAX1EffectLevel at +0x2c goes to runtime +0x40 and is clamped as a float to [0.0, 10.0]. EAX3SampleExclusion at +0x38 is loaded as a float, rounded, stored at runtime +0x28, and clamped as an int to [-10000, 0].

After those clamps the function stores 0 at runtime +0x38 and 7 at runtime +0x44. Those two writes are not file columns. Later readers of the array at 0x00b061c8 were not opened.

## AnimationData int

AnimationData.dbc is the path at 0x00857e4c. The bulk loader requires 7 columns and a row of 0x1c bytes. The row reader 0x005738f0 copies seven dwords. The int between body flags and flags is the dword at file +0x10. Weapon flags are +0x08, body flags are +0x0c, flags are +0x14, and the fallback id is +0x18. The name at +0x04 is the only field turned into a string pointer. The row reader tests that each 4-byte read returned success. It does not compare the value at +0x10.

Four consumers of the id index were opened. None of them reads +0x10. 0x005fccd0 reads record +0x0c, bit 0x100. 0x005fdf80 reads record +0x08, bits 4, 0x10, and 0x20. 0x0060f5b0 reads record +0x0c shifted right by 7, masked with 1. 0x00711bf0 walks record +0x18 and tests record +0x14, bits 0x10 and 0x20. The records pointer itself is referenced from the loader and teardown range. No reader opened here tests the int at +0x10. Functions that use an animation id without this index were not opened.

## Descriptor rebuild gap

0x00466c70 is the rebuild. The type id selects a case. Cases 0 through 7 are object, item, container, unit, player, game object, dynamic object, and corpse. A type above 7 returns without a clear. After the per-type initializer, the function zeros the field bytes at the clear offset. The gap before that clear is the clear offset minus 0x110. The function does not add 0x110 to a field count. It uses the offsets as immediates.

| Type | Case | Clear | Size | End | Gap |
|---|---:|---:|---:|---:|---:|
| object | 0 | 0x110 | 0x18 | 0x128 | 0 |
| item | 1 | 0x348 | 0xc0 | 0x408 | 0x238 |
| container | 2 | 0x6e0 | 0x1e8 | 0x8c8 | 0x5d0 |
| unit | 3 | 0xe68 | 0x2f0 | 0x1158 | 0xd58 |
| player, self | 4 | 0x1d70 | 0x1408 | 0x3178 | 0x1c60 |
| player, other | 4 | 0x1d70 | 0x798 | 0x2508 | 0x1c60 |
| game object | 5 | 0x288 | 0x68 | 0x2f0 | 0x178 |
| dynamic object | 6 | 0x1a0 | 0x40 | 0x1e0 | 0x90 |
| corpse | 7 | 0x2b8 | 0x98 | 0x350 | 0x1a8 |

A bare object's end, 0x128, is 0x110 plus 0x18. Every other end is 0x110 plus the gap plus the field bytes. The gap is filled by the constructors, mostly with 0xc-byte list nodes. A node is three dwords. No string names a node field.

Object has no gap. Its initializer stores the block start at object +0x08 and the block end at object +0x0c. The item constructor writes a pointer at +0x110, then 0x2a nodes from +0x11c through +0x314, then scalar stores through +0x340. The container constructor calls the item constructor, then writes 0x4a nodes from +0x350 through +0x6c8, then stores through a byte at +0x6d8. The dynamic-object constructor writes 10 nodes from +0x118 through +0x190, stores 1.0 at +0x194, and zeros +0x198 and +0x19c. The corpse constructor writes 0x20 nodes from +0x118 through +0x298, then zeros and one 1.0 through +0x2b4. Those five constructors were read through to the clear.

The type-3 entry 0x005fb880 does not write the 0xb6 nodes. Its first call is 0x0060afb0. Those nodes are in 0x005fad50. The count is 0xb6 and each node is 0xc bytes, starting at plus 0x11c. After the loop it stores 0 at plus 0x9a4 and stores the address of plus 0x9a8 at plus 0x118. It returns with ret 8 at 0x005fb1be. It stores 0x70 at plus 0xd58, then stores that dword masked with 0xffff7fff. It stores 0xffffffff at plus 0xc24. It does not store plus 0xe68. Its callers are 0x00466a63 and 0x005dd2f5.

The type-4 entry 0x005debe0 stores the dword at plus 0x1d68 and calls 0x005fb880. It returns with ret 0xc at 0x005dec84. It does not call 0x005dd2e0 and it does not store plus 0x1d70. The 0x12a nodes are in 0x005dd2e0. Its only caller is 0x00466a7b. It calls 0x005fad50, then writes 0x12a nodes of 0xc bytes from plus 0xe70. The cursor after that loop is plus 0x1c68. It stores 0xffffffff at plus 0x1c6c. It stores the float at a row plus 0x1c into plus 0x9c. The row count is the dword at 0x00c0dee4 and the row pointer is the dword at 0x00c0dee0. An index signed above the count uses 0 and still loads the float at that address plus 0x1c. It returns with ret 8 at 0x005dd4ef. When the first dword at the pointer at plus 8 equals eax from 0x00468550 and the second dword equals edx from that call, a loop starts edx at 0 and steps by 0xc while edx is below 0x2550. A nonzero address at plus 0x1c68 plus edx is stored as 0, the address of the following dword, and that address with bit 0 set. A zero address skips those three stores. Either mismatch skips the loop.

The type-5 entry 0x005f7c40 calls 0x00613af0 and returns with ret 0xc at 0x005f7d9a. It does not write the 0x14 nodes and it does not store plus 0x288. Those nodes are in 0x005f6f30. Its only caller is 0x00466a93. The loop starts at plus 0x118 and the count is 0x14. After the loop it stores 0 at plus 0x208, plus 0x20c, plus 0x210, and plus 0x214. It stores 0 at plus 0x280 and at plus 0x284. It stores 0x0080c330 at the first dword. Later arms store a pointer at plus 0x210 and return with ret 8. The arm taken when the dword at the pointer at plus 0x110, plus 0x3c, is unsigned above 0x1e stores 0x00c4d840 at plus 0x210. None of those arms stores plus 0x288.

0x00466a20 switches on the dword at the object plus 0x14, minus 1. A value above 6 returns with ret 4 and makes no call. Value 1 calls 0x005d81f0. Value 2 calls 0x005d7730. Value 3 calls 0x005fad50 and then 0x00613e10. Value 4 calls 0x005dd2e0 and then 0x00613e10. Value 5 calls 0x005f6f30 and then 0x00613e10. Value 6 calls 0x005d5140 and then 0x00613e10. Value 7 calls 0x005d6050 and then 0x00613e10. Each arm returns with ret 4. 0x00613e10 returns with a plain ret at 0x00613ee8. One path stores eax at this plus 0xe0. 0x00616fa0 returns with ret 0x10 at 0x0061704f. It stores 0 at this plus 0x13c. 0x005fad50 calls it with ecx equal to the movement block.

Past the cleared block, the initializers store an end pointer equal to the block end plus a fixed number of dwords. Those bytes are not cleared by the rebuild. The added sizes are 0 for a bare object, 0xc for an item, 0x8c for a container, 0xc for a unit, 0x2a8 for a player, and 0xc for a game object, a dynamic object, and a corpse. For a self player the same path also stores object +0x42c8 at +0x1c68. For any other player that dword is stored as 0.

The allocation sizes live in 0x004641c0. A bare object is 0x134, an item 0x494, a container 0xa74, a unit 0x1400, another player 0x2c4c, a game object 0x310, a dynamic object 0x1ec, and a corpse 0x368. The self-player allocation is 0x6818. The last 0x2550 bytes of that allocation start at the spill pointer. 0x00467040 returns 0x2550. 0x00466e00 returns with ret 8 at 0x00466e48. It calls 0x0047d540 and then 0x00467040. The size pushed to 0x006462e0 is that second return, 0x2550, plus the first return times 4, plus 0x3178. 0x0047d540 returns 0x454. It adds 0x3aa to the return of 0x0047db10, which adds 0xa7 to the 3 loaded by 0x0047f2b0. Those terms make the pushed size 0x6818. No reader of those 0x2550 bytes was opened. The parent constructor was not opened. The pool walk that consumes the size table was not opened.
