
void __thiscall Tb_SetButtonTextByIndex(int param_1,WPARAM param_2,undefined4 param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_c;
  
  local_c = param_3;
  local_24 = 0x20;
  local_20 = 0x80000002;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x442,param_2,(LPARAM)&local_24);
  return;
}

