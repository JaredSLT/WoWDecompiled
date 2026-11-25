
void CGxDevice_Store4044ExpandZeroRect(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  CGxDevice_ExpandRectOrFull(param_1,&local_14,0);
  return;
}

