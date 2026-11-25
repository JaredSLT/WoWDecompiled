# WoW_Source_WowSvcs_WowSvcsClient+WoW_Source_Glue_.._WowSvcs

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x005ab4b0` | `ClientServices_BeginLogon` | 226 | If the active flag is set and a login exists, destroys and deletes it, then allocates 0x1f8 bytes and constructs a login through 0x005b32b0 when the global is null, leaving it null if that allocation fails, stores the account and password through 0x005b30b0, and starts the connect through 0x005b2fb0 with the host from 0x005ab680. |
| `0x005b2fb0` | `Login_BeginConnect` | 126 | When the byte at logon +5 is clear, resets +8, +0xc, and +0x1ac, reports state 1 with LOGIN_STATE_CONNECTING and LOGIN_OK, and starts 0x005bc3e0 on the given host or us.logon.worldofwarcraft.com:3724; a set byte returns immediately. |
