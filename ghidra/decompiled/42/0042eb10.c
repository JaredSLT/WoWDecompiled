
void __thiscall OsMenu_InsertSeparatorByPos(int param_1,UINT param_2)

{
  MENUITEMINFOA local_34;
  
  local_34.cbSize = 0x30;
  local_34.fMask = 0x12;
  local_34.fType = 0x800;
  local_34.wID = 0xffff;
  InsertMenuItemA(*(HMENU *)(param_1 + 4),param_2,1,&local_34);
  OsGuiMenu_InsertHotkeyGap(param_2);
  return;
}

