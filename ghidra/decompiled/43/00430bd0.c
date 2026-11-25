
void __fastcall OsGuiWnd_Destroy(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00801818;
  if (param_1[2] == 0) {
    OsGuiPointer_Release();
    DestroyWindow((HWND)param_1[5]);
  }
  iVar1 = param_1[8];
  if (iVar1 != 0) {
    OsGuiMenu_FreeHotkeys();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

