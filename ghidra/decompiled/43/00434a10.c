
void __thiscall Lvm_SetColumnTextA(int param_1,WPARAM param_2,undefined4 param_3)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  
  local_18 = param_3;
  local_24[0] = 4;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101a,param_2,(LPARAM)local_24);
  return;
}

