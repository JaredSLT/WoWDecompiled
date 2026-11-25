
undefined4 * __thiscall
OsGuiWnd_CtorClass0xdNoParent_SetWndProc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorZeroParentNoAttach(param_2,0xd,param_3,param_4);
  *param_1 = &PTR_FUN_00801c90;
  OsGui_SetClientWndProc();
  return param_1;
}

