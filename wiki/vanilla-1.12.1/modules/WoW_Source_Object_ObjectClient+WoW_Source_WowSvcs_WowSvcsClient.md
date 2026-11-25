# WoW_Source_Object_ObjectClient+WoW_Source_WowSvcs_WowSvcsClient

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x00429dd0` | `ClientServices_OsVersionIndex` | 309 | Returns an OS index from GetVersionExA, trying a 0x9c record then a 0x94 record: NT 4, 5.0, 5.1, and 5.2 yield 6, 7, 8, and 9, any other NT yields 11, the 9x branch yields 1 through 5 or 10, and a failed call or any other platform returns 0. |
| `0x00429f10` | `ClientServices_CopyOsName` | 38 | Copies the OS-name pointer selected by ClientServices_OsVersionIndex through 0x0064a5a0, using the Unknown entry when that pointer is null, and returns nothing. |
| `0x00429f60` | `ClientServices_GetComputerName` | 9 | Calls GetComputerNameA with the buffer and size arguments and supplies no fallback when that call fails. |
| `0x00429f70` | `ClientServices_GetUserName` | 9 | Calls GetUserNameA with the buffer and size arguments and supplies no fallback when that call fails. |
| `0x00429f80` | `ClientServices_PhysicalMemory` | 23 | Returns dwTotalPhys from GlobalMemoryStatus; that call has no failure code, and the ClientServices.cpp caller shifts the result by 20 for the Memory line. |
| `0x005abe10` | `ClientServices_SendClientInfo` | 1928 | Builds the version, realm, and player text, writes the dword 0x1CA and that text through 0x00418190 and 0x00418c10, and calls 0x005379a0, which sends only when connection +0x70 is 6, then returns 1; an empty account string from 0x0040a280 or a zero 0x005ab490 returns 0. |
