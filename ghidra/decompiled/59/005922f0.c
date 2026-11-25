
void __thiscall CGxDevice_MirrorRectInto1dc1ec(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1dc) = *param_2;
  *(undefined4 *)(param_1 + 0x1e0) = param_2[1];
  *(undefined4 *)(param_1 + 0x1e4) = param_2[2];
  *(undefined4 *)(param_1 + 0x1e8) = param_2[3];
  CGxDevice_StoreFourDwords1ec(param_2);
  return;
}

