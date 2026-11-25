
void __thiscall Sbm_SetPosThenScrollInfo(int param_1,WPARAM param_2)

{
  SCROLLINFO local_20;
  
  SendMessageA(*(HWND *)(param_1 + 0x14),0xe0,param_2,1);
  local_20.cbSize = 0x1c;
  local_20.fMask = 4;
  local_20.nPos = param_2;
  SetScrollInfo(*(HWND *)(param_1 + 0x14),2,&local_20,1);
  return;
}

