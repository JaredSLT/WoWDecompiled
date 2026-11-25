# Nameplate click and frame dt

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" at https://github.com/samwhosung/wow-1121-client-internals. The distance test and the plate scale stay in [Presentation](presentation.md). This page records the click search and three computed dt values.

## Click rectangle

The world-text note stores a width on the string record at +0x2c. On the per-unit descriptor, +0x2c is the last of four string slots, not a hit size. The render driver is 0x006c8820 and builds quads. The label clip clamps a projected anchor to the screen rect, and the ortho builder takes a screen rect. Neither is a mouse test. A search of that note for a click, hit, or mouse test found none. The nameplate docs have no click test, and the search of this note is closed. No pixel size is stated.

## Computed dt

These three values are computed, not measured on a running client. The formula is the one in [Loop](loop.md). A signed millisecond gap is loaded with fild, multiplied by the dword at 0x00801360 (0.001), and stored with fstp of a 32-bit float. It is not narrowed to f32 before the multiply. [Movement, third pass](re3-move.md) closed that load, and [Loop](loop.md) matches it. The multiply uses IEEE-754 round-to-nearest-even at 53-bit precision, then that product is rounded to 32-bit the same way. The stub control value 0x0009001f is what selects that 53-bit precision.

The 0.001 in the products below is the binary64 value of that numeral. Loop also names memory bits 0x3a83126f for 0.001. Promoting that 32-bit value changes the float64 product, and for these three gaps it does not change the stored float32.

A gap of 16 ms has exact float64 bits 0x3f90624dd2f1a9fc, which is 0.01600000000000000033306690738754696212708950042724609375. The stored float32 has bits 0x3c83126f, which is 0.01600000075995922088623046875.

A gap of 250 ms has exact float64 bits 0x3fd0000000000000, which is 0.25. The stored float32 has bits 0x3e800000, which is 0.25.

A gap of -1, the signed result of a GetTickCount wrap of 0 minus 1, has exact float64 bits 0xbf50624dd2f1a9fc, which is -0.001000000000000000020816681711721685132943093776702880859375. The stored float32 has bits 0xba83126f, which is -0.001000000047497451305389404296875.

## Gap results

- The nameplate hit test is in [Nameplates, fourth pass](re4-plate.md) and [Nameplates, fifth pass](re5-plate.md). No pixel size is stated.
- The dt samples for gaps 16 ms, 250 ms, and -1 are computed, not measured on a running client. The signed millisecond gap is loaded with fild, multiplied by the dword at 0x00801360 (0.001), and stored with fstp of a 32-bit float. It is not narrowed to f32 before the multiply. [Loop](loop.md) and [Movement, third pass](re3-move.md) record that load.
