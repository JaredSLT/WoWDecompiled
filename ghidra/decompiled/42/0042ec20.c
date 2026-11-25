
void __thiscall COsMenu_ReplaceItemTextIfDiff(int param_1,UINT param_2,undefined4 param_3)

{
  int iVar1;
  CHAR local_244 [260];
  CHAR local_140 [260];
  tagMENUITEMINFOA local_3c;
  undefined1 local_c [8];
  
  SStr_CopyCapped(local_140,param_3,0x7fffffff);
  iVar1 = COsMenu_CopyAccelSlot(param_2,local_c);
  if (iVar1 != 0) {
    OsGui_AppendMarkerAndHotkeyLabel();
  }
  local_3c.dwTypeData = local_244;
  local_3c.cbSize = 0x30;
  local_3c.fMask = 0x40;
  local_3c.cch = 0x104;
  GetMenuItemInfoA(*(HMENU *)(param_1 + 4),param_2,1,&local_3c);
  iVar1 = SStr_CmpN(local_244,local_140,0x7fffffff);
  if (iVar1 != 0) {
    local_3c.dwTypeData = local_140;
    SetMenuItemInfoA(*(HMENU *)(param_1 + 4),param_2,1,&local_3c);
  }
  return;
}

