# Swept step and engine random

Read the guide chapter first: [How the game works](guide/00-read-this.md).

These five holes are from the collision and math notes in WoW 1.12.1 Client Internals (https://github.com/samwhosung/wow-1121-client-internals, CC BY 4.0), checked against this tree's WoW.exe. Entry points and sizes already written in Simulation and World are not repeated.

## Step rise

The value added to 1/720 in the walking step-rise is the float at movement +0xb0. It is not collision height. Collision height stays the float at movement +0xb8, or 2.0, and that product with tan of 50 degrees is the other side of the max.

0x00633840 loads +0xb0, adds the float at 0x0080dfec (bits 0x3ab60b61), and keeps the greater of that sum and collision height times the float at 0x0080e008 (bits 0x3f988b62). The collision note calls +0xb0 a param scale and does not call it a radius. The writer 0x006174b0 is 110 bytes. It stores one half of the first stack float times the third stack float into +0xb0. Those two arguments are not named here.

## Falling tilt

On the falling arm of 0x00633840, bit 0x2000 of the flags at movement +0x40, the tilt is a vertical term times the negation of tan of 50 degrees. The direction floats at the third, fourth, and fifth stack slots are scaled by the first stack float and stored by 0x004549a0, which is 26 bytes. That constructor writes the first stack float to +0, the second to +4, and the third to +8, so the scaled Z is the fifth stack float times the first. A transport path can replace those three direction floats before this tail. The same tail then runs.

If the falling bit is set, that scaled Z is reduced by the positive fall displacement 0x007c6140 returns. The argument is the dword at movement +0x78 plus the second stack float. The difference is multiplied by the float at 0x0080e010 (bits 0xbf988b62). When the product is greater than 0, min X and min Y of the box at 0x00c4e5a0 and 0x00c4e5a4 lose the product, and max X and max Y at 0x00c4e5ac and 0x00c4e5b0 gain it. When the product is not greater than 0, those four edges stay. The compare is against the float 0 at 0x007ffd74.

## Pitch clamp time

clampTime is not a movement field. In 0x007c4fd0 it is a local. Pitch is the base at +0x54 plus the pitch rate times the first stack float. The pitch rate is the return of 0x007c5c90. The reciprocal is the float 1 at 0x007ff9d8 divided by that rate. If the pitch is above the float at 0x00808acc (positive half pi, bits 0x3fc90fdb), clampTime is the excess times that reciprocal. If the pitch is below the float at 0x0080c5e4 (negative half pi, bits 0xbfc90fdb), clampTime is the signed distance above that lower bound times the same reciprocal. Otherwise clampTime is 0.

The output Z is then changed only when the absolute value of clampTime is not strictly below the float at 0x008026bc (bits 0x35800000, 2 to the -20). Inside that gate, Z gains clampTime times the speed at +0x84 when the clamped pitch is strictly within that same epsilon of positive half pi. Otherwise Z loses clampTime times that speed. The same local is also subtracted from the first stack float before the turn angle. No offset holds it.

## Step-up results

0x00636100 still returns 0, 1, and 2 with no names. The walk resolver's compare at 0x00636b6e leaves through the resolver epilogue when the return is 0. When the return is 2 it sets bit 0x04000000 in the flags at movement +0x40. The remaining return does not set that bit. A second call, at 0x00636f03, subtracts a register before a similar split, and that register was not fixed in the window. The collision note does not name the three results, and this compare does not either.

## Engine random

CRandom::uint32 at 0x004531e0 rotates three of the four table dwords it xors. The rotate distances are 1, 2, and 3. Distance 1 is a shift of 0x1f, a double, and an or. Distance 2 is the immediates 2 and 0x1e. Distance 3 is the immediates 3 and 0x1d. The fourth table dword is xored with no rotate. Three later shifts by 8 only pack the next state dword. They are not rotates. The xor is added to the first state dword.

Uniform at 0x0044f270 builds each sample from that uint32. It keeps the low 23 bits with 0x007fffff, forces the bits 0x3f800000, and reads that as a float in the half-open interval from 1 to 2. If the uint32 is negative, the sample is the float 2 at 0x00801628 (bits 0x40000000) minus that float. If the uint32 is not negative, the sample is that float minus 2.

## Gap results

- Step-up results 0, 1, and 2 stay unnamed. 0x00636100 returns them. The compares are in [Movement formulas](re7-move.md). The walk resolver separates 0 and 2, and 2 sets bit 0x04000000 in the flags at +0x40. The executable names none of the three.
