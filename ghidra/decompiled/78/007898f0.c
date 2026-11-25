
void __thiscall Slider_StoreMinSpanOr3_StepIfBit4(int param_1,float param_2,float param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x314);
  *(float *)(param_1 + 0x318) = param_2;
  *(float *)(param_1 + 0x31c) = param_3 - param_2;
  *(uint *)(param_1 + 0x314) = uVar1 | 3;
  if ((uVar1 & 4) != 0) {
    Slider_StepStore320AndPush330(*(undefined4 *)(param_1 + 800));
  }
  return;
}

