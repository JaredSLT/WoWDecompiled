
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_ObjectMgr_StoreTypeAllocSizes(void)

{
  int iVar1;
  
  iVar1 = FieldBind_ReturnThree();
  _DAT_00b4141c = iVar1 * 4 + 0x128;
  iVar1 = FieldBind_ReturnThreePlus20();
  DAT_00b41420 = iVar1 * 4 + 0x408;
  iVar1 = FieldBind_Plus48AfterThreePlus20();
  DAT_00b41424 = iVar1 * 4 + 0x8c8;
  iVar1 = FieldBind_ReturnThreePlusA7();
  _DAT_00b41428 = iVar1 * 4 + 0x1158;
  iVar1 = FieldBind_Plus127AfterThreePlusA7();
  _DAT_00b4142c = iVar1 * 4 + 0x2508;
  iVar1 = FieldBind_ReturnThreePlus5();
  _DAT_00b41430 = iVar1 * 4 + 0x2f0;
  iVar1 = thunk_FieldBind_ReturnThree();
  _DAT_00b41434 = iVar1 * 4 + 0x1e0;
  iVar1 = FieldBind_ReturnThreePlus3();
  _DAT_00b41438 = iVar1 * 4 + 0x350;
  return;
}

