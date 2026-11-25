
void __fastcall OsGuiTree_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00801be0;
  OsGuiTree_DestroyImageList();
  ImageList_Destroy((HIMAGELIST)param_1[0xb]);
  if (param_1[0x23] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x23],s___AUOsGuiTreeItemParams___008346b0,0xfffffffe,0);
  }
  if (param_1[0xe] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xe],s__H_0082f25c,0xfffffffe,0);
  }
  OsGuiWnd_Destroy();
  return;
}

