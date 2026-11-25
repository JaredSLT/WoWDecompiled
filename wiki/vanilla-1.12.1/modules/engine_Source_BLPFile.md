# engine_Source_BLPFile

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x005a7aa0` | `Blp_Free` | 42 | Clears the file-image pointer at +0x498 and frees the decoded mip block at +0 through 0x00646430; a null mip block skips the free and the file-image pointer is still cleared. |
| `0x005a7ad0` | `Blp_AllocMips` | 103 | Stores the mip pointer block from 0x005a4af0 at +0 and the mip count at +0x4a0, using 0x005a4ac0 when 0x005a8220 is nonzero and otherwise 1, and returns 1; a null allocation returns 0. |
| `0x005a7f00` | `Blp_DecodeMip` | 440 | Decodes one mip by the compression byte at +0x0c, sending palette data through 0x005a8ce0 and DXT formats 2 through 5 through 0x005a4f60, and returns the file pointer for raw data or DXT formats 0, 1, and 7; a null file image calls 0x0064e850 with 0x57, and a failed mip check or empty mip returns 0. |
| `0x005a80d0` | `Blp_FormatClass` | 8 | Returns the conversion-class dword indexed by the argument from the table at 0x0085c8c8, which 0x005a7f00 uses for the DXT alpha-encoding byte and for the device format before 0x005a4f60; it has no error path. |
| `0x005a8100` | `Blp_FreeScratch` | 50 | Frees the decode scratch pointer at +0x4b0 through 0x00646430 when it is nonzero and returns the mip-index result of 0x005a7ec0; a null scratch pointer skips the free. |
| `0x005a8240` | `Blp_DecodeMips` | 358 | Decodes each mip from the start index through 0x005a7f00 into a block from 0x005a4af0 or 0x005a4bb0, copies the bytes, frees scratch through 0x005a8100, and returns 1; a failed 0x005a7ec0 check or a failed decode frees a new block through 0x00646430 and returns 0. |
| `0x005a8430` | `Blp_MapOrDecodeMips` | 347 | Points existing mip slots at file offsets when the alias flag is set for raw or pass-through DXT, otherwise decodes each level through 0x005a8590, then clears the file image at +0x498 and returns 1; a failed 0x005a7ec0 check or a null allocation returns 0. |
| `0x005a8590` | `Blp_DecodeMipInto` | 352 | Writes one mip into the caller buffer, palette through 0x005a8ce0, DXT formats 2 through 5 through 0x005a4f60, and raw or pass-through DXT by copying the mip bytes, returning 1; a null file image calls 0x0064e850 with 0x57, and a failed mip check, failed palette size, or unhandled DXT format returns 0. |
| `0x005a8ce0` | `Blp_ConvertPalette` | 413 | Converts paletted pixels for format 2 through 0x005a8790 when alpha depth is 8 and otherwise 0x005a87d0, and for formats 3, 4, 5, and 9 through the matching 16-bit dither, returning 1; any other format returns 0. |
| `0x005a92d0` | `Blp_Dither4444` | 686 | Dithers palette BGRA at +0x98 to ARGB4444 with weights 7, 5, 3, and 1, clamps each channel to 15, and ORs alpha from a 1-bit, 4-bit, or 8-bit plane at +0x0d; it returns void and has no error path. |
| `0x005a9580` | `Blp_Dither1555` | 726 | Dithers palette BGRA at +0x98 to ARGB1555 with weights 7, 5, 3, and 1, clamps each color to 31, and ORs a 1-bit alpha from a 1-bit, 4-bit, or 8-bit plane; it returns void and has no error path. |
| `0x005a9860` | `Blp_Dither565` | 529 | Dithers palette BGRA at +0x98 to RGB565 with weights 7, 5, 3, and 1, clamping red and blue to 31 and green to 63, and returns; it writes no alpha and has no error path. |
| `0x005a9a80` | `Blp_Dither565A2` | 811 | Dithers palette BGRA at +0x98 to RGB565 with weights 7, 5, 3, and 1, then stores a 2-bit alpha plane after those words from a 1-bit, 4-bit, or 8-bit source; it returns void and has no error path. |
