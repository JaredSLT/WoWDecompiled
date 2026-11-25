
void __thiscall Tb_SetButtonStateChecked(int param_1,WPARAM param_2,int param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  byte local_14;
  
  local_24 = 0x20;
  local_20 = 0x80000004;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x441,param_2,(LPARAM)&local_24);
  if (param_3 == 0) {
    local_14 = local_14 & 0xfe;
  }
  else {
    local_14 = local_14 | 1;
  }
  SendMessageA(*(HWND *)(param_1 + 0x14),0x442,param_2,(LPARAM)&local_24);
  return;
}

