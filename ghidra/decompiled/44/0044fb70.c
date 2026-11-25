
void __fastcall FillFloats_Exponential(int param_1,uint param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)Exponential();
      *(float *)(param_1 + uVar1 * 4) = (float)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

