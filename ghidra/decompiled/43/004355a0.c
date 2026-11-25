
undefined4 * __thiscall
OsGuiWnd_CtorClass0x13NoParent_Range1e5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorZeroParentNoAttach(param_2,0x13,param_3,param_4);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *param_1 = &PTR_FUN_00801e48;
  OsGui_SetRange100000AndWndProc();
  return param_1;
}

