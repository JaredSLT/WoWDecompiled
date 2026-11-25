
void __thiscall OsMenu_SetSubMenuByPos(int param_1,UINT param_2,undefined4 param_3,int param_4)

{
  MENUITEMINFOA local_34;
  
  OsGuiMenu_InsertItemAtIndex(param_2,param_3,0);
  local_34.hSubMenu = *(HMENU *)(param_4 + 4);
  local_34.cbSize = 0x30;
  local_34.fMask = 4;
  SetMenuItemInfoA(*(HMENU *)(param_1 + 4),param_2,1,&local_34);
  OsGuiMenu_InsertHotkeyGap(param_2);
  return;
}

