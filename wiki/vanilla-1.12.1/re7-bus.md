# Event bus registrations

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. Registration at 0x0041fca0 takes the category in ecx and the function in edx, then the handler argument and a float priority on the stack. The caller pushes the priority first and the argument second. The prologue rejects a category outside 0 through 0x1c and a zero function. Dispatch and the 29 list heads stay on the [loop page](loop.md). The names below are that page's names. No registration site loads a string that names a category.

There are 62 registrations. Forty-eight call 0x0041fca0 directly and write ecx and edx at the call. Twelve enter the wrapper at 0x0041fc90, eight by a call and four by a tail jump. That wrapper pushes argument 0 and the dword at 0x00801354, which is 0.0 in the image, and leaves ecx and edx as the caller set them. The call inside the wrapper is not a separate registration.

Categories 4 and 7 do not call 0x0041fca0. The constructor path through 0x00424f00 writes an 0x18-byte node: the function at node +0x8, the argument at node +0xc, and the priority at node +0x10. The list head is context +0x5c plus the category times 0xc. The call at 0x00402825 is preceded by a push of 0x00403640, edx set to 0x00402840, and ecx set to 1. Category 7 receives 0x00402840. Category 4 receives 0x00403640. Both arguments are 0 and both priorities are the float 1000.0, bits 0x447a0000.

Indexes with no registration are 0, 3, and 0x12 through 0x1a. The loop page says category 0 is not emitted by core and category 3 is teardown. It also says core does not emit 0x12 through 0x1a. None of the 21 direct calls of 0x004245b0 uses an edx immediate of 0 or of 0x12 through 0x1a. The call at 0x00420e9e sets edx to 3 and the stack dword is 0. Two of the 21 calls load edx from the node plus 0xc. The only call of 0x00424c00 is at 0x0041fb41, and the twelve bytes before it are not a mov edx of an immediate. The executable does not name them.

Thirteen window-switch sites pass the pointer returned by 0x00425430 as the argument. The twelve sites in 0x00765bf0 pass the screen object that function received. One of those, on category 0xc, is 0x007660d0, the nameplate handler on the [glue page](re7-ui.md). A priority shown as an address is the dword at that address. The image values are 0.0 at 0x00801354, -1.0 at 0x008013a4, 0.0 at 0x008013a8, 1.0 at 0x008013ac, 0.0 at 0x008025a4, 0.0 at 0x0080370c, and 1.0 at 0x0081c378.

