
uint WardenClient_TeardownThenLoadModule(void)

{
  uint uVar1;
  
  Import_EnterCriticalSection();
  WardenClient_Teardown();
  DAT_00ce8974 = WardenClient_LoadCheckedModule(&DAT_0086f064);
  LoadedModule_ActivateOrFree();
  DAT_00ce8980 = 0;
  DAT_00ce8984 = 0;
  DAT_00ce8988 = thunk_ServerLink_TruncTickOrTsc();
  NetClient_RegisterOpcodeHandler(0);
  uVar1 = Import_LeaveCriticalSection_3();
  return uVar1 & 0xffffff00;
}

