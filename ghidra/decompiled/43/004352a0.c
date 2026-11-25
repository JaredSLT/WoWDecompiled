
void __fastcall Sbm_SetRangeRedrawAndScrollInfo(int param_1)

{
  WPARAM wParam;
  uint uVar1;
  int lParam;
  SCROLLINFO local_20;
  
  wParam = *(WPARAM *)(param_1 + 0x2c);
  uVar1 = *(int *)(param_1 + 0x34) - 1;
  lParam = *(int *)(param_1 + 0x30) + (uVar1 & ((int)uVar1 < 1) - 1);
  SendMessageA(*(HWND *)(param_1 + 0x14),0xe6,wParam,lParam);
  local_20.cbSize = 0x1c;
  local_20.fMask = 1;
  local_20.nMin = wParam;
  local_20.nMax = lParam;
  SetScrollInfo(*(HWND *)(param_1 + 0x14),2,&local_20,1);
  return;
}

