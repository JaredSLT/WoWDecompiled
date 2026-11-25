
void __thiscall Tb_GetButtonTextA(int param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  local_24 = 0x20;
  local_20 = 2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x441,param_2,(LPARAM)&local_24);
  return;
}

