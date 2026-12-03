# ui-html

SimpleHTML from the five manifest functions. None of them allocates the HTML object. A content node is `0x10` bytes. A font string and a texture are asked from `CDataAllocator::Alloc` at `0x00760450` (not entered) with a size argument of 0. The float at `0x007ffd68` is `1024.0`. The empty C string at `0x00882748` has first byte 0. `SStr_CmpNI` at `0x0064a4c0` (not entered) is equal when it returns 0. Its length argument in these compares is `0x7fffffff`.

Tag C strings measured at the compare addresses: `HTML` `0x0087a938`, `BODY` `0x0087a930`, `H1` `0x0087a994`, `H2` `0x0087a990`, `H3` `0x0087a98c`, `P` `0x0087a988`, `BR` `0x0087a984`, `IMG` `0x0087a980`, `A` `0x0084fafc`. Attribute C strings: `align` `0x0087a9a4`, `href` `0x0087a998`, `width` `0x0087a9b8`, `height` `0x0087a9b0`, `src` `0x0087a9ac`. The two bytes at `0x0087a9a0` are `|n`. The byte at `0x00835144` is `0x0a`.

An XML node, as these functions read it: first child pointer at plus 4, name C string at plus 8, text C string at plus `0xc`, int at plus `0x18`, next sibling at plus `0x1c`.

## CSimpleHTML_ParseDocument

`CSimpleHTML_ParseDocument` at `0x0078a3a0`, size 391. Returns a byte, 1 when a `BODY` child was loaded, else 0. Arguments are the text pointer and a log object pointer.

Reads the uint32 at `0x00cf4f8c`. If bit 0 is clear, stores that dword with bit 0 set, calls `TSList_InitSelfSentinel` at `0x004ef7a0` (not entered), stores 8 at `0x00cf4f74`, calls `TSLink_InitSelfSentinelPlus4` at `0x00484700` (not entered), stores 0 at `0x00cf4f80`, stores the address `0x007ffa10` at `0x00cf4f70`, and calls `Crt_AtexitMapOnexitResult` at `0x00409aef` (not entered) with `thunk_CStatus_Dtor_UnlinkList_Alt4` at `0x0078a530` (not entered). The pointer run at `0x007ffa10` is not a class table here.

If the log argument is 0, the log object is `0x00cf4f70`. Calls `CSimpleHTML_FreeContentNodes` at `0x0078a580` (not entered). The success byte starts at 0.

Calls `SStr_Len` at `0x0064a6f0` (not entered) on the text. The length is unused in this listing. Calls `XMLTree_Parse` at `0x006f2a30` (not entered). Compares the result with 0. Zero leaves the success byte 0 and does not free a document.

Nonzero: `XmlLoad_GetFirstField` at `0x006f2b00` (not entered). Compares the C string at that node plus 8 with `HTML`. Not equal: logs through the code pointer at the log object's first uint32 plus `0xc`, with arguments `(log, 1, format, frame name, element name)`. The format at `0x0087a8c8` is `Frame %s: Unknown element type: %s (expected HTML)`. The frame name is the code pointer at this plus 0, plus 4, or the C string `<unnamed>` at `0x0084c7f0` when that call returns 0.

Equal: walks children from plus 4 through plus `0x1c`. Compares each name with `BODY`. Equal stores success 1, calls `CSimpleHTML_LoadBodyChildren` at `0x0078a660` (entered), and stops the walk. Any other name logs format `0x0087a8fc`, `Frame %s: Unknown element type: %s (expected BODY)`, and keeps walking. Then `XMLTree_FreeDocument` at `0x006f2ac0` (not entered).

If success is still 0, calls `CSimpleHTML_AddFontStringContent` at `0x0078adb0` (entered) with the original text, style 0, and flag 1. Stores uint32 1 at `at_0x370`. Returns the success byte. A failed parse and a missing `BODY` both take that fallback, and both still store 1 at `at_0x370`.

## CSimpleHTML_LoadBodyChildren

