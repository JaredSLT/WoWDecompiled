
void __thiscall Tb_InsertButtonState0Style1(int param_1,WPARAM param_2)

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
  local_10 = 0;
  local_c = 0;
  local_18 = 0xfffffffe;
  local_f = 1;
  local_8 = 0xffffffff;
  local_14 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x415,param_2,(LPARAM)&local_18);
  return;
}

