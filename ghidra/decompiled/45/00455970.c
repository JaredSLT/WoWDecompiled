
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall Trunc_CubicInterpDoubles(int param_1,int param_2)

{
  double dVar1;
  uint uVar2;
  float10 extraout_ST0;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  ulonglong uStack00000004;
  
  uVar2 = TheTruncateItCalls();
  if (param_2 - 3U < uVar2) {
    uVar2 = param_2 - 3U;
  }
  uStack00000004 = (ulonglong)uVar2;
  fVar7 = extraout_ST0 - (float10)uStack00000004;
  fVar3 = (float10)*(double *)(param_1 + uVar2 * 8);
  fVar4 = (float10)*(double *)(param_1 + 8 + uVar2 * 8);
  fVar5 = (float10)*(double *)(param_1 + 0x10 + uVar2 * 8);
  fVar6 = (float10)*(double *)(param_1 + 0x18 + uVar2 * 8) * (float10)_DAT_00803078;
  dVar1 = (double)(fVar3 * (float10)_DAT_00803078);
  return fVar4 + ((fVar5 * (float10)_DAT_00803078 - (float10)dVar1) +
                 ((((fVar5 + fVar5) - fVar6) - fVar4 * (float10)_DAT_00803080) + fVar3 +
                 ((fVar4 * (float10)_DAT_00803070 + (fVar6 - fVar5 * (float10)_DAT_00803070)) -
                 (float10)dVar1) * fVar7) * fVar7) * fVar7;
}

