
undefined4 * __thiscall
OsGuiWnd_CtorClass4Attach_V8019d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorStoreParentAttach(param_2,4,param_3,param_4);
  *param_1 = &PTR_FUN_008019d0;
  OsGui_ClearThreeFieldsSetWndProc();
  return param_1;
}

