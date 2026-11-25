# Animation gates

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The calls of 0x005fe2f0 are on [Animation ids](re7-anim.md). The blend after a clear of -1 is on [Animation blend](re8-anim.md). The executable does not name the offsets below.

## Gate in 0x005fe2f0

0x005fe2f0 saves ecx in ebx. The call at 0x005fe2fe enters 0x00614e90. That function is three instructions. It loads the dword at ecx plus 0xe4, masks it with 4, and returns. It takes no stack argument. ecx is still the incoming object. A zero result jumps to 0x005fec29.

A nonzero result sets ecx back to ebx and calls 0x00614ef0. That function loads the same dword and masks it with 2. A nonzero result jumps to 0x005fec29.

Both the dword at ebx plus 0xdc and the dword at ebx plus 0xd8 are compared with 0. Either zero jumps to 0x005fec29. The first call of 0x007103d0 uses ecx equal to ebx plus 0xdc when that dword is nonzero, and ebx plus 0xd8 otherwise. The two stack dwords are 0 and 0. A zero return jumps to 0x005fec1b. The second call uses ecx equal to ebx plus 0xd8 and the same two zeros. A zero return jumps to 0x005fec1b.

0x005fec1b compares the stack dword at ebp plus 8 with -1. Not equal stores that dword at ebx plus 0xd64. The return is ret 4. 0x005fec29 returns with ret 4 and does not store.

On the continuing path, ebx plus 0xd64 is stored as -1. esi becomes the stack dword at ebp plus 8. The dword at ebx plus 0x110 is loaded, and the dword at that pointer plus 0x40 is compared with 0. Signed greater skips the next call. Otherwise ecx is ebx, the stack dword is esi, and 0x005fda90 is called. A zero return jumps to 0x005fec29.

The next instruction loads the dword at ebx plus 0xd58 and tests it with 0xc0000. Nonzero jumps to 0x005fec29. test ah, 0x20 is bit 0x2000 of that dword. When the bit is set, 0x005fda90 runs again with ecx equal to ebx and the same stack dword, and a zero return jumps to 0x005fec29.

esi equal to 0x39 or 0x3a calls the virtual at ebx plus 0x98 twice. ecx is ebx. The first call's stack dwords, nearest first, are 0 and 0. The second call's are 1 and 0. Both returns 0 store 0x76 at ebp plus 8. Any other pair pushes the first return, calls 0x005fc390 with ecx equal to ebx, turns that eax into 0 or 1, adds 0x39, and stores the sum at ebp plus 8.

0x005fe1f0 is then called with ecx equal to ebx. The three stack addresses, nearest first, are ebp minus 0x128, ebp minus 0xb4, and ebp minus 0x10c. The dword at ebp minus 0x10c equal to -1 is replaced with the dword at ebp minus 0xb4, and edx is 0. Any other value sets edx to 1. Those two values are stored at ebp minus 0x8 and ebp minus 0x10.

The byte at ebx plus 0xd58 is tested with 0x20. The clear path is 0x005fe48e. It stores -1 at ebx plus 0xd60. A nonzero dword at ebx plus 0xd20 is passed to 0x0060e550 with ecx equal to ebx. The stack dwords, nearest first, are the address of ebx plus 0xd1c and that old dword. ebx plus 0xd20 is then stored as 0.

ebp minus 0xc is stored as 0x3f800000 and ebp minus 0x40 as 0. 0x004078e0 is called three times: ecx equal to ebp minus 0x158 with one stack 0, ecx equal to ebp minus 0x14c with one stack 0, and ecx equal to ebp minus 0x20 with two stack zeros. The third return is pushed and 0x004b1df0 is called with ecx equal to ebp minus 0x140.

