# Boot

## State

`PEEntry` calls `CRuntime`, which calls `WinMainStub`, which calls `ClientMain`. `ClientMain` calls `Startup_disableOptionalSpeech` only after `ClientMain_ReturnOne` is nonzero. `ClientMain` always returns 0 after shutdown.

The two boolean gates are `ClientMain_BootStateIs1` and `ClientMain_BootStateIs2`. Both zero is the path that calls `WriteRegistry_InstallPath`. Either gate nonzero skips that write. The dword test at a cvar node `+0x28` is inside startup. It is not one of the two `ClientMain` gates.

`Startup_disableOptionalSpeech` returns 1. Its fatal calls do not return. A nonzero startup return calls the engine-thread signal and then `Shutdown_ShowUnknownError`. A zero startup return skips those two. Either startup result then calls `Return_8`, then `Storm_ShutdownSubsystems`, and returns 0. `ClientMain_ReturnOne` returning 0 never enters startup: it calls `Storm_ShutdownSubsystems` and returns 0.

`0x006400e0` keeps the catalog name `Console_Register_help_quit_setmap`. It references `0x008654cc` (`help`), `0x00865584` (`quit`), `0x008650fc` (`ver`), `0x0086557c` (`setmap`), and `0x0086558c`.

## Steps

1. `PEEntry` reads nothing and returns void. It calls `SMem3_BootCritSecsThenInit` (not entered), then `CRuntime`.

2. `CRuntime` calls `GetVersion` and stores `(version >> 8) & 0xff` at `DAT_00883930`, `version & 0xff` at `DAT_0088392c`, `low byte * 0x100 + the shifted byte` at `DAT_00883928`, and `version >> 0x10` at `DAT_00883924`. `Crt_HeapInit(1)` returning 0 calls `crt_amsg_exit(0x1c)`. `Crt_MtInitTlsPerThread` returning 0 calls `crt_amsg_exit(0x10)`. Then `crt_ioinit`, `GetCommandLineA` stored at `DAT_00cf7614`, the environment block, argv, the environ pointer array, and float init. `GetStartupInfoA`. If startup flag bit 1 is clear, the show value is 10; otherwise it is `wShowWindow`. It calls `WinMainStub` with the module, 0, the command tail, and that show value, then `Crt_ExitCodeFastNoReturn` with the stub's return. The exception dispatch after that call is not on the straight return.

3. `WinMainStub` returns void and reads nothing of its own. It calls `thunk_Crt_MapX87ExceptionBits` at `0x00409bf2` (not entered), `Crt_SetX87CwMasked(0x9001f, 0xffffffff)`, `Process_SetProtectedDacl` at `0x0042a1c0` (not entered), then `ClientMain`.

4. `ClientMain` order: `Storm_InitPow10NoDumpEvt`, `SetUnhandledExceptionFilter`, `Storm_SetOptionSwitch(10, 1, 4)`, `Storm_SetOptionSwitch(0xb, 1, 4)`, `ClientMain_SetCpuLogFlag`, `ProbeDataDirectory`, `thunk_TimeManager_Init`. It loads the dword for the strings at `0x0082e388` and `0x0082e414` (`World of Warcraft Client`, `SendErrorLogs`). A zero load stores 1 and writes that dword. `SErr_SetHeaderTitle` of the build-5875 title at `0x0082e3f4`. `SErr_StoreLockedGlobal(Client_ReportTrackedObjects)`. If the error-log dword is nonzero, `SErr_LinkNodeUnderLock(WowError_CallIfCopyGlobal)`.

5. First gate: `ClientMain_BootStateIs1` (not entered). If that byte is 0, second gate: `ClientMain_BootStateIs2` (not entered). If that byte is also 0, `WriteRegistry_InstallPath` (not entered). Either gate nonzero skips the registry write.

6. `ClientMain_ReturnOne` (not entered) returning 0 skips startup, calls `Storm_ShutdownSubsystems`, and returns 0. Nonzero calls `Startup_disableOptionalSpeech`.

