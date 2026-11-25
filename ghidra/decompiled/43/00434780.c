
void __thiscall ListView_InsertColumnA_Width50_DAT_00882748(int param_1,WPARAM param_2)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  WPARAM local_10;
  
  if (param_2 == 0xffffffff) {
    param_2 = ReturnField2c();
  }
  local_24 = 0xf;
  local_20 = 0;
  local_1c = 0x32;
  local_18 = &DAT_00882748;
  local_10 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x101b,param_2,(LPARAM)&local_24);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  return;
}