0x00711a20 is called with ecx equal to ebx plus 0xdc, or ebx plus 0xd8 when that first dword is zero. The stack dwords, nearest first, are esi, 0, and ebp minus 0x164. The float at ebp minus 0x15c is compared with the 0.0 at 0x007ffd74. Equal, below, or unordered jumps to 0x005fe614. Strictly above calls 0x005fee80 with ecx equal to esi. A zero return jumps to 0x005fe614. A nonzero return calls 0x007c4c90 with ecx equal to ebx plus 0x9a8 and one stack 0, divides by the float at ebp minus 0x15c, and stores the result at ebp minus 0xc. A dword at ebp minus 0x160 equal to 0 jumps to 0x005fe614. A greater dword calls 0x00711fe0 on the same plus 0xdc or plus 0xd8 pointer. The stack dwords, nearest first, are -1 and ebp minus 0x98. Two more calls of 0x004078e0 use ecx equal to ebp minus 0xe4 and ecx equal to ebp minus 0xd8, each with one stack 0. ebp minus 0x20, ebp minus 0x1c, and ebp minus 0x18 are stored as 0. ecx equal to ebp minus 0x20 is pushed and 0x004b1df0 is called with ecx equal to ebp minus 0xcc.

The same plus 0xdc or plus 0xd8 pointer is passed to 0x00711a20 again at 0x005fe5d8. The stack dwords, nearest first, are the dword at ebp minus 0x98, the dword at ebp minus 0x94, and ebp minus 0xf0. The float at ebp minus 0xe8 is compared with 0.0. Equal, below, or unordered skips the divide. Strictly above, and the dword at ebp minus 0xec unsigned above 0, multiplies the dword at ebp minus 0x90 by the dword at ebp minus 0x160, divides by the dword at ebp minus 0xec, divides that quotient by the dword at ebp minus 0x160, and stores the remainder at ebp minus 0x40.

Bit 0x10 of ebx plus 0xd58 is stored at ebp minus 0x7c, bit 0x40 at ebp minus 0x14, and bit 0x20 at ebp minus 0x4. Seven dwords are copied from ebp minus 0x128 to ebp minus 0x98, from ebp minus 0xb4 to ebp minus 0x3c, and from ebp minus 0x10c to ebp minus 0x5c. ebp minus 0x110, ebp minus 0x9c, and ebp minus 0xf4 are stored as 0. ebp plus 8 is stored at ebp minus 0x78, ebp minus 0x40 at ebp minus 0x70, and ebp minus 0xc at ebp minus 0x6c. ebp minus 0x74 is stored as -1 and ebp minus 0x60 as 1.

The byte at ebx plus 0x9e8 is tested with 0x30. A hit stores 1 at ebp minus 0xc. A miss tests bits 0x1800 of the dword at ebx plus 0xd58. A hit stores 1 there. A miss stores 0.

The dword at ebx plus 0x110, plus 0x228, equal to 0, together with bit 0x400 clear in that same dword, clears edi. 0x005fed90 is called with ecx equal to the requested id. A nonzero return tests bits 0x1800 of ebx plus 0xd58, tests ebx plus 0x9e8 with 0x20003f, and calls the virtual at ebx plus 0xa4 with ecx equal to ebx and no stack dword. Any hit of those three jumps to 0x005fe73f. A miss, and a zero return from 0x005fed90, call 0x005fed70 with ecx equal to the requested id. The test of that return is at 0x005fe6fd. A nonzero return calls 0x005fcc10 with ecx equal to the dword at ebp minus 8. A nonzero return from that call jumps to 0x005fe73f. A zero return calls 0x005fde60 with no ecx reload and no stack dword. A nonzero return from that call jumps to 0x005fe73f. A zero return falls into 0x005fe716.

At 0x005fe716, ecx is esi and 0x005fcc10 is called. A zero return jumps to 0x005fe72f. A nonzero return loads the dword at ebx plus 0x118, then the dword at that pointer plus 0x40, and tests bit 0x2000. A set bit jumps to 0x005fe73f. At 0x005fe72f a zero edi jumps to 0x005fe74b, and that target leaves esi 0. A nonzero edi tests the dword at ebx plus 0x9e8 with 0x0020000f. Equal jumps to 0x005fe74b. Any other result is 0x005fe73f.

