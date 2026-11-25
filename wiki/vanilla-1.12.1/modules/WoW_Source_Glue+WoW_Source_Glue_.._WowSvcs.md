# WoW_Source_Glue+WoW_Source_Glue_.._WowSvcs

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x0046b0f0` | `Grunt_StoreStateResult` | 73 | Logs GRUNT: state: %s result: %s %s through 0x0046a610, stores the result at 0x00836b24 and the state at 0x00836b28, and sets 0x00b41e18 when that state is 4; a null detail uses the empty string at 0x00882748, and there is no failure return. |
| `0x00473e30` | `SurveyDownloadGlue_SignalAuthenticated` | 216 | Frees the survey download, ensures the realm service object, calls virtual +0x10 with the authenticated and OK strings, sets the glue screen to 1, and returns void; a failed 0x006462e0 leaves a null object that is still called. |
| `0x00537a30` | `NetClient_CopyLogonSession` | 24 | Copies 27 dwords from the argument onto this starting at +4, so the net client from 0x005ab490 receives the 0x40 bytes at logon +0xd and the 40 bytes at logon +0x54 land at +0x48; it returns nothing and has no failure path. |
| `0x005abb10` | `ClientServices_OnLoginState` | 127 | Logs every login state through 0x0046b0f0, and only for state 4, LOGIN_STATE_AUTHENTICATED, copies the 0x40-byte account at logon +0xd and the 40-byte key at logon +0x54 onto the realm connection so the key lands at +0x48, also saving that account at DAT_00c27d08; every other state skips the copy. |