`CSimpleHTML_LoadBodyChildren` at `0x0078a660`, size 328. Returns void. Arguments are the `BODY` node and the log object. No store on the HTML object in this function. A null first child returns without a read of a name.

Walks from the node's plus 4 through plus `0x1c`. The name at plus 8 is compared, in order:

- `H1`: `CSimpleHTML_LoadTextNode` (entered) with the node, 1, and the log.
- `H2`: same with 2.
- `H3`: same with 3.
- `P`: same with 0.
- `BR`: `CSimpleHTML_AddFontStringContent` (entered) with the C string at `0x00835144`, 0, and 1. That string is one newline byte.
- `IMG`: `CSimpleHTML_LoadTextureNode` (entered). The listing of that callee shows only the HTML this pointer.
- Anything else: the same log call as the parser, format at `0x0087a95c`, `Frame %s: Unknown element type: %s`, frame name from the code pointer at this plus 0 plus 4, or `<unnamed>`. The walk continues.

## CSimpleHTML_LoadTextNode

`CSimpleHTML_LoadTextNode` at `0x0078a7b0`, size 776. Returns void. Arguments are the element node, a style int, and the log object. The style is passed through to `CSimpleHTML_AddFontStringContent`. This function does not store an HTML field.

Calls `StrCmpStride8ReturnValue` at `0x006f2cf0` (not entered) with `align`. If the result is nonzero and its first byte is nonzero, calls `FrameXML_LookupJustify` at `0x006f1990` (not entered). The return is unused in this listing.

Reads the C string at the node plus `0xc`. If that pointer is 0, the text is `0x00882748`. `SStr_Dup` at `0x0064a620` (not entered) copies it. The alloc tag is the C string at `0x0087a844` and the line argument is `0xd8`.

An insert cursor starts at 0. For each child of the element:

