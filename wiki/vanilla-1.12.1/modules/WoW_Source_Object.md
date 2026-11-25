# WoW_Source_Object

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x007c8120` | `CreatureStats_Read` | 265 | Reads four strings, one more string, seven dwords, and two bytes from the packet into this record, duplicating each string through 0x0064a620, and returns nothing; an empty string after the first duplicates the previous slot, and there is no failure return. |
| `0x007c87c0` | `GameObjectStats_Read` | 205 | Reads two dwords, four strings, one more string, and twenty-four dwords from the packet into this record, duplicating the strings through 0x0064a620, and returns nothing; an empty string after the first of the four duplicates the previous slot, and there is no failure return. |
| `0x007c8dc0` | `ItemName_Read` | 60 | Reads one string of at most 256 bytes through GetString, duplicates it through 0x0064a620, stores the pointer in the first dword, and returns nothing; the duplicate is not checked and there is no failure return. |
| `0x007c9640` | `ItemStats_Read` | 897 | Reads the item-stat cache body from the packet into this record, duplicating four strings and, when nonempty, one string at +0x198 through 0x0064a620, and returns nothing; an empty string after the first duplicates the previous slot, an empty final string leaves +0x198 unchanged, and there is no failure return. |
| `0x007c9fa0` | `NPCText_Read` | 308 | Eight times, reads a float through GetFloat, replaces two strings by freeing the old pointer through 0x00646430 and storing null or a 0x0064a620 duplicate, then reads one dword and three dword pairs, and returns nothing; there is no failure return. |
