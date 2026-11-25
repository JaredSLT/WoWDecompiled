
undefined4 * __thiscall
OsGuiWnd_CtorClass10NoParent_TreeImageList(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OsGui_CtorZeroParentNoAttach(param_2,10,param_3,param_4);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *param_1 = &PTR_FUN_00801be0;
  TreeView_InitImageList16_SubclassWndProc();
  return param_1;
}

