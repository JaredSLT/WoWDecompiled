# Network boundary

Catalog names for the addresses on this page are in [How the game works](guide/00-read-this.md) and in [modules](modules/README.md).

The client reaches the network through three imports:

- `WSOCK32.dll`, by ordinal. This is Winsock 1. RTTI on `OsNet` shows a `select` loop: `NETCONN`, `TCPACCEPT`, `TCPLISTEN`, `NETCONNECT`, `NETSELSOCKPTR`. `OsTcp.cpp` is that code. The client speaks TCP to a login server and, later, to a world server.
- `WININET.dll` for HTTP: `InternetOpenA`, `InternetConnectA`, `HttpOpenRequestA`, `HttpSendRequestA`, `InternetReadFileExA`, `InternetCrackUrlA`. `OsURLDownload.cpp`, `PatchDownloadGlue.cpp`, and `SurveyDownloadGlue.cpp` use it. Patch download and the in-game survey are HTTP, not the game socket. The patch screen name is `patchdownload`. Local names in that unit are `wow-patch.mpq` and `prepatch.lst`. Failure strings are `PATCH_FAILED_MESSAGE` and `PATCH_FAILED_DISK_FULL`. The glue calls and the progress events are in [UI](ui.md). No full patch URL is in this binary.
- `ADVAPI32.dll` registry calls for `InstallPath` and `SendErrorLogs`. Those are local, not network.

`realmlist.wtf` supplies the login host. This install sets it to `127.0.0.3`. `Config.wtf` repeats `realmList` and `realmName`. `RealmList.cpp` is the glue list. Its script functions include `RequestRealmList`, `CancelRealmListQuery`, `GetRealmInfo`, `GetNumRealms`, `ChangeRealm`, and `SortRealms`.

## Login states

`Login.cpp` names the states the glue screen shows, in the string table:

`LOGIN_STATE_INITIALIZED`, `LOGIN_STATE_CONNECTING`, `LOGIN_STATE_HANDSHAKING`, `LOGIN_STATE_AUTHENTICATING`, `LOGIN_STATE_AUTHENTICATED`, `LOGIN_STATE_FAILED`, `LOGIN_STATE_DOWNLOADFILE`, `LOGIN_STATE_PIN`, `LOGIN_STATE_PIN_WAIT`, `LOGIN_STATE_CHECKINGVERSIONS`, `LOGIN_STATE_DISCONNECTED`, `LOGIN_STATE_SURVEY`.

The failure labels beside them are account and policy results (`LOGIN_OK`, `LOGIN_FAILED`, `LOGIN_UNKNOWN_ACCOUNT`, `LOGIN_BANNED`, `LOGIN_ALREADYONLINE`, and others). After authentication, character login has its own labels (`CHAR_LOGIN_FAILED`, `CHAR_LOGIN_NO_CHARACTER`, `CHAR_LOGIN_DISABLED`).

`Grunt.cpp` names the login-link commands (`CMD_AUTH_LOGON_CHALLENGE`, `CMD_AUTH_LOGON_PROOF`, reconnect, realm list, transfer). `WowConnection.cpp` and `NetClient.cpp` are the world link. `NetClient::HandleDisconnect` and `CGlueMgr::NetDisconnectHandler` are the disconnect path back to glue. The glue event `DISCONNECTED_FROM_SERVER` is what the XML sees.

## What to implement

The byte layouts, the SRP exchange, the world header cipher, the character list, and the create-object that puts a player in the world are in [Protocol](protocol.md). The state names above are the glue strings for each step of that exchange.

This exe has a game main thread and a network side. The network side names a main thread `"Network"` and workers `"Net Thread %d"`. Shutdown text says the main network thread sends a stop event, and that both it and `"Network thread %d"` exit. The queue onto the game thread is the NetClient event queue. Its node RTTI is `NETEVENTQUEUENODE`. The 1.12 notes call the drain `PollEventQueue`, on event-bus category 6, which is the same category [Loop](loop.md) already registers. The network side deep-copies typed nodes in. The main thread parses them. Named tags are data `0x12` and abort `0x16`. Tags `0x13`, `0x14`, and `0x15` have no name. [Field readers](re7-fields.md) records that `0x13` stores 6 at connection +`0x70`, and that `0x14` and `0x15` store 2. The notes name a critical section on that queue, a global connection-registry lock, and a per-connection stats lock. Sends run on the caller. A one-byte self-pipe wakes the network thread out of `select`. PONG is the opcode those notes keep on the network thread. A replacement may still use one thread. That is a simpler wiring than this exe.

## Left out on purpose

`WardenClient.cpp` and the Warden cache are linked in. The host opcodes, the reply, and the module cache are in [Warden traffic](re6-warden.md). The loaded module body is the remaining hole, so a scan is not specified. A server that does not send that traffic needs no reply.

`SFile.cpp` checks an embedded archive signature with `CryptVerifySignatureA`. GlueXML and FrameXML use the check in [Signature checks](re6-sign.md). The login proof field is the mix in [Logon hashes](re6-hash.md). This wiki does not give a way to build a signature or a hash that a different server would accept.
