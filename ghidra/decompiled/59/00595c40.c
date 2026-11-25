
void __thiscall CGxDevice_Store2888ExpandIf3890(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x288c) = param_3;
  *(undefined4 *)(param_1 + 0x2888) = param_2;
  if (*(int *)(param_1 + 0x3890) != 0) {
    CGxDevice_ExpandRectOrErr57(0);
  }
  return;
}

