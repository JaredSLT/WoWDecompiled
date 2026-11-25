
undefined4 * __thiscall
OsGuiWnd_CtorClass0x12Attach_Sbm100(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorStoreParentAttach(param_2,0x12,param_3,param_4);
  *param_1 = &PTR_FUN_00801df0;
  OsGui_SbmStoreRange100_Redraw();
  return param_1;
}

