
void __thiscall Lvm_SetItemSelFocusState(int param_1,WPARAM param_2)

{
  int iVar1;
  undefined4 local_2c;
  WPARAM local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  
  if (-1 < (int)param_2) {
    iVar1 = Lvm_SendGetItemCount();
    if ((int)param_2 < iVar1) goto LAB_00434b0d;
  }
  param_2 = 0xffffffff;
LAB_00434b0d:
  local_20 = (param_2 == 0xffffffff) - 1 & 3;
  local_24 = 0;
  local_2c = 8;
  local_1c = 3;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x102b,param_2,(LPARAM)&local_2c);
  return;
}

