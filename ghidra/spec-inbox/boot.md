# boot

Straight line: `PEEntry` calls `CRuntime`, which calls `WinMainStub`, which calls `ClientMain`. `ClientMain` calls `Startup_disableOptionalSpeech` only after `ClientMain_ReturnOne` is nonzero. The two boolean gates are `ClientMain_BootStateIs1` and `ClientMain_BootStateIs2`. Both zero is the path that calls `WriteRegistry_InstallPath`. `0x006400e0` keeps the catalog name; the listing's only string is the help text.

## PEEntry

`PEEntry` at `0x00401000`, catalog name `PEEntry`, size 10. Calls `SMem3_BootCritSecsThenInit` (not entered), then `CRuntime`. Returns void. Reads nothing.

## CRuntime

`CRuntime` at `0x004098c0`, catalog name `CRuntime`, size 253.

`GetVersion` stores `(version >> 8) & 0xff` at `DAT_00883930`, `version & 0xff` at `DAT_0088392c`, `low byte * 0x100 + the shifted byte` at `DAT_00883928`, and `version >> 0x10` at `DAT_00883924`. `Crt_HeapInit(1)` returning 0 calls `crt_amsg_exit(0x1c)`. `Crt_MtInitTlsPerThread` returning 0 calls `crt_amsg_exit(0x10)`. Then `crt_ioinit`, `GetCommandLineA` stored at `DAT_00cf7614`, the environment block, argv, the environ pointer array, and float init. `GetStartupInfoA`. If startup flag bit 1 is clear, the show value is 10; otherwise it is `wShowWindow`. Calls `WinMainStub` with the module, 0, the command tail, and that show value, then `Crt_ExitCodeFastNoReturn` with the stub's return. The exception dispatch after that call is not on the straight return.

## WinMainStub

`WinMainStub` at `0x00404100`, catalog name `WinMainStub`, size 33. Returns void. Reads nothing of its own.

Calls `thunk_Crt_MapX87ExceptionBits` at `0x00409bf2` (not entered), `Crt_SetX87CwMasked(0x9001f, 0xffffffff)`, `Process_SetProtectedDacl` at `0x0042a1c0` (not entered), then `ClientMain`.

## ClientMain

`ClientMain` at `0x00402120`, catalog name `ClientMain`, size 222. Always returns 0 after shutdown.

Order: `Storm_InitPow10NoDumpEvt`, `SetUnhandledExceptionFilter`, `Storm_SetOptionSwitch(10, 1, 4)`, `Storm_SetOptionSwitch(0xb, 1, 4)`, `ClientMain_SetCpuLogFlag`, `ProbeDataDirectory`, `thunk_TimeManager_Init`. Loads the dword for the strings at `0x0082e388` and `0x0082e414` (`World of Warcraft Client`, `SendErrorLogs`). A zero load stores 1 and writes that dword. `SErr_SetHeaderTitle` of the build-5875 title at `0x0082e3f4`. `SErr_StoreLockedGlobal(Client_ReportTrackedObjects)`. If the error-log dword is nonzero, `SErr_LinkNodeUnderLock(WowError_CallIfCopyGlobal)`.

First gate: `ClientMain_BootStateIs1` (not entered). If that byte is 0, second gate: `ClientMain_BootStateIs2` (not entered). If that byte is also 0, `WriteRegistry_InstallPath` (not entered). Either gate nonzero skips the registry write.

`ClientMain_ReturnOne` (not entered) returning 0 skips startup, calls `Storm_ShutdownSubsystems`, and returns 0. Nonzero calls `Startup_disableOptionalSpeech`. A nonzero startup return calls `thunk_EvtSched_SignalAndRunEngineThread`. `symbols.json` names `EvtSched_SignalAndRunEngineThread` at `0x00420be0`; that body was not opened. Then `Shutdown_ShowUnknownError` at `0x00403bc0` (not entered). A zero startup return skips those two. Either startup result then calls `Return_8` at `0x00404090` (not entered), then `Storm_ShutdownSubsystems`, and returns 0.

