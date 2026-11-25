
void __thiscall Lvm_InsertItemA_Param0(int param_1,int param_2)

{
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_c;
  
  if (param_2 == -1) {
    param_2 = Lvm_SendGetItemCount();
  }
  local_2c = 4;
  local_24 = 0;
  local_c = 0;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1007,0,(LPARAM)&local_2c);
  return;
}