Compares the child name with `BR`. Equal: `SStr_Len` of the current text, then `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered) of `length + 3`, the same path tag, line `0xdf`, and the compare result. `SStr_CopyCapped` at `0x0064a5a0` (not entered) copies `child + 0x18 + 1 + cursor` bytes of the old text. `SStr_AppendCapped` at `0x0064a760` (not entered) appends `0x0087a9a0` (`|n`), cap `0x7fffffff`, then the remainder `old text + child + 0x18 + cursor`. Frees the old text with `SMem3_FreeLockedAlways1` at `0x00646430` (not entered), path tag, line `0xe3`, flag 0. Adds 2 to the cursor.

Not `BR`: compares the name with `A`. Not equal: logs unknown type with format `0x0087a95c` and keeps the current text. The log name load can overwrite a local that is then discarded; the text pointer kept for the next child is the one saved before that log.

Equal to `A`: reads the C string at the child plus `0xc` and `StrCmpStride8ReturnValue` of `href`. All four of these must be true or the text is unchanged: text pointer nonzero, text first byte nonzero, href pointer nonzero, href first byte nonzero. The printed length is `len(href) + len(text) + 1 + len(the C string at this plus 0x360)`. `Crt_chkstk_Probe` at `0x0040a280` (not entered) runs. `SStr_PrintfVaStack` at `0x0064a7f0` (not entered) is called with the stack buffer, that length, the C string at `at_0x360`, the href value, and the child text. The format string is not an argument in this listing. Allocates `len(old text) + printed length`, copies up to `child + 0x18 + cursor`, appends the printed buffer, appends the remainder, frees the old text at line `0xf3`, and adds the printed length to the cursor.

After the children, a second cursor walks the text. A pending-space flag starts clear and an at-start flag starts set.

- Bytes `0x09`, `0x0a`, `0x0d`, and `0x20`: if not at-start and no space is pending, write one `0x20`, set pending, and advance the write cursor. Otherwise drop the byte.
- Byte `0x7c` (`|`) whose next byte is `0x6e` (`n`): if a space is pending and the write cursor is past the start, move the write cursor back one. Clear pending, write `|` then `n`, set at-start, and skip the `n`.
- Any other byte, including a bare `|`: clear at-start and pending, and copy the byte.
- When the read hits 0, if a space is pending and the write cursor is past the start, move it back one. Store byte 0.

Calls `CSimpleHTML_AddFontStringContent` with the rewritten text, the style, and 1. Frees the text with line `0x128`.

## CSimpleHTML_LoadTextureNode

`CSimpleHTML_LoadTextureNode` at `0x0078ab40`, size 616. Returns void. The listing keeps the HTML object as the only parameter. Width and height both start at `0.0`.

`StrCmpStride8ReturnValue` of `align`. Nonzero and nonempty: `FrameXML_LookupJustify` (not entered), and a flag is set. The justify result is not stored here.

`width`, nonempty: `SStr_ParseFloat10` at `0x0064aaa0` (not entered), then `GetScreenWidth_LoadAspectTimes075` at `0x0041ad70` (not entered). The width becomes `GetScreenWidth_MulByScaleX` at `0x0041ae60` (not entered) of `parsed / (aspect_return * the float at 0x007ffd68)`. `height` uses that same formula, including `GetScreenWidth_MulByScaleX`, not a Y multiply. An empty or null attribute leaves that local at `0.0`.

`CDataAllocator::Alloc` at `0x00760450` (not entered) with 0, the C string `.?AVCSimpleTexture@@` at `0x00846588`, and `0xfffffffe`. A 0 return leaves the texture pointer 0 and the listing still uses it. Nonzero calls `CSimpleTexture_ConstructFullQuad` at `0x0076fc40` (not entered) with this, 2, and 1.

Calls the code pointer at the texture's `at_0x24` plus `0x14` with the scaled width, then plus `0x18` with the scaled height. No addresses.

Reads `at_0x348`. Zero: `CLayoutFrame_SetPoint` at `0x00767c70` (not entered) with point 0, relative this plus `0x24`, relative point 0, x 0, y 0, flag 1. Nonzero: point 0, relative the pointer at `at_0x348`, relative point 6, x 0, y the float at `at_0x34c`, flag 1.

`StrCmpStride8ReturnValue` of `src`, then `CSimpleTexture_LoadPathOrKeepCc` at `0x00770200` (not entered) with that pointer, 0, the uint32 at `0x00878cf0` (measured value 1), and 0.

If the align flag is clear, calls the code pointer at the texture's `at_0x24` plus `0x20` and stores `at_0x34c - that return` at `at_0x34c`. If the align flag is set, `at_0x34c` is not changed here.

Allocates `0x10` through `SMem3_AllocThenZeroIfFlag8` at `0x006462e0` (not entered), tag `.?AUCONTENTNODE@@` at `0x0087a948`, `0xfffffffe`, flag 8. A 0 return uses this plus `0x340` as the link node and leaves the object pointer 0. A nonzero return stores 0 at plus 0 and plus 4. If the link node's first uint32 is nonzero, the listing unlinks it: bit 0 clear and nonzero uses `node + (link - *(target + 4))` as the neighbor, otherwise `link & 0xfffffffe`. It writes the neighbor's first uint32 and the target's plus 4, then zeroes the node's first two uint32s. Then it inserts: node's first uint32 becomes the old `at_0x340`, node's plus 4 becomes that head's plus 4, the head's plus 4 and `at_0x340` become the object pointer. Stores 2 at the object plus 8 and the texture pointer at plus `0xc`. A null allocation still executes those stores through the 0 object pointer. No separate failure return.

## CSimpleHTML_AddFontStringContent

`CSimpleHTML_AddFontStringContent` at `0x0078adb0`, size 442. Returns void. Arguments are the text pointer, a style int, and a flag uint32. Callers in this batch pass flag 1.

`CDataAllocator::Alloc` with 0, `.?AVCSimpleFontString@@` at `0x00846544`, and `0xfffffffe`. Zero leaves the font string 0 and the listing still uses it. Nonzero calls `CSimpleFontString_Construct` at `0x00770d30` (not entered) with this, 2, and 1.

The `CLayoutFrame_SetPoint` rule is the same pair as the texture node: `at_0x348` zero anchors this plus `0x24` at point 0 / relative point 0 / y 0; nonzero anchors `at_0x348` at point 0 / relative point 6 / y the float at `at_0x34c`. Flag 1 and x 0 in both.

Calls the code pointer at this plus `0x24`, plus `0x1c`, and passes that float to the code pointer at the new font string's `at_0x24`, plus `0x14`. No addresses.

Reads the uint32 at `at_0x350 + style * 4`. Calls `FrameScript_BackdropDword1c` at `0x0041e4b0` (not entered). The listing labels it `thunk_FrameScript_BackdropDword1c`. Compares the result with 0. Zero replaces the font pointer with the uint32 at `at_0x350`. Calls `CSimpleFontString_BindFontParent` at `0x00770c60` (not entered).

Reads the uint32 at the font string plus `0x120`. Clears the low 3 bits of `at_0x124` (`& 0xfffffff8`). The new `at_0x120` is `(old ^ flag) & 7 ^ old`, which keeps every bit above the low 3 and sets the low 3 to `flag & 7`. Callers pass 1, so the low 3 become 1. If that value differs from the old `at_0x120`, store it, and if `at_0xf8` is nonzero call `CSimpleFontString_RebuildTextBlock` at `0x007724a0` (not entered).

Clears bit 1 of the font string's `at_0xd4`. Calls `CSimpleFontString_SetText` at `0x00771d80` (not entered) with the text and 1. Stores `font string + 0x24` at this plus `0x348`. Calls `HTEXTFONT_QuantizeByDeviceSpan` at `0x00766750` (entered, rule in `ui-frame.md`) on the uint32 at the font string plus `0xf4`, and stores the negation at `at_0x34c`.

The `0x10` content node is allocated and linked the same way as the texture node. `SStr_FindSubstrCmpN` at `0x0064b4a0` (not entered) is called with no arguments visible. Stores the font string at object plus `0xc`. Stores 1 at object plus 8 when that call returns nonzero, else 0. A null `0x10` allocation leaves the object pointer 0 and the listing still writes plus 8 and plus `0xc`.

Not entered: 0x00760450 CDataAllocator::Alloc, 0x0064a4c0 SStr_CmpNI, 0x004ef7a0 TSList_InitSelfSentinel, 0x00484700 TSLink_InitSelfSentinelPlus4, 0x00409aef Crt_AtexitMapOnexitResult, 0x0078a530 thunk_CStatus_Dtor_UnlinkList_Alt4, 0x0078a580 CSimpleHTML_FreeContentNodes, 0x0064a6f0 SStr_Len, 0x006f2a30 XMLTree_Parse, 0x006f2b00 XmlLoad_GetFirstField, 0x006f2ac0 XMLTree_FreeDocument, 0x006f2cf0 StrCmpStride8ReturnValue, 0x006f1990 FrameXML_LookupJustify, 0x0064a620 SStr_Dup, 0x006462e0 SMem3_AllocThenZeroIfFlag8, 0x0064a5a0 SStr_CopyCapped, 0x0064a760 SStr_AppendCapped, 0x00646430 SMem3_FreeLockedAlways1, 0x0040a280 Crt_chkstk_Probe, 0x0064a7f0 SStr_PrintfVaStack, 0x0064aaa0 SStr_ParseFloat10, 0x0041ad70 GetScreenWidth_LoadAspectTimes075, 0x0041ae60 GetScreenWidth_MulByScaleX, 0x0076fc40 CSimpleTexture_ConstructFullQuad, 0x00767c70 CLayoutFrame_SetPoint, 0x00770200 CSimpleTexture_LoadPathOrKeepCc, 0x00770d30 CSimpleFontString_Construct, 0x0041e4b0 FrameScript_BackdropDword1c, 0x00770c60 CSimpleFontString_BindFontParent, 0x007724a0 CSimpleFontString_RebuildTextBlock, 0x00771d80 CSimpleFontString_SetText, 0x0064b4a0 SStr_FindSubstrCmpN
