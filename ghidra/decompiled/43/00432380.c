
undefined4 * __thiscall OsGuiWnd_CtorClass7NoParent_Zero2c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  OsGui_CtorZeroParentNoAttach(param_2,7,param_3,0);
  *param_1 = &PTR_FUN_00801ad8;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  DlgCtrl_ClampTextWidthHeight10();
  return param_1;
}