7. `Startup_disableOptionalSpeech` order: `CmdLine_RegisterDisplaySwitches`, `base_mpq` (not entered; its body is not described), `TheOpener` (not entered), `Console_Register_help_quit_setmap`, `CVar_InitConfig`, `ConsoleClient_LoadSetFile`. `Console_Register_help_quit_setmap` returns void and reads nothing. It calls `0x0063f9e0` four times. The only string addresses are `0x008654cc` (`help`), `0x00865584` (`quit`), `0x008650fc` (`ver`), `0x0086557c` (`setmap`), and `0x0086558c` (`Provides help information about a command.`). `quit` and `setmap` are those two addresses in this function. `0x0063f9e0` references neither. The first call pushes `0x0086558c` then `2`. Each of the other three pushes `0` then `5`.

8. `CVar_find_or_insert(0, DAT_0082e570, 0, 5, 0, 0)`. If the dword at that node `+0x28` is nonzero, it loads `PTR_s_speech2_MPQ_0082e154` into a local and walks dword slots from `DAT_00882624` downward while the slot address is above `0x00882527`. When `FormatDataPrefix_FirstFileIndexOrTwo` at `0x004022d0` (not entered) is not 2 and the slot dword is greater than or equal to 0, it closes the opened file at `DAT_008826bc+slot*4`, slides the later entries down, and stores `0xffffffff` in the slot. The listing does not show a compare of an archive name with the speech2 pointer.

9. `WowIni_Load` nonzero reads Region through `WowIni_GetInt`, then Language and Country as strings cap `0x10` (strings at `0x0082e4e4` and `0x0082e4dc`). Both string reads nonzero pack up to four bytes into `DAT_00c2a2a4` (`value * 0x100 + byte`) and compare the buffer with the eight pointers at `PTR_DAT_008558a4`, cap `0x7fffffff`. A match stores that index at `DAT_00c0e080`.

10. If `DAT_0088250c` is 0, open the file from `Startup_Strings_dbc`. Open failure calls `SErr_FatalViaStack0c(0x85100079)` with the string at `0x0082e4c8` and does not return. Read 4 bytes. Equal to `0x43424457` continues. Any other value closes the file and continues. The next uint32 is stored at `DAT_00882500`. Value 0 closes and skips the load. The next uint32 is compared with `0xb`. A mismatch is fatal with `0x85100079` and the string at `0x0082e490`. `DbcFile_ReadU32` shows no destination; the following compare is `local_14[0]` with `0x2c`. A mismatch is fatal with `0x85100079` and the string at `0x0082e460`. A later string-table read of 0 calls `SErr_FatalViaStack08` with the string at `0x0082e440` and no result code in this listing. Success stores `DAT_0088250c = 1`.

11. If `DAT_00882508 < 1` or the index-1 pointer is 0, the title copy uses the string at `0x0082e42c`. Otherwise it uses the pointer at that row `+8+DAT_00c0e080*4`. Then `ConsoleDeviceInitialize(1)`, `Startup_AllocEvtTls`, `Startup_InitEvtSched`, `Startup_ClearImmContext`, and a seed from `thunk_ServerLink_TruncTickOrTsc`. `symbols.json` names `ServerLink_TruncTickOrTsc` at `0x0042b790`; that body was not opened. `thunk_EvtContext_Create` is stored at `DAT_00882670`. Returns 1.

12. A nonzero startup return calls `thunk_EvtSched_SignalAndRunEngineThread`. `symbols.json` names `EvtSched_SignalAndRunEngineThread` at `0x00420be0`; that body was not opened. Then `Shutdown_ShowUnknownError` at `0x00403bc0` (not entered). A zero startup return skips those two. Either startup result then calls `Return_8` at `0x00404090` (not entered), then `Storm_ShutdownSubsystems`, and returns 0.

## Constants

Version stores use shifts `8` and `0x10`, mask `0xff`, and the pack `low byte * 0x100 + the shifted byte`. Heap init argument is `1`; a zero return exits with `0x1c`. A zero per-thread TLS init exits with `0x10`. The default show value is `10`. `WinMainStub` is called with the module, `0`, the command tail, and that show value.

