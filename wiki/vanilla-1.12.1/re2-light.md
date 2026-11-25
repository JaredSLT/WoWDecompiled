# Light holes

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Read from this WoW.exe and from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" (lighting and game time) at https://github.com/samwhosung/wow-1121-client-internals. Addresses already listed in [View](re-view.md) are not repeated.

## Day and night param

The colour-table builder at 0x006d2260 does not compare a sun elevation when it chooses the night Light param. The gather at 0x006d6ab0 only returns the param id at row +0x1c plus four times the index it was given. That index is 1 when the low four bits of the dword at 0x00c7f288 are 0 or 1, and it is 0 when that dword is 0xf. The executable does not name those values night or day. When the float at 0x00ce9bcc is greater than 0, the index-1 path also gathers index 3 and the index-0 path also gathers index 2. Low four bits 2 and 3 are not one of the five slots: they use LightParams id 7 and id 6 when the max id is at least that id. Index 4 is not chosen by 0x00c7f288. 0x005de9c0 stores 4 at 0x00ce9bb0 when bit 4 of the dword at the unit view plus 8 is set, and the default value -1 skips that gather. 0x00672470 is what returns the dword. The same builder does clamp the float at 0x00ce9b80 to the closed range from -30 through 0, and only when the saved state dword is 1, and that clamp feeds a fog-colour weight. It does not pick the param. No other float compare in that builder, or in the gather, is an elevation cutoff.

## Night music

Which hour selects night music is closed in [Light, third pass](re3-light.md). The dword at 0x00b05f18 is 0 from hour 5 minute 30 inclusive until hour 21 minute 0 exclusive, and 1 otherwise in that complementary window.

## Weather type

The frame driver at 0x0067be40 reads the type at object +0x20 and counts it down from that value. 1 calls the rain constructor at 0x00674620 and stores the result at +0x28. 2 calls the snow constructor at 0x00677420 and stores the result at +0x2c. 3 calls the sand constructor at 0x00679140 and stores the result at +0x30. After that switch the type field is set to -1. The value 0 reaches the same tail and calls none of those three constructors. The mist spawn at 0x0067a990 is not a case of this switch. SetWeather at 0x0067baf0 accepts a type from 0 through 3, so 0 is legal, and this switch still does not show what 0 or mist builds.

## Fog start

The weight clamp at 0x006d4500 does not touch fog. It stores the lesser of 1 and density times 4. The fog writer at 0x006cee30 takes the lesser of the float at 0x00ce9c50 and the float at 0x00ce9b94 as the pushed end, then multiplies the float at 0x00ce9c54 by that end and stores the product as the pushed start. The pusher at 0x0066ff20 copies the three fog values already stored and adds no term. The only direct store found for the float at 0x00ce9b94 is a zero written at 0x006d1c28. The far-clip cosine and the near-bias are in [Fog distance](re5-fog.md). The cosine store is in 0x00681070, and 0x0066ff60 does not apply it.

## Opcode 0x43

Both handlers read one field. The reader at 0x00418eb0 copies four bytes and advances the cursor by four, and the handlers call it once. The integer is then passed to the packed-date unpacker at 0x00642c30. 0x006c6010 hands that unpack to 0x006436c0 with a leading 0 and does not call the bridge. 0x006c6120 hands it to 0x006434d0 with a leading 1 and then calls the bridge. No second field is read.

## Two unnamed stores

The dword at 0x00ce9b60 and the float at 0x00ce9b68 stay unnamed. The notes call the first the day/night object and do not name the value written there, and they do not name the float beside the clock. The writers at 0x006424c0 and 0x00642320 contain no name for either result.

## Gap results

- The numeric sun-elevation cutoff: the param index in 0x006d2260 comes from the dword at 0x00c7f288, and the -30 clamp there does not select it. [Light, fourth pass](re4-light.md) finished the writer search. Those functions do not compare a sun elevation.
- Night music hours are closed in [Light, third pass](re3-light.md). The dword at 0x00b05f18 is 0 from hour 5 minute 30 inclusive until hour 21 minute 0 exclusive, and 1 from hour 21 minute 0 inclusive until hour 5 minute 30 exclusive.
- Weather type 1 is rain, 2 is snow, and 3 is sand, from the switch in 0x0067be40. Type 0 selects none of those constructors. Mist is not a weather integer ([Light, third pass](re3-light.md)).
- Fog start in 0x006cee30 is the sub-1 float times the lesser of the sub-0 float and the float at 0x00ce9b94. The far-clip cosine is in [Fog distance](re5-fog.md), stored by 0x00681070, and 0x0066ff60 does not apply it.
- Opcode 0x43 is closed as one 4-byte integer, read by 0x006c6010 and by 0x006c6120.
- The dword at 0x00ce9b60 and the float at 0x00ce9b68 are still unnamed.
