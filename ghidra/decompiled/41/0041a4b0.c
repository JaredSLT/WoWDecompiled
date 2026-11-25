
void __fastcall StrideCallbackThenSwapRanges(uint param_1,uint param_2,int param_3,code *param_4,undefined4 param_5)

{
  uint uVar1;
  
  for (; uVar1 = param_1, param_1 < param_2; param_2 = param_2 - param_3) {
    while (uVar1 + param_3 <= param_2) {
      (*param_4)(param_5);
      uVar1 = uVar1 + param_3;
    }
    SwapEqualByteRanges(param_3);
  }
  return;
}

