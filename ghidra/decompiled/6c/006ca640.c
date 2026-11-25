
void WardenClient_Teardown(void)

{
  Import_EnterCriticalSection();
  LoadedModule_FreeStaging();
  LoadedModule_FreeActive();
  if (DAT_00ce8980 != 0) {
    SMem3_FreeLockedAlways1(DAT_00ce8980,s_E__build_buildWoW_WoW_Source_Gam_0086f074,0x25c,0);
  }
  DAT_00ce8980 = 0;
  DAT_00ce8984 = 0;
  ClientServices_ClearConnIndexedSlots();
  Import_LeaveCriticalSection_3();
  return;
}

