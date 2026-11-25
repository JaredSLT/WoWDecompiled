# WoW_Source_SoundInterface

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00458bf0` | `SoundInterface_CopyObjectPos` | 86 | Looks the guid up through TheTypedLookup at SoundInterface.cpp line 0x4a9, copies the three floats from virtual +0x14 into the output, and returns 1 when that object exists; a miss leaves the output unchanged and returns 0. |
| `0x0045bd90` | `SoundDef_InitDefaults` | 89 | Zeros ten 12-byte SOUNDDEFINITION file slots, stores 1.0 at +0x78, float bits 0x41de38e4 and 0x42a6aaab at +0x80 and +0x84, -1 at +0x8c and +0x90, and 0 at +0x94, and returns with no callee and no failure branch. |
| `0x0045c080` | `SOUNDDEFINITION_BuildFromEntries` | 549 | Grows the SOUNDDEFINITION pointer table, allocates one definition per 0x74-byte sound row, copies the distances at row +0x68 and +0x6c, and indexes it by the row id after TripleString_find_or_insert; a definition whose count at +0x94 stays 0 is freed through 0x007604f0 instead of being stored, and the function returns nothing. |
| `0x0045cc80` | `SOUNDDEFINITION_FreeAll` | 277 | Frees every nonzero SOUNDDEFINITION in the pointer table through 0x007604f0, clears the table counts, and frees the string block through 0x00646430 before 0x00760400 releases the allocator; a null slot is skipped, a null string block is not freed, and the function returns nothing. |
| `0x0045d150` | `SoundDef_ConstructFileHash` | 180 | Constructs the sound-filename hash by self-linking the sentinel at +0x8, unlinking any live chain until the stride at +0x4 is 0xc, installing the vtable, storing mask -1 at +0x24, and returning with no further callee. |
| `0x0045d770` | `REVERBINFO_FreeBuffer` | 23 | Frees the REVERBINFO buffer at +0x8 through 0x00646430 when that pointer is nonzero and returns, and a null pointer skips the free. |
| `0x0045d790` | `SoundDef_FreePtrBuffer` | 23 | Frees the SOUNDDEFINITION pointer buffer at +0x8 through 0x00646430 when that pointer is nonzero and returns, and a null pointer skips the free. |
| `0x0045da70` | `SoundDef_ClearFileHash` | 255 | Clears the sound-filename hash, sets +0x10 to 0, unlinks the head chain through 0x0045e990, calls the vtable on each live bucket node when the argument is 0 and otherwise only unlinks through 0x0045e990, and skips the bucket walk when the count is 0. |
| `0x0045ded0` | `SheatheSound_ClearHash` | 255 | Clears the SheatheSoundLookups hash, sets +0x10 to 0, unlinks the head chain through 0x0045e9c0, calls the vtable on each live bucket node when the argument is 0 and otherwise only unlinks, and skips the bucket walk when the count is 0. |
| `0x0045e400` | `SoundDef_GrowPtrArray` | 226 | Grows the SOUNDDEFINITION pointer array, aligns the count to the quantum when the third argument is nonzero, reallocates through 0x00646320, and on a null result allocates through 0x006462e0, copies the old pointers, and frees the old block through 0x00646430, leaving a null data pointer when both allocations fail. |
