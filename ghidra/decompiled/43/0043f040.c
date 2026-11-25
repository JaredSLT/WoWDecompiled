
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_OsNet_DecFlagShutdownSubsystems(uint param_1)

{
  LONG LVar1;
  
  OsNetLog_PromoteFlags();
  if (DAT_008855a4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar1 = InterlockedExchange((LONG *)&DAT_008855a0,1);
    } while (LVar1 != 0);
    if (DAT_008855a4 == (LPCRITICAL_SECTION)0x0) {
      DAT_008855a4 = (LPCRITICAL_SECTION)&DAT_008855a8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_008855a8);
    }
    _DAT_008855a0 = 0;
  }
  EnterCriticalSection(DAT_008855a4);
  if (DAT_00885400 != 0) {
    if (((param_1 & 2) != 0) && (DAT_0088500c = DAT_0088500c + -1, DAT_0088500c == 0)) {
      OsNet_TCPLISTEN_JoinWorkersCloseListens();
    }
    if ((param_1 & 4) != 0) {
      DAT_00885018 = DAT_00885018 + -1;
    }
    if (((param_1 & 0x10) != 0) && (DAT_00885014 = DAT_00885014 + -1, DAT_00885014 == 0)) {
      OsNet_ShutdownTCPLISTEN();
    }
    if (((param_1 & 8) != 0) && (DAT_00885010 = DAT_00885010 + -1, DAT_00885010 == 0)) {
      OsTcp_Shutdown();
    }
    if (((param_1 & 1) != 0) && (DAT_00885008 = DAT_00885008 + -1, DAT_00885008 == 0)) {
      OsNet_FreeNETCONN();
      OsNet_ReleaseAndDelete();
      DAT_00885400 = 0;
      if (DAT_00885024 != 0) {
        StormLog_FlushCloseFreeSlot(DAT_00885024);
        DAT_00885024 = 0;
      }
    }
  }
  LeaveCriticalSection(DAT_008855a4);
  return;
}