At 0x005fe73f the dword at ebp minus 4 is tested and esi is set to 1. A nonzero dword keeps that 1. A zero dword stores 0 in esi. ecx is then the dword at ebp plus 8 and 0x005fec40 is called. A nonzero return stores 0 in esi, at 0x005fe759.

The set path calls 0x005fcc10 with ecx still the id from ebp minus 0x10c, or the replacement from ebp minus 0xb4. A nonzero return calls 0x005fcc10 again with ecx equal to esi. Both nonzero, and edx zero, set eax to -1. A nonzero edx loads ebx plus 0xd5c. ecx becomes ebx plus 0xd8. The stack dwords, nearest first, are that eax and 0x40000000. The call is 0x00712910. There is no add esp. The next instructions pop edi, store esi at ebx plus 0xd60, and return with ret 4.

## 0x00614eb0

0x00614eb0 takes no stack argument and stores nothing. eax is the dword at ecx plus 0xdc. When that dword is zero, edx becomes the dword at ecx plus 0xd8. A zero edx returns 0 and does not call. Otherwise ecx is the same nonzero pointer, two zero dwords are pushed, and 0x007103d0 is called. A zero return leaves eax 0. A nonzero return sets eax to 1. Both returns are a plain ret.

## 0x00614210

0x00614210 returns with ret 8 at 0x006142c2. It stores nothing in the instructions opened here. ecx is saved in esi. The first stack dword, at ebp plus 8, is compared signed with 0 and with the dword at 0x00c0d78c. Negative, or signed above that dword, returns. The pointer is the dword at 0x00c0d788 plus that index times 4. A zero pointer returns. ecx is that pointer and 0x006ec1e0 is called with no stack dword. A zero return returns.

The second stack dword, at ebp plus 0xc, is compared with 4. Unsigned above returns. Otherwise the jump at 0x00614250 indexes the table at 0x006142c8. The five arms load one field of the 0x006ec1e0 return:

| Second dword | Field |
|---:|---|
| 0 | plus 0x8 |
| 1 | plus 0xc |
| 2 | plus 0x10 |
| 3 | plus 0x10 |
| 4 | plus 4 |

That dword is compared signed with 0 and with the dword at 0x00c0d750. Negative or signed above returns. Otherwise edi is the dword at 0x00c0d74c plus that index times 4. A zero edi returns. ecx is then loaded from esi plus 0xb4 and tested.

The loop at 0x006142a1 loads the dword at the node plus 0x1c and the next pointer at the node plus 0x8c. A zero dword at plus 0x1c skips the call. Otherwise its first dword is compared with the first dword of edi. Equal calls 0x006203e0 with ecx still the node and with no stack dword. The walk continues while the next pointer is nonzero. There is no compare of 0x1a in this function.

## Push at 0x0060ea30

0x0060ea30 saves ecx in esi and returns with a plain ret at 0x0060ea67. It calls 0x005fdb50, pushes that eax, and calls 0x005fda90 with ecx still esi. A nonzero return skips the push. Otherwise eax is the dword at esi plus 0x118 and ecx is the dword at that pointer plus 0x40. The mask is 0x200000. The sequence and, neg, sbb, and 0x82, inc pushes 1 when the bit is clear and 0x83 when the bit is set. The call at 0x0060ea61 has ecx equal to esi and enters 0x005fe2f0.

## Value pushed at 0x0061e388

The value is built at 0x0061e32c. ecx is the dword at ebx plus 0x38. Bit 0x10 of that byte selects the result. The push of 0 between neg and sbb does not change the flags. The result is 0x1e when the bit is clear and 0x18 when the bit is set. That value is edi.

Before the test, 0x00711a20 is called with ecx equal to the dword at the pointer at ebp minus 0x1c, plus 0xd8. The stack dwords, nearest first, are edi, 0, and the address of ebp minus 0xd8. The call of 0x005fe2f0 runs only when the dword at ebp minus 0xa4 is nonzero. ecx is the dword at ebp minus 0x1c. The one stack dword is edi.

