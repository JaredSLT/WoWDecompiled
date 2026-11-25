
void __thiscall Tvm_CopyItemTextRectSwapped(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 local_24 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_24[0] = param_3;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x1104,1,(LPARAM)local_24);
  Rect_SwapAdjacentDwordPairs();
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  param_2[3] = local_8;
  return;
}

