# Light, third pass

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Read from this WoW.exe and from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (lighting, sound, and game time) at https://github.com/samwhosung/wow-1121-client-internals. The closed weather switch, the fog-start product, and the opcode 0x43 body are not reopened here.

## Sun elevation

The lighting note names sun_direction_at and says sun elevation selects which Light records are gathered. That note gives the name no address and no numeric cutoff. None of the lighting functions it names is a compare of a sun elevation or of a sun direction Z. The numeric cutoff is not in the named lighting functions.

## Night music

The sound note and the game-time note do not name a zone-music selector. The string DBFilesClient\ZoneMusic.dbc is what 0x00588a10 returns. The record reader at 0x00588a40 copies a 4-byte field, a second 4-byte field, and three 8-byte fields, the last of those at record +0x18. That reader does not compare a clock.

The clock compare is 0x004578c0. 0x00457770 registers that callback through 0x0041fc90 and passes the immediate 5 with it. 0x00457770 also runs the same compare itself. Both build two packed values with 0x00642ae0 and unpack them through 0x00642c30 into 0x00642b30. In the packer the low 6 bits are the edx argument and the next 5 bits are the first stack argument. The unpacker stores those two fields at struct +0 and struct +4, and it stores -1 when a field is all ones. The first packed value is minute 0 and hour 21, with the later date fields all ones. The second is minute 30 and hour 5, with those same all-ones date fields.

0x00642710 is called on the game-time object at 0x00ce8538. Its two time arguments are the unpacked hour-5 value and the unpacked hour-21 value. Hour 5 minute 30 is earlier than hour 21 minute 0, so the test returns nonzero only when the clock is at or after hour 5 minute 30 and still before hour 21 minute 0. 0x004578c0 starts from the value 1 and clears it to 0 when that test returns nonzero. When the new value differs from the dword at 0x00b05f18, it stores the new value and calls 0x00460c30. 0x00457770 stores 1 at that dword first, and stores 0 there only when the same test returns nonzero. Neither function contains a string that says night. The dword is 0 from hour 5 minute 30 inclusive up to but not including hour 21 minute 0, and it is 1 from hour 21 minute 0 inclusive up to but not including hour 5 minute 30.

0x00460252 reads that dword and uses it as an index of a pair of dwords at base +0x18. These functions do not name which of the two dwords is the night sound id.

## Mist

Nothing selects mist by an integer. There is no direct call of 0x0067a990. The only absolute reference is the dword at 0x0081002c. 0x0067a5b0 stores that address at object +0. The rain constructor calls it at 0x00674684, the snow constructor at 0x00677487, and the sand constructor at 0x006791a7. Each passes the subobject at effect +0x1c. Rain and snow pass the texture textures\Weather\SnowMist01.blp. Sand passes textures\Weather\WeatherMistGrainy01.blp.

0x0067a7a0 loads the object's first dword and calls through it, which is 0x0067a990 when that dword is 0x0081002c. The only caller of 0x0067a7a0 is 0x0067b2be, inside 0x0067ae20. Jumps from 0x00677380, 0x006790b0, and 0x0067a520 enter 0x0067ae20. Each of those three returns without the jump when the byte at 0x00ca80c4 is zero. When that byte is nonzero, a compare of the byte at the effect object chooses which helpers run, and both sides still jump to 0x0067ae20 with the subobject at +0x1c. The weather-type switch does not call this spawn. 0x0067a770 also stores 0x0081002c and passes the type string .?AUMist@Mists@@.

## Far clip

This search did not find a cosine-of-half-FOV term outside the three fog functions already closed. The lighting note's fog section names the fraction times fog end and does not name a cosine.

## Two unnamed stores

0x006d48b0 returns 0x00ce9b60. The bridge at 0x006c5f50 calls it, calls 0x006424c0 on the game-time object at 0x00ce8538, and stores that return in the dword at 0x00ce9b60. It stores the result of 0x00643a70 in the float at 0x00ce9b64. It calls 0x00642320 on the same game-time object, converts that integer return to a float, and stores the float at 0x00ce9b68. The two source functions were already found to contain no name. The bridge does not add one.

## Gap results

- The numeric sun-elevation cutoff is still unknown. It is not in the named lighting functions. The lighting note's sun_direction_at has no address.
- The night-music clock compare is closed in 0x004578c0 and in 0x00457770. The dword at 0x00b05f18 is 0 from hour 5 minute 30 inclusive until hour 21 minute 0 exclusive, and 1 from hour 21 minute 0 inclusive until hour 5 minute 30 exclusive. Which index is the night sound id is still unnamed. 0x00460252 only uses the dword as an index.
- Mist is not selected by an integer. 0x0067a990 is the pointer at 0x0081002c, called from 0x0067a7a0 inside 0x0067ae20, and that routine is entered from rain, snow, and sand when the byte at 0x00ca80c4 is nonzero.
- The far-clip cosine near-bias is still unknown. This search did not find a cosine-of-half-FOV term outside the three fog functions already closed.
- The store is closed at 0x006c5f50: the dword at 0x00ce9b60 receives 0x006424c0, and the float at 0x00ce9b68 receives the float conversion of 0x00642320. Both results stay unnamed.
