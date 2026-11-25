
void __thiscall COsControl_SetTooltip(int param_1,undefined4 param_2)

{
  HWND hWnd;
  LRESULT LVar1;
  undefined4 local_30;
  undefined4 local_2c;
  HWND local_28;
  undefined4 local_24;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 8) == 0) {
    hWnd = (HWND)OsGui_CreateTooltipsWindowOnce();
    local_28 = GetParent(*(HWND *)(param_1 + 0x14));
  }
  else {
    hWnd = (HWND)OsGui_GetOrCreateTooltipsWindow();
    local_28 = *(HWND *)(*(int *)(param_1 + 8) + 4);
  }
  if (hWnd != (HWND)0x0) {
    local_24 = *(undefined4 *)(param_1 + 0x14);
    local_30 = 0x2c;
    local_2c = 0x11;
    local_10 = DAT_00884e9c;
    local_c = param_2;
    LVar1 = SendMessageA(hWnd,0x404,0,(LPARAM)&local_30);
    if (LVar1 == 0) {
      RetOnly_37(s_Warning__COsControl__SetTooltip___00834670);
    }
  }
  return;
}

