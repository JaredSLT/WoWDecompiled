
undefined4 * __thiscall
OsGuiWnd_CtorClass0x11NoParent_TbExStyle(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorZeroParentNoAttach(param_2,0x11,param_3,param_4);
  *param_1 = &PTR_FUN_00801d98;
  Tb_SetExStyle8CreateImageList();
  return param_1;
}

