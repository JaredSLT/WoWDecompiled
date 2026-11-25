
void __thiscall Lvm_ReadItemLParam(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_c;
  
  local_28 = param_3;
  local_2c = 4;
  local_24 = 0;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1005,0,(LPARAM)&local_2c);
  *param_2 = local_c;
  return;
}

