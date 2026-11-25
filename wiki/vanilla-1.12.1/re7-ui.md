# Glue list, cursor, and the nameplate point

Read the guide chapter first: [How the game works](guide/00-read-this.md).

Measured on WoW.exe 1.12.1.5875. The screen-root callbacks stay on the third UI page. The executable does not name them.

## Glue list and the character record

The protocol character record and the glue selection slot are different allocations.

The protocol block is the array at the connection object's +0x1ae8. The count is at +0x1ae4. The stride is 0x110. 0x005b4840 allocates that block with the tag ___AUCHARACTER_INFO___. 0x005b42a0 writes each record. After the level byte at +0x108, 0x00418eb0 stores the next uint32 at record +0x3c and the uint32 after that at record +0x38. The protocol page names the first of those zone and the second map.

The glue block is the pointer at 0x00b42144. The count is at 0x00b42140. 0x00473ad0 grows it by multiples of 0x120 with the tag ___AUCharacterSelectionDisplay___. 0x004724d0 stores 0 into the glue count, calls 0x005ab490, and passes that return to 0x005aabe0 with the callback 0x00472300. 0x005aabe0 walks the protocol count. For each index it sets ecx to connection +0x1ae8 plus index times 0x110, then calls the callback. The stride added at the bottom of that loop is 0x110.

0x00472300 takes the glue count as the index. The destination is 0x00b42144 plus index times 0x120. It then increments the count. On a non-null destination it zeroes the dwords at +0x44, +0x48, +0x4c, +0x110, and +0x114, and sets the byte at +0x118 to 1. It then copies 0x44 dwords, which is 0x110 bytes, from the protocol record onto the slot. That copy covers +0 through +0x10c. It overwrites the three zeroes at +0x44, +0x48, and +0x4c. It does not touch +0x110, +0x114, or +0x118. Zone remains the dword at glue +0x3c, because that offset sits inside the copied span.

The fields that exist only on the glue slot are the dword at +0x110, the dword at +0x114, and the byte at +0x118. The call after the copy is 0x0051ebe0 with ecx equal to the source plus 8, the name field. What that callee does with the name stays outside this account.

## GetCursorPosition

The registration pair at 0x00837548 and 0x0083754c names 0x0046dad0 GetCursorPosition. It returns 2.

It loads the object at 0x00cf0bd8 and passes the dwords at +0x111c and +0x1118 to 0x0041ad80. That callee writes 0x00832a44 times the first stack float and 0x00832a48 times the second. The first stack float is the dword at +0x1118. With s the aspect argument of 0x0041ad10, the two Lua numbers cancel to 768 * s * px and 768 * py. px is the float at +0x1118 and py is the float at +0x111c. The 1024 in the middle is an intermediate. GetScreenWidth cancels to 768 * s. GetScreenHeight cancels to 768. Grouping 0x0046dad0 with those two as a model-scale binding does not describe this function.

After the mouse-move path below has stored the divided cursor, the two numbers are 768 * s * (x / width) and 768 * (1 − y / height).

## One body for the glue loader

0x0046a7b0 runs through the return at 0x0046aaa9. The glue log, the viewport truncation, and the aspect pass are three stretches of this one function, in that order.

It clears the dwords at 0x00b41d98, 0x00b41d9c, 0x00b41da0, 0x00b41df4, 0x00b41d94, and 0x00b41d8c.

It clears a 16-byte local and calls 0x0058a250. That callee loads the device at 0x00c0ed38 and calls vtable slot +0x60. Slot +0x60 of the table at 0x00809af8 is 0x0058d970. Slot +0x60 of the table at 0x00809ef8 is 0x005a1a60. Both read the byte at device +0x20b and both take the rect at device +0x1ec. When the byte is nonzero, the method chops the floats at rect +0xc and rect +8 toward zero, builds an origin at (0, 0) and a second point from those two integers, and calls MapWindowPoints from the HWND to a null window. The HWND is device +0x39e4 in 0x0058d970 and device +0x3894 in 0x005a1a60. The four floats written back are the mapped origin Y, the mapped origin X, the mapped second Y, and the mapped second X. When the byte is zero, 0x0058d970 copies the four dwords from the rect unchanged. The zero-byte arm of 0x005a1a60 stays outside this account. These two methods do not show a writer of the byte at device +0x20b.

Back in 0x0046a7b0, the toward-zero integer of the fourth float minus the second is stored at 0x00b41e1c. The toward-zero integer of the third minus the first is stored at 0x00b41e20. On the MapWindowPoints arm those differences are the chopped rect extents, because the mapping is a translation. On the copy arm they are the toward-zero difference of device +0x1f8 and device +0x1f0, and the toward-zero difference of device +0x1f4 and device +0x1ec.

It calls 0x0046ab40, stores that float at 0x00b41e24, and passes it to 0x0041ad10. That is the aspect pass, and it is the next step after the extent truncation.

It allocates 0x1138 bytes. A non-null block is passed to 0x00764180. The pointer, or zero when the allocation returned zero, is stored at 0x00b41d84, and 0x0046abe0 is stored at that object's +0x1130.

It calls 0x0046adb0, then 0x00764d50 with the object at 0x00b41d84 and the dword at 0x00b41d88. A conditional jump can skip a call to 0x00703b80. It then calls 0x0046abb0. Those four callees stay outside this account.

It calls 0x00703d90 with ecx equal to 0x00b41e70, then 0x00470430.

It calls 0x0042a960. The string Logs is referenced immediately before that call. It then calls 0x0046c6c0 on a local.

The string Logs\GlueXML.log is referenced, and 0x0065a0c0 is called. When that returns zero, 0x0046c6f0 is called with the error string.