category | site | function | argument | priority | path
--- | --- | --- | --- | --- | ---
1 WM_CHAR | 0x004069f1 | 0x00406a50 | 0x0 | 0x41000000 (8.0) | direct
1 WM_CHAR | 0x00425bbe | 0x004254d0 | register | [0x008013a4] (-1.0) | direct
1 WM_CHAR | 0x004c0e11 | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
1 WM_CHAR | 0x0063bca1 | 0x0063be90 | 0x0 | 0x40e00000 (7.0) | direct
1 WM_CHAR | 0x00765c04 | 0x00765df0 | register | [0x0081c378] (1.0) | direct
2 character and focus | 0x004260ce | 0x004259a0 | register | [0x008013a8] (0.0) | direct
2 character and focus | 0x00765cfe | 0x00766650 | register | [0x0081c378] (1.0) | direct
2 character and focus | 0x007a4767 | 0x007a4860 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
4 teardown | 0x00422280 | 0x00403640 | 0x0 | 0x447a0000 (1000.0) | 0x00424f00
5 dt | 0x00401684 | 0x00401ec0 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x00401af1 | 0x00616800 | 0x0 | 0x40000000 (2.0) | direct
5 dt | 0x004427ba | 0x00442330 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x004577ab | 0x004578c0 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x0045b04a | 0x0045ae00 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x0045ffcd | 0x00460040 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x0046198a | 0x00461990 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x00462add | 0x00462b40 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x0046a537 | 0x0046b930 | 0x0 | [0x0080370c] (0.0) | direct
5 dt | 0x0049015a | 0x00495590 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
5 dt | 0x0063bcb7 | 0x0063bd50 | 0x0 | 0x40e00000 (7.0) | direct
5 dt | 0x007a4758 | 0x007a4850 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
6 update | 0x00402b8e | 0x00403620 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
6 update | 0x00443314 | 0x00443e70 | 0x0 | [0x008025a4] (0.0) | direct
7 frame begin | 0x00422265 | 0x00402840 | 0x0 | 0x447a0000 (1000.0) | 0x00424f00
8 key down | 0x00406a07 | 0x00406a50 | 0x0 | 0x41000000 (8.0) | direct
8 key down | 0x00425a0e | 0x00425520 | register | [0x008013a8] (0.0) | direct
8 key down | 0x004c0e27 | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
8 key down | 0x0063bccd | 0x0063c480 | 0x0 | 0x40e00000 (7.0) | direct
8 key down | 0x00765c32 | 0x00765f10 | register | [0x0081c378] (1.0) | direct
9 key up | 0x00425b2e | 0x004255c0 | register | [0x008013a4] (-1.0) | direct
9 key up | 0x004c0e3d | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
9 key up | 0x0063bce3 | 0x0063c970 | 0x0 | 0x40e00000 (7.0) | direct
9 key up | 0x00765c48 | 0x00765fd0 | register | [0x0081c378] (1.0) | direct
0xa key repeat | 0x00406a1d | 0x00406a50 | 0x0 | 0x41000000 (8.0) | direct
0xa key repeat | 0x00425a9e | 0x00425570 | register | [0x008013a4] (-1.0) | direct
0xa key repeat | 0x004c0e53 | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
0xa key repeat | 0x0063bcf9 | 0x0063c860 | 0x0 | 0x40e00000 (7.0) | direct
0xa key repeat | 0x00765c5f | 0x00766070 | register | [0x0081c378] (1.0) | direct
0xb mouse button down | 0x00406a33 | 0x00406a50 | 0x0 | 0x41000000 (8.0) | direct
0xb mouse button down | 0x00425c4e | 0x00425610 | register | [0x008013ac] (1.0) | direct
0xb mouse button down | 0x004c0e69 | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
0xb mouse button down | 0x0063bd0f | 0x0063c0b0 | 0x0 | 0x40e00000 (7.0) | direct
0xb mouse button down | 0x00765ca3 | 0x007662c0 | register | [0x0081c378] (1.0) | direct
0xc mouse move | 0x00406a49 | 0x00406a50 | 0x0 | 0x41000000 (8.0) | direct
0xc mouse move | 0x00425d6e | 0x00425710 | register | [0x008013ac] (1.0) | direct
0xc mouse move | 0x004c0e95 | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
0xc mouse move | 0x0063bd3b | 0x0063c400 | 0x0 | 0x40e00000 (7.0) | direct
0xc mouse move | 0x00765c76 | 0x007660d0 | register | [0x0081c378] (1.0) | direct
0xd mouse wheel | 0x00425e8e | 0x00425810 | register | [0x008013ac] (1.0) | direct
0xd mouse wheel | 0x00765c8c | 0x00766250 | register | [0x0081c378] (1.0) | direct
0xe mouse button up | 0x00425cde | 0x00425690 | register | [0x008013a4] (-1.0) | direct
0xe mouse button up | 0x004c0e7f | 0x004c0ea0 | 0x0 | 0x41000000 (8.0) | direct
0xe mouse button up | 0x0063bd25 | 0x0063c3c0 | 0x0 | 0x40e00000 (7.0) | direct
0xe mouse button up | 0x00765cba | 0x00766420 | register | [0x0081c378] (1.0) | direct
0xf window or mode change | 0x00425f1e | 0x00425890 | register | [0x008013a4] (-1.0) | direct
0x10 cursor position | 0x00425dfe | 0x00425790 | register | [0x008013a4] (-1.0) | direct
0x10 cursor position | 0x00765cd0 | 0x007664f0 | register | [0x0081c378] (1.0) | direct
0x11 post-update | 0x004427c9 | 0x00442350 | 0x0 | [0x00801354] (0.0) | 0x0041fc90
0x1b resize | 0x00425fae | 0x00425910 | register | [0x008013a8] (0.0) | direct
0x1b resize | 0x00765c1b | 0x00765e80 | register | [0x0081c378] (1.0) | direct
0x1c locale | 0x0042603e | 0x00425960 | register | [0x008013a8] (0.0) | direct
0x1c locale | 0x00765ce7 | 0x007665c0 | register | [0x0081c378] (1.0) | direct