## 0x006076c0

0x006076c0 tests the dword at esi plus 0xb2c. Zero returns. Otherwise ecx is the dword at esi plus 0xc7c and 0x006c7950 is called. A nonzero al pushes 0xbe. A zero al pushes 0. Both then push -1 and call 0x007121a0 with ecx equal to the dword at esi plus 0xb2c. The other stack dwords, nearest first after that -1 and the id, are -1, 0, 0x3f800000, 1, and 1. The cstring at 0x00860aec is StandHigh. The byte at 0x00860aeb is 0x3f.

## Head of 0x006118a0

0x006118a0 ors 0x100000 into the dword at esi plus 0xd58. A zero dword at esi plus 0xd3c returns 0. The dword at esi plus 0xd40 equal to 1 jumps to 0x006118fe. Equal to 2 calls the virtual at esi plus 0x98 with ecx equal to esi. The stack dwords, nearest first, are 2 and 0. Any other value jumps to 0x00611910. The equal-to-1 target at 0x006118fe calls the virtual at esi plus 0x98 with ecx equal to esi. The stack dwords, nearest first, are 0 and 0. A zero return falls into 0x00611910, which returns 0. A nonzero return loads the byte at that eax plus 4 and continues at 0x00611918. That block pushes 1, sets edx to 1, pushes 1, shifts edx left by that byte, loads ecx from the dword at esi plus 0xd8, pushes 0x3f800000, pushes 0, and tests the low byte of edx with 0x88. Those pushes do not change the flags. It then pushes 0xffffffff. A nonzero test pushes 0x5a and 3. A zero test pushes 0x59 and 3. Both call 0x007121a0. The stack dwords, nearest first, are 3, 0x5a or 0x59, 0xffffffff, 0, 0x3f800000, 1, and 1. Both arms return 1. Neither arm stores.

## Jump at 0x005fca03

0x005fc920 reaches 0x005fca03 with edi still the register the prologue compared as the finished id. eax is edi minus 0x27. Unsigned above 0x58 jumps to 0x005fcb37, which pops edi, esi, ebx, and ebp and returns with ret 0x14. Otherwise the byte at 0x005fcb50 plus that eax selects one of the four dwords at 0x005fcb40. Those dwords are 0x005fca36, 0x005fca1d, 0x005fca4c, and 0x005fcb37. The byte map is 0x59 bytes. Index 0, finished id 0x27, is 39 JumpEnd and selects the first arm. Indexes 0x32 and 0x33, finished ids 0x59 and 0x5a, select the second arm. Index 0x58, finished id 0x7f, is 127 Birth and selects the third arm. The other 85 bytes select the fourth arm.

The first arm clears bit 0x4 of the dword at esi plus 0xd58 and returns with ret 0x14. The second arm calls 0x00611cf0 with ecx equal to esi. The stack dwords, nearest first, are the dword at esi plus 0xd40, 1, and 1. It returns with ret 0x14. The third arm clears bit 0x8 of the dword at esi plus 0xd58 and returns with ret 0x14. The fourth arm is the pop and ret 0x14 at 0x005fcb37. The or of 0x70 into the dword at esi plus 0xd58 sits at 0x005fcb30, the instruction before that epilogue. The jump table does not land on it.

## Dwords at 0x0080b0e0

The sixteen dwords at 0x0080b0e0 are 0xffffffff, 0, 8, 9, 0xa, 0xb, 0xc, 0, 0x005f9f20, 0x005f9d90, 0x005f9da0, 0x005f9db0, 0x005f3070, 0x005f2f80, 0x005f3130, and 0x005f33e0. The first eight are not code pointers. The last eight lie in the code range. 0x005f8c50 loads one of these dwords. The call it makes is the dword at the pointer at this plus 0x210, plus 0x3c. The instruction is an indirect call through edx plus 0x3c. That target is not a constant in the image. 0x005f8c50 returns with ret 4 at 0x005f8c6a and stores eax at this plus 0x280.
