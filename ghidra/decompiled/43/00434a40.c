
void __thiscall Lvm_GetColumnTextA(int param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_3;
  local_14 = param_4;
  local_24[0] = 4;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1019,param_2,(LPARAM)local_24);
  return;
}

