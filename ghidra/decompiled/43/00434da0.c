
void __fastcall OsGuiWnd_DestroyImageList(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00801d98;
  ImageList_Destroy((HIMAGELIST)param_1[0xb]);
  OsGuiWnd_Destroy();
  return;
}

