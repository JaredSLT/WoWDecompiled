
void __thiscall OsGuiMenu_InsertItemAtIndex(int param_1,UINT param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  CHAR local_138 [260];
  MENUITEMINFOA local_34;
  
  SStr_CopyCapped(local_138,param_3,0x7fffffff);
  if (param_4 != (undefined4 *)0x0) {
    OsGui_AppendMarkerAndHotkeyLabel();
  }
  local_34.dwTypeData = local_138;
  local_34.cbSize = 0x30;
  local_34.fMask = 0x12;
  local_34.fType = 0;
  local_34.wID = MapMenuId_FABC_FABD();
  InsertMenuItemA(*(HMENU *)(param_1 + 4),param_2,1,&local_34);
  OsGuiMenu_InsertHotkeyGap(param_2);
  if (param_4 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + param_2 * 8) = *param_4;
    *(undefined4 *)(iVar1 + 4 + param_2 * 8) = param_4[1];
  }
  return;
}

