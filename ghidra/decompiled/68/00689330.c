
undefined4 bspcache_Set(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    if (DAT_00ca03e4 != 0) {
      ConsoleClient_WriteLine();
      iVar1 = DAT_00ca03e4;
      if (DAT_00ca03e4 != 0) {
        BspCache_ZeroThenRelease400();
        SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
      }
      DAT_00ca03e4 = 0;
      return 1;
    }
    ConsoleClient_WriteLine();
    return 1;
  }
  if (DAT_00ca03e4 != 0) {
    ConsoleClient_WriteLine();
    bspcache_ZeroTables();
    return 1;
  }
  ConsoleClient_WriteLine();
  iVar1 = SMem3_AllocThenZeroIfFlag8(&DAT_00919000,&PTR_FUN_0082e200,0xffffffff,0);
  if (iVar1 != 0) {
    DAT_00ca03e4 = bspcache_Construct400ThenZero();
    return 1;
  }
  DAT_00ca03e4 = 0;
  return 1;
}

