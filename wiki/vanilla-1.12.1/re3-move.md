# Step-up returns and the dt load

Read the guide chapter first: [How the game works](guide/00-read-this.md).

The collision note, the core note, and the overview note in WoW 1.12.1 Client Internals (https://github.com/samwhosung/wow-1121-client-internals, CC BY 4.0) supply the step-up returns, the param-scale writer, and the per-frame dt multiply. What follows was checked against this tree's WoW.exe and rewritten. Closed step-rise, falling tilt, pitch clamp, and engine-random facts are not repeated.

## What 0, 1, and 2 do

0x00636100 is 1296 bytes. It returns 0, 1, or 2. The compares do not name those three results. They are not a clean step, a partial step, or a blocked step.

0 is never moved into eax. It is the value still there when 0x00632ba0 returns 0, and the function returns at once. That happens at 0x0063623c, 0x006362da, 0x00636349, 0x006364b8, and 0x00636570. None of the five writes back the live position copied from movement +0x10 at entry. The sweep before 0x006362da has just stored the three floats 0, 0, and the bits 0x3f800000. The sweep before 0x00636570 has just stored 0, 0, and the bits 0xbf800000. The sweep before 0x00636349 runs after the fourth stack float is added to the live Z at movement +0x18.

1 is written in two places, and they are not the same situation. At 0x006362ef it is written when the sweep that stored 0, 0, and the bits 0x3f800000 has returned nonzero, and the absolute value of the fourth stack float is strictly below the epsilon float at 0x008029d4 (bits 0x34800000). That return does not write the saved position back. At 0x006365d1 it is written only after the three saved live-position dwords are stored through edi. One way there is that the local at ebp-0xc is not strictly greater than the float at movement +0xb0. The other way is that the sweep which stored 0, 0, and the bits 0xbf800000 returns nonzero, the hit index is not the dword at 0x00c4e530, the hit Z is strictly less than or equal to the float at 0x0080dffc (bits 0x3f248dbb), and 0x00635f80 returns 0.

2 is written only at 0x00636604, and only after those same three saved dwords are stored through edi. If bit 0x04000000 is clear in the flags at movement +0x40, the saved live Z is also stored at movement +0x80. This return is reached from that same downward sweep when the hit index equals the dword at 0x00c4e530, or the hit Z is strictly greater than the float at 0x0080dffc or that compare is unordered, or 0x00635f80 returns nonzero.

The collision note lists the passes inside this function and says it returns 0, 1, and 2. It still does not name the three, and these compares do not either.

## Second call

The second call is inside 0x006367b0. af gives that entry, and the function is 2437 bytes, through 0x00637135. It is the same function as the compare at 0x00636b6e. At 0x00636f08, after the call at 0x00636f03, eax is reduced by edi.

edi is the register. xor edi, edi at 0x00636e0b clears it, and nothing writes edi again before the subtract. 0x00636100 saves edi and restores it, so the subtracted value is 0.

A zero difference jumps to 0x00637129, the same epilogue the first call uses after subtracting the immediate 0. The next decrement, landing on zero, jumps to 0x00636e6d and does not set bit 0x04000000. One further decrement, landing on zero, ors bit 0x04000000 into the flags at movement +0x40. Any other difference jumps away without that or. With edi holding 0, the split is still 0, then 1, then 2.

## The two floats passed to the writer

The only call to 0x006174b0 found by a reference search is 0x0060b3e4, inside 0x0060b270 (426 bytes). ecx is the unit plus 0x9a8, the movement block. The writer multiplies the first stack float by the third. This caller passes them as follows, and does not name either a radius.

The first stack float is the dword at the second looked-up record plus 0x38. If the absolute value of that float, or of the float at the same record plus 0x3c, is strictly below the float at 0x008026bc, the function formats the text at 0x00860fe8, NOCOLLISIONBOX, and does not reach the writer. That failure text is the only label those two fields get.

The third stack float is a local. It starts as the float returned by the virtual call at slot 0x1c. If that float is strictly below the float at the first looked-up record plus 0x10, the local is replaced by the record float. If the absolute value of the local is strictly below the same epsilon, the function formats the text at 0x00860ffc, ZEROSCALEUNIT, and does not reach the writer. The caller treats this argument as a scale and gives it no other name.

## The dt multiply

0x00420f70 is 113 bytes. When the dword at the context plus 0x2c equals 1, it returns without touching the x87 stack. Otherwise it calls 0x0042c010, subtracts the previous tick at context plus 0x40, and stores that signed difference in the dword at ebp-4. Nothing branches on the subtract.

The x87 sequence is an integer load, one multiply, and a 32-bit store. fild reads the dword at ebp-4. That is not fld, and the difference is not written out as a float before the multiply. fmul then multiplies by the dword at 0x00801360, bits 0x3a83126f. No fstp and no fld sit between that fild and that fmul. fstp then writes a dword to ebp-0xc.

The memory operand of the multiply is 32 bits wide. The product stays on the x87 stack until the fstp, which rounds it to 32 bits. Loop already records that this multiply runs under the 53-bit control word, so the stack multiply is the 64-bit one, not a 32-bit multiply of a gap narrowed first.

Loop says the millisecond gap is widened to float64 before the multiply by 0.001, and that 0x00420f70 loads the signed difference and multiplies by the dword at 0x00801360. That sentence matches these instructions. World quotes a note that loads the gap as float32 and multiplies in float64. That sentence does not match. There is no float load of the gap.

## Gap results

- Returns 0, 1, and 2 stay unnamed. [Movement formulas](re7-move.md) records the compares. They do not say clean, partial, or blocked.
- The float at 0x0080dffc, bits 0x3f248dbb, is the float32 of cos(50°). The executable does not name it. [Movement formulas](re7-move.md).
- The looked-up record floats at plus 0x38 and plus 0x3c stay unnamed. [Movement formulas](re7-move.md) records where each is stored. A near-zero value of either formats NOCOLLISIONBOX. The third argument is a scale only in the sense that a near-zero value formats ZEROSCALEUNIT.
- The dt load is not still open. The integer is widened by fild, multiplied by the dword at 0x00801360, and stored with fstp of a dword. No executed tick pair was taken.
