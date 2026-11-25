
void OsGuiMenu_DeleteAllCmdHotkeys(void)

{
  int iVar1;
  
  iVar1 = Import_GetMenuItemCount();
  if (0 < iVar1) {
    do {
      OsGuiMenu_DeleteCmdEraseHotkey(0);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

