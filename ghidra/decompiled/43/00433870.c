
void __thiscall SendMessageA_hwnd14_TVM_GETITEMRECT_InvalidateRect(int param_1,LONG param_2)

{
  RECT local_14;
  
  local_14.left = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1104,1,(LPARAM)&local_14);
  InvalidateRect(*(HWND *)(param_1 + 0x14),&local_14,0);
  return;
}