`Crt_SetX87CwMasked` takes `0x9001f` and `0xffffffff`. The option switches are `(10, 1, 4)` and `(0xb, 1, 4)`. A zero load of the error-log dword stores `1`.

`CVar_find_or_insert` is called as `(0, DAT_0082e570, 0, 5, 0, 0)`. The tested field is that node `+0x28`. The slot walk continues while the slot address is above `0x00882527`. The file-index compare is `2`. A slot dword greater than or equal to `0` is closed at `DAT_008826bc+slot*4` and stored as `0xffffffff`.

Language and Country use cap `0x10`. Each packs `value * 0x100 + byte` into `DAT_00c2a2a4` and compares against eight pointers with cap `0x7fffffff`. A match index is stored at `DAT_00c0e080`.

The 4-byte magic is `0x43424457`. The following uint32 is stored at `DAT_00882500`; `0` skips the load. The next uint32 must equal `0xb`. The compare after `DbcFile_ReadU32` is `local_14[0]` with `0x2c`. Those three fatals use `0x85100079`. Success stores `1` at `DAT_0088250c`. The title row uses `+8+DAT_00c0e080*4` unless `DAT_00882508 < 1` or the index-1 pointer is `0`. `ConsoleDeviceInitialize` is called with `1`.

`0x006400e0` references `0x008654cc`, `0x00865584`, `0x008650fc`, `0x0086557c`, and `0x0086558c`. The first call pushes `0x0086558c` then `2`. Each of the other three pushes `0` then `5`.

Strings: `0x0082e388` `World of Warcraft Client`, `0x0082e414` `SendErrorLogs`, build-5875 title `0x0082e3f4`, Language and Country `0x0082e4e4` and `0x0082e4dc`, open fatal `0x0082e4c8`, `0xb` fatal `0x0082e490`, `0x2c` fatal `0x0082e460`, string-table fatal `0x0082e440`, title fallback `0x0082e42c`.

## Unknown

The listing does not show a compare of an archive name with the speech2 pointer. `DbcFile_ReadU32` shows no destination. The string-table fatal has no result code in this listing. `base_mpq` is called and its body is not described. The exception dispatch after `Crt_ExitCodeFastNoReturn` is not on the straight return.

`SMem3_BootCritSecsThenInit`, `ClientMain_BootStateIs1`, `ClientMain_BootStateIs2`, `WriteRegistry_InstallPath`, `ClientMain_ReturnOne`, and `TheOpener` are not entered. The inbox states no address for them.

These not-entered addresses have no role named in the call text: `0x00401440`, `0x00402200`, `0x00403740`, `0x00404080`, `0x004040a0`, `0x005aa2d0`, `0x00645010`.

## Functions

`PEEntry` at `0x00401000`, size 10. `CRuntime` at `0x004098c0`, size 253. `WinMainStub` at `0x00404100`, size 33. `ClientMain` at `0x00402120`, size 222. `Startup_disableOptionalSpeech` at `0x00402350`, size 1253. `0x006400e0` keeps the catalog name `Console_Register_help_quit_setmap`, size 80. String addresses: `0x008654cc`, `0x00865584`, `0x008650fc`, `0x0086557c`, `0x0086558c`.

Not entered: `0x00401440`, `0x00402200`, `0x004022d0` `FormatDataPrefix_FirstFileIndexOrTwo`, `0x00403740`, `0x00403bc0` `Shutdown_ShowUnknownError`, `0x00404080`, `0x00404090` `Return_8`, `0x004040a0`, `0x00409bf2` `thunk_Crt_MapX87ExceptionBits`, `0x00420be0` `EvtSched_SignalAndRunEngineThread` (body not opened), `0x0042a1c0` `Process_SetProtectedDacl`, `0x0042b790` `ServerLink_TruncTickOrTsc` (body not opened), `0x005aa2d0`, `0x00645010`.
