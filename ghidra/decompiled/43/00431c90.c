
undefined4 * __thiscall OsGuiWnd_CtorClass5_WorkAreaHalf(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_14;
  int local_c;
  
  OsGui_CtorStoreParentAttach(param_2,5,param_3,0);
  *param_1 = &PTR_FUN_00801a28;
  OsWindow_CopyWorkAreaSwapped();
  param_1[0xc] = (local_c - local_14) / 2 + -0x14;
  param_1[0xb] = 0;
  return param_1;
}

