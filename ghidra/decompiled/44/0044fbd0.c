
void __fastcall RandState_FillFloats_Log2ScaledByArg(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    do {
      fVar2 = (float10)RandState_Log2ScaledByArg(param_3);
      *(float *)(param_1 + uVar1 * 4) = (float)fVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return;
}

