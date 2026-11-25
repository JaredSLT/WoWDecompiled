
void __thiscall Tvm_SetItemTextA(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  
  local_1c = param_3;
  local_2c = 1;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110d,0,(LPARAM)&local_2c);
  return;
}

