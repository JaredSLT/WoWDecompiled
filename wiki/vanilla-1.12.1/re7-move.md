# Movement formulas

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. These are the expressions the earlier collision pages left unprinted. No names were added for values the executable does not name.

## Step rise and falling sweep

In 0x00633840 the walking step rise is the greater of two values. One is the return of 0x00617430 times the float at 0x0080e008, bits 0x3f988b62, the float32 of tan(50°). The other is the float at movement +0xb0 plus the float at 0x0080dfec, bits 0x3ab60b61, the float32 of 1/720. The height-times-tangent side is kept only when it is strictly greater. Otherwise, including equality, the sum with +0xb0 is kept.

0x00617430 is not that radius. It returns the float at movement +0xb8, or 2.0 when its unit test returns 0. The same +0xb0 is what the sweep adds and subtracts on live X and Y when it first writes the box at 0x00c4e5a0. Half of the CreatureModelData field at +0x38, times the display scale, is what 0x006174b0 stores at movement +0xb0. The field at +0x3c, times the same scale, is stored at movement +0xb4. The executable does not name those two columns. A near-zero value of either one formats NOCOLLISIONBOX. The row is 0x40 bytes and 0x10 columns, loaded from CreatureModelData.dbc. The index comes from CreatureDisplayInfo.dbc.

On the falling path, bit 0x2000 of the flags at movement +0x40 scales the direction by the first stack float, and that product's Z is reduced by the return of 0x007c6140. The swept box is replaced by its union with the same box translated by that displacement. If bit 0x40000000 is also set, minimum Z loses 1.0. The slope-tilt term is the adjusted Z times the float at 0x0080e010, bits 0xbf988b62, the float32 of −tan(50°). When that product is strictly greater than 0, minimum X and minimum Y lose it and maximum X and maximum Y gain it. Because the constant is negative, the product is positive only when the adjusted Z is negative, and the growth is the absolute adjusted Z times tan(50°). 0x007c5f00 zero-extends its stack dword, multiplies that integer by the float at 0x00801360, bits 0x3a83126f, the float32 of 0.001, and calls 0x007c5e70. If bit 0x2000 is clear, 0x007c6140 returns only that value. If the bit is set, it returns that value plus live Z at movement +0x18 minus the float at movement +0x7c. On the falling path the stack dword is movement +0x78 plus the time argument.

Inside 0x007c5e70 the time argument is dt in seconds. Bit 0x20000000 selects the cap: set uses the float at 0x0087d898, bits 0x40e00000, which is 7.0, and clear uses the float at 0x0087d894, bits 0x4270978e. Let v be the float at movement +0xa0. A v strictly greater than the cap is replaced by the cap. Let g be the float at 0x0081da58, bits 0x419a542f. Half of that value is the float at 0x0081da60, bits 0x411a542f, and its reciprocal is the float at 0x0080e020, bits 0x3d54536a. If v plus g times dt is less than or equal to the cap, the return is (v plus half times dt) times dt. If that sum is strictly greater than the cap, or the compare is unordered, t is (cap minus v) times the reciprocal, and the return is (dt minus t) times the cap plus (v plus half times t) times t.

## Step-up compare

The float at 0x0080dffc, bits 0x3f248dbb, is the float32 of cos(50°). The executable does not name it. Inside 0x00636100, a hit-record float at +8 that is strictly greater than this constant, or an unordered compare, returns 2. Less than or equal falls through to the land probe, and a zero return from that probe returns 1. The three results stay unnamed.

0x006351a0, 0x00635450, and 0x00635600 do not test bit 0x04000000.

## Spline progress

The sampler is 0x007c5490, on the descriptor at movement +0xa4. It does not divide by +0x18, +0x1c, or +0x20. The integer argument minus the integer at +0x1c is stored at +0x20 and is the elapsed time. If +0x24 is 0, or the elapsed time is not below +0x24, the progress is 1. A negative elapsed time stores progress 0. Otherwise the progress is the float of the elapsed time divided by the float of +0x24. Facing at movement +0x1c is atan2 of the sampled Y and X.

A second quotient runs only when the movement flags lack bit 0x200000 and the dword at descriptor +0x18 has bit 0x200. It is the float of (elapsed + 1000) divided by the float of +0x24, clamped to [0, 1].

## Catmull-Rom and the frame

The live weights, for controls C[seg] through C[seg+3], are:

w0 = −0.5 t³ + t² − 0.5 t

w1 = 1.5 t³ − 2.5 t² + 1

w2 = −1.5 t³ + 2 t² + 0.5 t

w3 = 0.5 t³ − 0.5 t²

The sample is w0*C[seg] + w1*C[seg+1] + w2*C[seg+2] + w3*C[seg+3]. Mode 0 at curve +0x28 is the chord from control seg+1 to control seg+2. Any other mode uses the cubic.

The tangent weights are the derivatives: d0 = −1.5 t² + 2 t − 0.5, d1 = 4.5 t² − 5 t, d2 = −4.5 t² + 4 t + 0.5, d3 = 1.5 t² − t. The frame builder writes the tangent at output +0x00, the normal at +0x10, and the binormal at +0x20. The normal is (−Ty, Tx, 0), normalized in XY when that length is at least 2⁻²². The binormal is T × N. A separate builder uses the Bézier weights (1−t)³, 3t(1−t)², 3t²(1−t), and t³.

