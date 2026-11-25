
void __fastcall FillFloats_TheAffineWrapper(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)TheAffineWrapper(param_3,param_4);
      *(float *)(param_1 + uVar1 * 4) = (float)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

