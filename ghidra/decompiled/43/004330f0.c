
void __thiscall Tvm_SelectCaretOrSetTvState(int param_1,uint param_2,int param_3)

{
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  
  if ((*(uint *)(param_1 + 4) & 0x40000) == 0) {
    SendMessageA(*(HWND *)(param_1 + 0x14),0x110b,9,-(uint)(param_3 != 0) & param_2);
    return;
  }
  local_24 = -(uint)(param_3 != 0) & 2;
  local_2c = 8;
  local_20 = 2;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110d,0,(LPARAM)&local_2c);
  NotifyThis_InvokeOrKeep1(2,0);
  return;
}

