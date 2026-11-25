# Nameplate mouse test

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Rewritten from the CC BY 4.0 notes "WoW 1.12.1 Client Internals" at https://github.com/samwhosung/wow-1121-client-internals. The distance test and the plate scale stay in [Presentation](presentation.md). This page is the executable search for a mouse test. The search of the world-text note stays closed.

## Strings

A string search for NamePlate hits two data strings. .?AVCGNamePlateFrame@@ is at 0x00860f44. The source path E:\build\buildWoW\WoW\Source\Ui\NamePlateFrame.cpp is at 0x0087da60.

The only code reference to the type string is 0x00604f19. That site walks the list at 0x00c4d920, calls virtual slot 0, then passes the type string to 0x00646430. Nothing beside that string registers a click callback. The source path is the assert name inside the constructor 0x007cb250, at line 0x2e, and inside 0x007cb950, at line 0xb3. Neither site registers a click callback.

## Frame test

0x007cb250 stores vtable 0x0081de50 on the new object. Slot +0x3c of that table is 0x007cba30.

0x007cba30 returns 0 without reading a point when the dword at 0x00cecac0 is nonzero, bits 0x60 of that dword are set, and bits 0x878e are clear. Any other combination of those tests calls 0x0076b320.

0x0076b320 copies the floats at argument +0x24 and argument +0x28 and passes that point to 0x0076b020. The value 0x0076b020 returns is the value returned to its caller.

0x0076b020 returns 0 when bit 0 of the byte at frame +0x60 is clear. [UI](ui.md) names that bit the rect-cache valid bit. When that bit is set and bit 0x2000 of the dword at frame +0xb4 is clear, the point is accepted only when its first float is at least frame +0xdc and at most frame +0xe4, and its second float is at least frame +0xd8 and at most frame +0xe0. A point outside that range returns 0. A point inside returns 1.

When bit 0x2000 is set, those four frame fields are mixed with the 16 bytes at a parent's +0xd8 before the point is compared. The mix is stated under Parent edges.

## What the render path stores

0x006c7cc0 does not store four edges. It projects through 0x00483ee0, clamps with a screen rect that stays on the stack, and passes four corner floats to 0x00509520. The object stores at the end are three dwords at +0x30, +0x34, and +0x38. Those are not a hit rectangle. The width on a string record at +0x2c is still not a hit size.

0x00482d70 does not store a rectangle. It fills two identity matrices on the stack, calls 0x006c7900, and returns.

The plate object keeps a projected pair at +0x508 and +0x50c. 0x006086e0 writes that pair from the projection out-buffer. The edge test does not read those two fields. No pixel width or height is stated.

## Where the four edges are written

0x007cb250 stores the layout vtable 0x0081de24 at the new object +0x24. Slot 0 of that table is 0x0076b580. [UI](ui.md) names geometry slot 0 as the rect apply. 0x0076b580 calls 0x00768cf0, then writes the four mouse fields.

The layout object sits at frame +0x24, so the four stores at layout +0xb4, +0xb8, +0xbc, and +0xc0 are frame +0xd8, +0xdc, +0xe0, and +0xe4. The solved rect is the cache at layout +0x40. [UI layout](re-ui.md) records that 0x00768d20 copies the four floats from 0x00767a20 into layout +0x40, +0x44, +0x48, and +0x4c. That page does not name the four slots. The names below follow from which slot is combined with which hit-rect inset on [the third UI page](re3-ui.md): cache +0x40 with the bottom inset, +0x44 with the left inset, +0x48 with the top inset, and +0x4c with the right inset. layoutScale is layout +0x58, which is frame +0x7c. The other four inputs are the hit-rect fields 0x0076b1b0 writes, at frame +0xe8, +0xec, +0xf0, and +0xf4.

0x0076b580 stores frame +0xd8 as the bottom edge plus frame +0xe8 times layoutScale. It stores frame +0xdc as the left edge plus frame +0xec times layoutScale. It stores frame +0xe0 as the top edge minus frame +0xf0 times layoutScale. It stores frame +0xe4 as the right edge minus frame +0xf4 times layoutScale. Anchors are not copied into these four fields.

## Parent edges

When bit 0x2000 of frame +0xb4 is set, 0x0076b020 reads the parent at frame +0x9c and keeps walking +0x9c while that parent's +0xb4 still has bit 0x2000. A null parent returns 0. The parent that lacks the bit supplies the 16 bytes at its +0xd8. The lower edges that survive are the greater of the two values: frame +0xd8 against that parent's +0xd8, and frame +0xdc against that parent's +0xdc. The upper edges that survive are the lesser of the two values: frame +0xe0 against that parent's +0xe0, and frame +0xe4 against that parent's +0xe4. 0x004ef370 only writes those four chosen floats over the local copy of the parent rect. The point is then compared with that tighter rect.

## Point argument

0x007660d0 is one caller of slot +0x3c. It passes a stack object that 0x00766f70 fills from the caller's ecx. The floats at +0x24 and +0x28 of that object are the pair 0x0041ad80 receives from that ecx object's +0x14 and +0x18. [Glue and nameplates](re7-ui.md) shows those two floats are the divided client cursor. 0x0041ad80 multiplies the first by the float at 0x00832a44 and the second by the float at 0x00832a48. Those two globals are the 2D scales named on the world page.

## Gap results

- 0x0076b580 writes the four edges. They are the solved rect at layout +0x40 through +0x4c, bottom, left, top, and right, adjusted by the hit-rect fields at frame +0xe8, +0xec, +0xf0, and +0xf4 and by layoutScale. 0x006c7cc0 and 0x00482d70 do not write them.
- The two floats at argument +0x24 and +0x28 are the divided client cursor. [Glue and nameplates](re7-ui.md) records the divide.
- The dword at 0x00cecac0 is not named. The masks 0x60 and 0x878e are not named.
- When bit 0x2000 is set, the tested rect keeps the greater lower edge and the lesser upper edge of the frame and the parent that lacks the bit.
- No pixel size is stated.
