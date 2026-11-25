
void __fastcall RandState_FillDoubles_Log2MixCRandom(int param_1,uint param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)RandState_Log2MixCRandom();
      *(double *)(param_1 + uVar1 * 8) = (double)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

