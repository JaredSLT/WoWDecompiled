# WoW_Common_ComponentCore

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00476020` | `CharacterComponent_Init` | 1686 | Creates the manager tagged CCharacterComponent, installs the ten composite handlers at 0x00b422f4, and builds the CharSections grid from the sorted rows; returns 0 when a variation does not increase or a second-table index is out of range, and returns 1 after 0x006462e0 stores the count table. |
| `0x004766e0` | `CharacterComponent_Shutdown` | 287 | Frees each of the five CharSections columns, the grid, the count table at line 0x199, and the CCharacterComponent manager through 0x00646430, then releases the 0x100 target through 0x0044b110 and returns 1; a null pointer skips that free and there is no failure return. |
| `0x0047ae00` | `CharacterComponent_DeleteTcache` | 35 | Frees the TCACHEENTRY global at 0x00b42760 through 0x00646430 with the delete tag when the pointer is non-null, then stores 0; a null pointer skips the free and still clears the global. |
