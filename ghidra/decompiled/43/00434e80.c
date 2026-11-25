
void __thiscall Tb_InsertButtonState4Style0(int param_1,WPARAM param_2)

{
  undefined4 local_18;
  WPARAM local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0xffffffff) {
    param_2 = Tb_SendButtonCount();
  }
  local_f = 0;
  local_c = 0;
  local_8 = 0;
  local_18 = 0xfffffffe;
  local_10 = 4;
  local_14 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x415,param_2,(LPARAM)&local_18);
  return;
}

