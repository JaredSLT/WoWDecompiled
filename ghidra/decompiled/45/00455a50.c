
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Trunc_CubicInterpFloats(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float10 extraout_ST0;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar2 = TheTruncateItCalls();
  if (param_2 - 3U < uVar2) {
    uVar2 = param_2 - 3U;
  }
  fVar3 = extraout_ST0 - (float10)(int)uVar2;
  fVar4 = (float10)*(float *)(param_1 + uVar2 * 4);
  fVar5 = (float10)*(float *)(param_1 + 4 + uVar2 * 4);
  fVar6 = (float10)*(float *)(param_1 + 8 + uVar2 * 4);
  fVar7 = (float10)*(float *)(param_1 + 0xc + uVar2 * 4) * (float10)_DAT_007ffa24;
  fVar1 = (float)(fVar4 * (float10)_DAT_007ffa24);
  return fVar5 + ((fVar6 * (float10)_DAT_007ffa24 - (float10)fVar1) +
                 ((((fVar6 + fVar6) - fVar7) - fVar5 * (float10)_DAT_00803088) + fVar4 +
                 ((fVar5 * (float10)_DAT_0080308c + (fVar7 - fVar6 * (float10)_DAT_0080308c)) -
                 (float10)fVar1) * fVar3) * fVar3) * fVar3;
}

