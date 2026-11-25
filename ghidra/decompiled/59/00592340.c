
void __thiscall CGxDevice_StoreFourDwords1ec(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1ec) = *param_2;
  *(undefined4 *)(param_1 + 0x1f0) = param_2[1];
  *(undefined4 *)(param_1 + 500) = param_2[2];
  *(undefined4 *)(param_1 + 0x1f8) = param_2[3];
  return;
}