## Prism indices

Inside 0x00631be0 the face indexes are five quads and then four triangles, vertices 0 through 8. The quads are 1 2 6 5, 3 4 8 7, 2 3 7 6, 4 1 5 8, and 5 6 7 8. The triangles are 0 1 2, 0 3 4, 0 2 3, and 0 4 1.

## Update-block skip

0x0047eb10 adds to a data-store cursor. After the flags dword is consumed the count starts at 0x14. Bit 0x02000000 replaces 0x14 with 0x2c. Bit 0x00200000 adds 4. The next add is 4, or 0x14 when bit 0x00002000 is set. Bit 0x04000000 then adds another 4. That extra 4 is one float on the movement-info tail inside the update-block skip, not a separate opcode. The caller 0x0047ede0 then skips another 0x18 bytes, the six speeds, regardless of this bit.

## Bit 0x04000000 outside the skip

0x00636d10 is a block inside 0x006367b0, not its own function. A clear bit 0x04000000 writes nothing. A set bit also writes nothing unless the stack float at ebp−0x54 is strictly greater than the float at 0x008026bc, bits 0x35800000, and the collision height plus the float at movement +0x80 is strictly below live Z plus that stack float. An unordered compare leaves the same way. On the continuing path the stack float at ebp−4 is multiplied by (height plus movement +0x80 minus live Z) divided by ebp−0x54. If the absolute value of that numerator minus ebp−0x54 is strictly below the same small float, the block stores 1 at ebp−0x20. If the updated ebp−4 is then strictly below the float at 0x00801360, bits 0x3a83126f, it stores 1 at ebp−0x30. The block does not write the movement object.

0x006334a0 stores 0 through its output pointer before any test. Its only movement-flag test is bit 0x04000000. A zero return from 0x005fa550 compares the hit-record float at +8 with the float at 0x0080e000, bits 0x3e31d0d4. A nonzero return compares it with the float at 0x0080dffc, bits 0x3f248dbb, the float32 of cos(50°). The record is the hit index times 0x34 plus the pointer at 0x00c4e534. If that float is strictly above the chosen constant, or the compare is unordered, a nonzero return from 0x006335d0 clears the bit and the function returns 1. The output dword stays 0. An ordered value greater than or equal to 0.0 that is not above the constant returns the flags masked with 0x04000000 and does not change the bit. A strictly negative value, or an unordered compare against 0.0, calls 0x006333d0. A zero return from that call returns the masked flags. A nonzero return sets the output dword to 1 and clears the bit when the bit is set. It then compares the negation of hit-record +8 with cos(50°). Less than or equal returns 0. Greater, or unordered, returns 1.

0x00635c00 tests the same bit and returns its first pointer. Let H be the return of 0x00617430. When the integer argument is nonzero, the third input float is less than or equal to cos(50°), and the squared length of the last vector is not strictly below the float at 0x008029d4, bits 0x34800000, the three floats are replaced by the negation of that vector. The quotient is the dot of that triple with the direction, times the float through the third pointer. If the absolute value of the third component is strictly below that small float, the quotient is the bits 0xff7fffff when the dot is strictly below 0, and 0x7f7fffff otherwise. Otherwise the quotient is the dot divided by the third component. If the bit is set and the quotient is strictly below 0, the third pointer's float becomes 0 and the chosen Z is H. Otherwise, if H is strictly below the quotient, that float becomes H divided by the quotient times its old value and Z is H. If the quotient is strictly below −H, that float becomes the negation of H divided by the quotient times its old value and Z is −H. Otherwise the float is left alone and Z is the quotient. The first two output floats are 0. The third is Z.

## Idle delay and the deferred node

0x00420c00 and 0x00422540 use the same delay. S is the tick from 0x0042c010 saved before the frame body. L is the dword at context +0x40. A is context +0x48 and B is context +0x4c. Construction writes the same argument to both, after replacing a value below 1 with 1. B is not an arithmetic bound. It is only compared with A.

If bit 2 of the flags at context +0x44 is set, the delay is 0. Otherwise G is the return of 0x00428720. That return is 0xffffffff when the count at context +0x1f8 is 0. Otherwise it is the due time at +0x10 of the first timed-callback record minus S, and a negative difference becomes 0. U is G when A equals B, and A when they differ. R is L minus S plus A, replaced by 0 when that sum is negative. The delay is the unsigned minimum of U and R. The due time is S plus that delay.

The deferred node has no single compile-time size. 0x00424cd0 raises a count of 4 or less to 4 and asks the heap for that count plus 0x10, so the smallest request is 0x14. Node +0x00 is the size the heap reports. +0x04 and +0x08 are the link words. +0x0c is the category. +0x10 is the payload, and the copy length is the original byte count.

The image dword at 0x00883f0c is 0. The image dword at 0x00883ec0 is 0. Both sit in the zero-fill tail of .data.
