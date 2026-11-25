
void __thiscall Slider_Store324StepIfBit2(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x324) = param_2;
  if ((*(byte *)(param_1 + 0x314) & 2) != 0) {
    Slider_StoreMinSpanOr3_StepIfBit4(*(undefined4 *)(param_1 + 0x318),
                 *(float *)(param_1 + 0x31c) + *(float *)(param_1 + 0x318));
  }
  return;
}

