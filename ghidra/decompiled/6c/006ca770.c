
bool WardenModule_FindThenLoadChecked(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  uStack_1c = param_1[3];
  uStack_18 = 0;
  uStack_14 = 0;
  CopyFourDwordsFromArgToThis(&uStack_28);
  iVar1 = WardenCachedModule_FindOrRequest();
  if (iVar1 == 0) {
    return false;
  }
  LoadedModule_FreeStaging();
  DAT_00ce8974 = WardenClient_LoadCheckedModule(param_2);
  return DAT_00ce8974 != 0;
}