## Startup_disableOptionalSpeech

`Startup_disableOptionalSpeech` at `0x00402350`, catalog name `Startup_disableOptionalSpeech`, size 1253. Returns 1. The fatal calls do not return. `base_mpq` (not entered) is called; its body is not described.

Order: `CmdLine_RegisterDisplaySwitches`, `base_mpq`, `TheOpener` (not entered), `Console_Register_help_quit_setmap`, `CVar_InitConfig`, `ConsoleClient_LoadSetFile`.

`CVar_find_or_insert(0, DAT_0082e570, 0, 5, 0, 0)`. If the dword at that node `+0x28` is nonzero, loads `PTR_s_speech2_MPQ_0082e154` into a local and walks dword slots from `DAT_00882624` downward while the slot address is above `0x00882527`. When `FormatDataPrefix_FirstFileIndexOrTwo` at `0x004022d0` (not entered) is not 2 and the slot dword is greater than or equal to 0, closes the opened file at `DAT_008826bc+slot*4`, slides the later entries down, and stores `0xffffffff` in the slot. The listing does not show a compare of an archive name with the speech2 pointer. This `+0x28` test is inside startup. It is not one of the two `ClientMain` gates.

`WowIni_Load` nonzero reads Region through `WowIni_GetInt`, then Language and Country as strings cap `0x10` (strings at `0x0082e4e4` and `0x0082e4dc`). Both string reads nonzero pack up to four bytes into `DAT_00c2a2a4` (`value * 0x100 + byte`) and compare the buffer with the eight pointers at `PTR_DAT_008558a4`, cap `0x7fffffff`. A match stores that index at `DAT_00c0e080`.

If `DAT_0088250c` is 0, open the file from `Startup_Strings_dbc`. Open failure calls `SErr_FatalViaStack0c(0x85100079)` with the string at `0x0082e4c8`. Read 4 bytes. Equal to `0x43424457` continues. Any other value closes the file and continues. The next uint32 is stored at `DAT_00882500`. Value 0 closes and skips the load. The next uint32 compared with `0xb`; a mismatch is fatal with `0x85100079` and the string at `0x0082e490`. `DbcFile_ReadU32` shows no destination; the following compare is `local_14[0]` with `0x2c`. A mismatch is fatal with `0x85100079` and the string at `0x0082e460`. A later string-table read of 0 calls `SErr_FatalViaStack08` with the string at `0x0082e440` and no result code in this listing. Success stores `DAT_0088250c = 1`.

If `DAT_00882508 < 1` or the index-1 pointer is 0, the title copy uses the string at `0x0082e42c`. Otherwise it uses the pointer at that row `+8+DAT_00c0e080*4`. Then `ConsoleDeviceInitialize(1)`, `Startup_AllocEvtTls`, `Startup_InitEvtSched`, `Startup_ClearImmContext`, a seed from `thunk_ServerLink_TruncTickOrTsc`. `symbols.json` names `ServerLink_TruncTickOrTsc` at `0x0042b790`; that body was not opened. `thunk_EvtContext_Create` is stored at `DAT_00882670`. Returns 1.

## Console_Register_help_quit_setmap

`Console_Register_help_quit_setmap` at `0x006400e0`, catalog name `Console_Register_help_quit_setmap`, size 80. Returns void. Reads nothing.

Inserts command id 2 with the string at `0x0086558c`. Inserts command id 5 with a null name, three times. The listing does not contain quit or setmap strings.

Not entered: 0x00401440, 0x00402200, 0x004022d0, 0x00403740, 0x00403bc0, 0x00404080, 0x00404090, 0x004040a0, 0x00409bf2, 0x00420be0, 0x0042a1c0, 0x0042b790, 0x005aa2d0, 0x00645010
