
void __fastcall RandState_FillDoubles_Log2MixScaledByArg(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)RandState_Log2MixScaledByArg(param_3,param_4);
      *(double *)(param_1 + uVar1 * 8) = (double)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