It calls 0x0051fb50, which walks the strings Interface\GlueXML and Interface\FrameXML. It then calls 0x00661da0 on a local.

It calls 0x006f10f0 with the string Interface\GlueXML\GlueXML.toc. The signature results 0, 1, 2, and 3 are the ones on the signature page. Results 0, 1, and 2 take the failure path. A result above 3 takes the failure path without one of those three strings.

Result 3 calls 0x006ee780, then 0x006edb90 with the toc path. 0x00661e90 then produces 16 bytes, compared with the 16 bytes from 0x006f10f0. A mismatch takes the same failure path. A match calls 0x00703e50, 0x0046c6a0, 0x0046a6f0, and 0x005ab650, then the log flush and the return. The signature comparison is the one the signature page already describes.

## Colour escape and the kerning key

The colour-escape parser is 0x005c2810. On the success path a loop runs four times. Each pass reads two source bytes, rejects a zero byte before the store of 10, and converts that pair in base 16. After the fourth byte, if an optional pointer is non-null, those four bytes are packed into the dword it points at. The length out-parameter is then the immediate 10, and the function returns 0. The 10 is not a sum of a running length. Eight source bytes were consumed, and the length written is two larger than that, which is the two-byte prefix already accepted before the loop. Exits that leave before the loop store 2 in the length and return 1, 2, or 3. A failed conversion returns 6.

The kerning key is formed in 0x005ca2d0. The value equals (first << 16) xor (second & 0xffff). Bits above bit 15 of either argument are discarded.

At the call inside 0x005c7300, the previous accepted codepoint starts at 0. When it is 0 the call is skipped and the float 0 is used. Otherwise the first argument is the previous codepoint and the second is the codepoint just written. The key at that site is (previous << 16) xor (current & 0xffff). A note that swaps current and previous does not match this call. Other calls of 0x005ca2d0 stay outside this account.

Font-object size, justify, atlas pages, and the 640 by 480 snap stay on the graphics page.

## TexCoords

0x00770570 still scales the solved rect by the absolute spans of the stored corners. The same eight floats are also a vertex stream.

When a child name compares equal to TexCoords, 0x0076fe20 starts from left 0, top 0, right 1, and bottom 1. A missing attribute stays at that default. 0x007704c0 stores the eight floats at texture +0x104 through +0x120.

Each of the four scalars is then compared with 0 and with 1. A flag is set when any scalar is strictly less than 0 or strictly greater than 1. Equality with 0 or with 1 leaves the flag alone. The corners are not removed.

That flag is passed to 0x00770200, which does not reject on it. The flag sets bits 0x8 and 0x10 of the texture-create dword. The low 3 bits of that dword stay outside this account.

0x00772fd0 appends a record of stride 0x1c. Record +8 is the eight corner floats. The flush copies two dwords from that pointer and advances by 8, beside a position stream that advances by 0xc. The eight stored floats are the two-float-per-vertex stream submitted beside the position quad. Defaults 0 and 1 fill that stream for a full image. Values outside 0 to 1 are stored and submitted. The compare only sets the create-flag bits.

## Nameplate point

The tested point is the client cursor after a divide. It is not one of the dwords at 0x00883f30, 0x00883f34, 0x00883f40, or 0x00883f44. Those four are copied into other fields of the same payload.

The window procedure is 0x0042cfe0. Message 0x200 is the mouse-move arm. When the dword at 0x00884e64 is zero and the dword at 0x00884e5c is zero, GetCursorPos fills a local point, ScreenToClient converts it, and a ring record is pushed with tag 10. The pump's case 10 builds the category 0xc payload. The two floats on that payload are the point's first integer divided by the client width, and 1 minus the second integer divided by the client height. If either extent is not greater than zero, the clamp and the warp are skipped and the divide still uses the incoming integers. Otherwise each integer is clamped and the cursor is warped with SetCursorPos before the divide.

When 0x00884e64 is nonzero, the arm uses ClientToScreen and does not push the tag-10 record. When 0x00884e5c is nonzero, the record carries a different tag and a delta. That tag is not category 0xc.

0x00765a90 does not register 0x007660d0. 0x00765bf0 does, after 0x00765a90 has returned. It puts 0x007660d0 in edx and category 0xc in ecx. The handler argument is the object whose pointer is the dword at 0x00cf0bd8. The remove function 0x00765d10 passes that same object to 0x0041fd90. 0x0041fca0 and 0x0041fd90 require a category below 0x1d and a non-zero function. They do not carry a point.

0x007660d0 receives the payload and the screen object. It scales payload +0x14 and +0x18 by the floats at 0x00832a44 and 0x00832a48. Those scaled floats are the pair the plate test reads. They are the divided client cursor.

When the payload is not the subobject at screen +0x1104, equal stored floats return 0 before any copy. Otherwise the payload tick is stored at 0x00cf0bc8 and nine dwords are copied from the payload onto screen +0x1104. That copy writes +0x1118 and +0x111c, which GetCursorPosition reads.

The other caller, 0x00765650, calls 0x007660d0 only when the dword at the screen object +0x1100 is nonzero. It then stores 0 there and passes the subobject at +0x1104. The test uses the pair already stored at +0x1118 and +0x111c.

0x006e4b60 does not write the cursor floats. On the path where 0x006e5250 returns 0 and the two early returns that store 0 in the word at 0x00cecac0 are not taken, it stores 1 at the screen object's +0x1100. That is the flag 0x00765650 consumes.

The masks 0x60 and 0x878e stay unnamed. The fifth nameplate page found no string in 0x007cba30, 0x006e6320, or 0x006e6180. This pass did not search the image again.
