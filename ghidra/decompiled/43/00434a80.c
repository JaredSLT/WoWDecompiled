
void __thiscall Lvm_SetColumnFmtFrom012(int param_1,WPARAM param_2,int param_3)

{
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_3 == 0) {
    local_20 = 0;
  }
  else if (param_3 == 1) {
    local_20 = 2;
  }
  else {
    if (param_3 != 2) {
      return;
    }
    local_20 = 1;
  }
  local_24 = 1;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101a,param_2,(LPARAM)&local_24);
  return;
}

