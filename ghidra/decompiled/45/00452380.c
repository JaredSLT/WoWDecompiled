
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Mix802700_ReturnSquaredFadeFloat(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 extraout_ST1;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_8;
  
  TheTruncateItCalls();
  local_8 = TheTruncateItCalls();
  if (extraout_ST0 < -extraout_ST0) {
    local_8 = local_8 + -1;
  }
  fVar9 = (float10)StoreFourMix802700_TwoSeeds(&local_1c);
  fVar10 = extraout_ST1 * extraout_ST1;
  fVar5 = (float)(local_1c >> 10 & 0x3ff800 | 0x40400000);
  fVar1 = (float)(fVar9 * fVar9);
  fVar7 = (float)((local_1c & 0x1fc000 | 0x10000000) << 2);
  fVar6 = (float)(local_14 >> 10 & 0x3ff800 | 0x40400000);
  fVar8 = (float)((local_14 & 0x1fc000 | 0x10000000) << 2);
  fVar2 = (float)(((float10)_DAT_0080297c - (extraout_ST1 + extraout_ST1)) * fVar10);
  fVar3 = (float)(fVar10 * extraout_ST1 - fVar10);
  fVar4 = (float)((float10)fVar1 * fVar9 - (float10)fVar1);
  fVar10 = (extraout_ST1 - (float10)_DAT_00801628) * fVar10 + extraout_ST1;
  fVar11 = (fVar9 - (float10)_DAT_00801628) * (float10)fVar1 + fVar9;
  fVar12 = (float10)(float)((local_18 & 0x3f80 | 0x200000) << 9) * (float10)fVar3 +
           (float10)(float)((local_1c & 0x3f80 | 0x200000) << 9) * fVar10 +
           ((float10)(float)(local_18 >> 10 & 0x3ff800 | 0x40400000) - (float10)fVar5) *
           (float10)fVar2 + (float10)fVar5;
  fVar1 = (float)(((float10)(float)((local_18 & 0x7f | 0x4000) << 0x10) * (float10)fVar3 +
                   (float10)(float)((local_1c & 0x7f | 0x4000) << 0x10) * fVar10 +
                   ((float10)(float)((local_18 & 0x1fc000 | 0x10000000) << 2) - (float10)fVar7) *
                   (float10)fVar2 + (float10)fVar7) * fVar11 +
                 ((float10)(float)((local_10 & 0x7f | 0x4000) << 0x10) * (float10)fVar3 +
                  (float10)(float)((local_14 & 0x7f | 0x4000) << 0x10) * fVar10 +
                  ((float10)(float)((local_10 & 0x1fc000 | 0x10000000) << 2) - (float10)fVar8) *
                  (float10)fVar2 + (float10)fVar8) * (float10)fVar4 +
                 (fVar12 - ((fVar11 + (float10)fVar4 + (float10)_DAT_007ff9d8) *
                            (fVar10 + (float10)fVar3 + (float10)_DAT_007ff9d8) *
                            (float10)_DAT_0080297c - (float10)_DAT_007ffd78)) +
                 ((float10)_DAT_0080297c - (fVar9 + fVar9)) * (float10)fVar1 *
                 (((float10)(float)((local_10 & 0x3f80 | 0x200000) << 9) * (float10)fVar3 +
                   (float10)(float)((local_14 & 0x3f80 | 0x200000) << 9) * fVar10 +
                   ((float10)(float)(local_10 >> 10 & 0x3ff800 | 0x40400000) - (float10)fVar6) *
                   (float10)fVar2 + (float10)fVar6) - fVar12));
  return (float10)fVar1 * (float10)fVar1 *
         ((float10)_DAT_00802980 - (float10)fVar1 * (float10)_DAT_00802984);
}

