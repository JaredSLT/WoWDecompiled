# WoW_Source_Console+.._.._.._Storm_h

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0063d280` | `ConsoleVar_Release` | 243 | Returns nothing; it passes the string at +0x14 to CONSOLECOMMAND_UnlinkFreeByName, which unlinks the matching hash node, then frees the strings at +0x20, +0x30, +0x34, +0x38, and +0x14 and unlinks the lists at +0xc and +0x4, and it does not free this. |
