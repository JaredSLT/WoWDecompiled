
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall GridA0_WalkSegmentRaiseZ(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  undefined2 extraout_var;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  float10 fVar18;
  float10 fVar19;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  float *local_18;
  uint local_14;
  uint local_10;
  float *local_c;
  uint local_8;
  
  pfVar10 = param_2;
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  fVar1 = _DAT_0080ff94 * param_2[1];
  local_28 = param_1;
  Crt_RoundDoubleViaFrnd((double)(_DAT_0080ff94 * *param_2));
  iVar11 = TheTruncateItCalls();
  Crt_RoundDoubleViaFrnd((double)fVar1);
  iVar12 = TheTruncateItCalls();
  local_2c = (float)(iVar12 - *(int *)(param_1 + 0x24));
  fVar1 = _DAT_0080ff94 * param_3[1];
  local_30 = iVar11 - *(int *)(param_1 + 0x20);
  Crt_RoundDoubleViaFrnd((double)(_DAT_0080ff94 * *param_3));
  iVar11 = TheTruncateItCalls();
  Crt_RoundDoubleViaFrnd((double)fVar1);
  iVar12 = TheTruncateItCalls();
  fVar1 = *param_3;
  fVar2 = *param_2;
  uVar13 = (iVar11 - *(int *)(param_1 + 0x20)) - local_30;
  uVar15 = (int)uVar13 >> 0x1f;
  fVar3 = param_3[1];
  uVar15 = (uVar13 ^ uVar15) - uVar15;
  fVar4 = param_2[1];
  fVar5 = param_3[2];
  uVar13 = (iVar12 - *(int *)(param_1 + 0x24)) - (int)local_2c;
  fVar6 = param_2[2];
  uVar16 = (int)uVar13 >> 0x1f;
  param_2 = (float *)((uVar13 ^ uVar16) - uVar16);
  iVar11 = Pair_AbsFirstLeAbsSecond();
  bVar17 = iVar11 != 0;
  if (bVar17) {
    local_1c = uVar15 * 2;
    iVar11 = local_1c - (int)param_2;
    local_20 = (uVar15 - (int)param_2) * 2;
    uVar13 = 0;
  }
  else {
    local_1c = (int)param_2 * 2;
    iVar11 = local_1c - uVar15;
    uVar13 = ((int)param_2 - uVar15) * 2;
    param_2 = (float *)uVar15;
    local_20 = uVar13;
  }
  local_8 = (uint)!bVar17;
  local_c = (float *)(uint)bVar17;
  local_14 = 1;
  local_18 = (float *)0x1;
  uVar13 = uVar13 & 0xffff0000;
  if (*param_3 < *pfVar10) {
    uVar13 = -local_8;
    local_14 = 0xffffffff;
    local_8 = uVar13;
  }
  fVar7 = pfVar10[1];
  fVar8 = param_3[1];
  pfVar14 = (float *)CONCAT22((short)(uVar13 >> 0x10),
                              (ushort)(fVar7 < fVar8) << 8 |
                              (ushort)(NAN(fVar7) || NAN(fVar8)) << 10 |
                              (ushort)(fVar7 == fVar8) << 0xe);
  if (fVar7 >= fVar8 && (fVar7 == fVar8) == 0) {
    pfVar14 = (float *)-(int)local_c;
    local_18 = (float *)0xffffffff;
    local_c = pfVar14;
  }
  if ((int)param_2 < 1) {
    param_2 = (float *)0x1;
  }
  local_24 = _DAT_007ff9d8 / (float)(int)param_2;
  local_10 = 0;
  iVar12 = local_30;
  if (-1 < (int)param_2) {
    while ((((-1 < iVar12 && (-1 < (int)local_2c)) && (iVar12 < 0xa0)) && ((int)local_2c < 0xa0))) {
      fVar9 = (float)(int)local_10 * local_24;
      fVar7 = pfVar10[1];
      fVar8 = pfVar10[2];
      *param_4 = (fVar1 - fVar2) * fVar9 + *pfVar10;
      param_4[1] = (fVar3 - fVar4) * fVar9 + fVar7;
      param_4[2] = (fVar5 - fVar6) * fVar9 + fVar8;
      local_38 = iVar12;
      local_34 = (int)local_2c;
      local_2c = param_4[2];
      fVar18 = (float10)GridTile_CacheCenterHeight(&local_38,param_4[2]);
      fVar19 = (float10)local_2c;
      if (fVar19 < fVar18) {
        param_4[2] = (float)fVar18;
        return CONCAT31((int3)(CONCAT22(extraout_var,
                                        (ushort)(fVar19 < fVar18) << 8 |
                                        (ushort)(NAN(fVar19) || NAN(fVar18)) << 10 |
                                        (ushort)(fVar19 == fVar18) << 0xe) >> 8),1);
      }
      pfVar14 = local_18;
      uVar13 = local_14;
      uVar15 = local_20;
      if (iVar11 < 1) {
        pfVar14 = local_c;
        uVar13 = local_8;
        uVar15 = local_1c;
      }
      iVar11 = iVar11 + uVar15;
      iVar12 = iVar12 + uVar13;
      local_2c = (float)(local_34 + (int)pfVar14);
      if ((float *)local_10 == param_2) {
        *param_4 = *param_3;
        param_4[1] = param_3[1];
        param_4[2] = param_3[2];
      }
      local_10 = local_10 + 1;
      if ((int)param_2 < (int)local_10) {
        return local_10 & 0xffffff00;
      }
    }
    *param_4 = *pfVar10;
    param_4[1] = pfVar10[1];
    param_4[2] = pfVar10[2];
    pfVar14 = param_4;
  }
  return (uint)pfVar14 & 0xffffff00;
}

