
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Perlin3_Store3_Nibble00802800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  uint uVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  uint local_cc [8];
  float local_ac [7];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  uint local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint *local_8;
  
  iVar12 = TheTruncateItCalls();
  local_18 = (float)iVar12;
  iVar13 = TheTruncateItCalls();
  local_14 = (float)iVar13;
  local_8 = (uint *)TheTruncateItCalls();
  if ((double)CONCAT44(param_2,param_1) < _DAT_00802970) {
    local_18 = (float)(iVar12 + -1);
  }
  if ((double)CONCAT44(param_4,param_3) < _DAT_00802970) {
    local_14 = (float)(iVar13 + -1);
  }
  if ((double)CONCAT44(param_6,param_5) < _DAT_00802970) {
    local_8 = (uint *)((int)local_8 + -1);
  }
  local_c = (float)(double)CONCAT44(param_2,param_1) - (float)(int)local_18;
  fVar3 = (float)(double)CONCAT44(param_4,param_3) - (float)(int)local_14;
  fVar4 = (float)(double)CONCAT44(param_6,param_5) - (float)(int)local_8;
  Mix802700_Store8From3Uints(local_8,local_cc);
  fVar6 = local_c * local_c;
  puVar14 = local_cc;
  fVar7 = fVar3 * fVar3;
  local_20 = 4;
  fVar5 = fVar4 * fVar4;
  local_18 = fVar6 * local_c - fVar6;
  local_1c = fVar3 * fVar7 - fVar7;
  local_10 = fVar5 * fVar4 - fVar5;
  local_14 = (local_c - _DAT_00801628) * fVar6 + local_c;
  fVar8 = (fVar3 - _DAT_00801628) * fVar7 + fVar3;
  local_24 = (fVar4 - _DAT_00801628) * fVar5 + fVar4;
  local_c = (_DAT_0080297c - (local_c + local_c)) * fVar6;
  fVar7 = (_DAT_0080297c - (fVar3 + fVar3)) * fVar7;
  fVar5 = (_DAT_0080297c - (fVar4 + fVar4)) * fVar5;
  local_8 = puVar14;
  pfVar15 = local_ac;
  do {
    uVar1 = *puVar14;
    uVar2 = puVar14[1];
    local_28 = uVar1 >> 0x1c;
    uVar17 = uVar1 >> 0x14 & 0xf;
    *pfVar15 = *(float *)(&DAT_00802800 + (uVar2 >> 0x18 & 0xf) * 4) * local_18 +
               *(float *)(&DAT_00802800 + (uVar1 >> 0x18 & 0xf) * 4) * local_14 +
               *(float *)(PTR_DAT_008359e8 + ((uVar2 >> 0x1c) - local_28) * 4) * local_c +
               *(float *)(PTR_DAT_008359e8 + local_28 * 4);
    uVar18 = uVar1 >> 0xc & 0xf;
    pfVar15[1] = *(float *)(&DAT_00802800 + (uVar2 >> 0x10 & 0xf) * 4) * local_18 +
                 *(float *)(&DAT_00802800 + (uVar1 >> 0x10 & 0xf) * 4) * local_14 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0x14 & 0xf) - uVar17) * 4) * local_c +
                 *(float *)(&DAT_00802800 + uVar17 * 4);
    pfVar15[2] = *(float *)(&DAT_00802800 + (uVar2 >> 8 & 0xf) * 4) * local_18 +
                 *(float *)(&DAT_00802800 + (uVar1 >> 8 & 0xf) * 4) * local_14 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0xc & 0xf) - uVar18) * 4) * local_c +
                 *(float *)(&DAT_00802800 + uVar18 * 4);
    uVar17 = uVar1 >> 4 & 0xf;
    pfVar16 = pfVar15 + 4;
    puVar14 = local_8 + 2;
    iVar12 = local_20 + -1;
    local_8 = puVar14;
    local_20 = iVar12;
    pfVar15[3] = *(float *)(&DAT_00802800 + (uVar2 & 0xf) * 4) * local_18 +
                 *(float *)(&DAT_00802800 + (uVar1 & 0xf) * 4) * local_14 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 4 & 0xf) - uVar17) * 4) * local_c +
                 *(float *)(&DAT_00802800 + uVar17 * 4);
    pfVar15 = pfVar16;
  } while (iVar12 != 0);
  puVar14 = local_cc;
  local_8 = puVar14;
  local_20 = 4;
  do {
    uVar1 = *puVar14;
    uVar2 = puVar14[4];
    local_28 = uVar1 >> 0x1c;
    uVar17 = uVar1 >> 0x18 & 0xf;
    *pfVar16 = *(float *)(&DAT_00802800 + (uVar2 >> 0xc & 0xf) * 4) * local_10 +
               *(float *)(&DAT_00802800 + (uVar1 >> 0xc & 0xf) * 4) * local_24 +
               *(float *)(PTR_DAT_008359e8 + ((uVar2 >> 0x1c) - local_28) * 4) * fVar5 +
               *(float *)(PTR_DAT_008359e8 + local_28 * 4);
    uVar18 = uVar1 >> 0x14 & 0xf;
    pfVar16[1] = *(float *)(&DAT_00802800 + (uVar2 >> 8 & 0xf) * 4) * local_10 +
                 *(float *)(&DAT_00802800 + (uVar1 >> 8 & 0xf) * 4) * local_24 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0x18 & 0xf) - uVar17) * 4) * fVar5 +
                 *(float *)(&DAT_00802800 + uVar17 * 4);
    pfVar16[2] = *(float *)(&DAT_00802800 + (uVar2 >> 4 & 0xf) * 4) * local_10 +
                 *(float *)(&DAT_00802800 + (uVar1 >> 4 & 0xf) * 4) * local_24 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0x14 & 0xf) - uVar18) * 4) * fVar5 +
                 *(float *)(&DAT_00802800 + uVar18 * 4);
    uVar17 = uVar1 >> 0x10 & 0xf;
    puVar14 = local_8 + 1;
    iVar12 = local_20 + -1;
    local_8 = puVar14;
    local_20 = iVar12;
    pfVar16[3] = *(float *)(&DAT_00802800 + (uVar2 & 0xf) * 4) * local_10 +
                 *(float *)(&DAT_00802800 + (uVar1 & 0xf) * 4) * local_24 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0x10 & 0xf) - uVar17) * 4) * fVar5 +
                 *(float *)(&DAT_00802800 + uVar17 * 4);
    pfVar16 = pfVar16 + 4;
  } while (iVar12 != 0);
  fVar19 = (float10)local_70 * (float10)local_10 +
           (float10)local_90 * (float10)local_24 +
           ((float10)local_78 - (float10)local_ac[5]) * (float10)fVar5 + (float10)local_ac[5];
  fVar20 = (float10)local_80 * (float10)local_10 +
           (float10)local_ac[3] * (float10)local_24 +
           ((float10)local_88 - (float10)local_ac[1]) * (float10)fVar5 + (float10)local_ac[1];
  fVar21 = (float10)local_84 * (float10)local_10 +
           (float10)local_ac[2] * (float10)local_24 +
           ((float10)local_8c - (float10)local_ac[0]) * (float10)fVar5 + (float10)local_ac[0];
  fVar22 = ((float10)local_74 * (float10)local_10 +
            (float10)local_ac[6] * (float10)local_24 +
            ((float10)local_7c - (float10)local_ac[4]) * (float10)fVar5 + (float10)local_ac[4]) -
           fVar21;
  fVar6 = local_c - local_c * local_c;
  fVar3 = fVar7 - fVar7 * fVar7;
  fVar4 = fVar5 - fVar5 * fVar5;
  fVar9 = local_c - _DAT_0080297c * fVar6;
  fVar10 = fVar7 - fVar3 * _DAT_0080297c;
  fVar11 = fVar5 - fVar4 * _DAT_0080297c;
  *local_2c = (local_30 * local_1c + local_50 * fVar8 + (local_34 - local_54) * fVar7 + local_54) *
              fVar9 + (((((local_38 * local_1c + local_58 * fVar8 + (local_3c - local_5c) * fVar7 +
                          local_5c) - local_6c) - (local_4c - local_6c) * fVar7) - local_68 * fVar8)
                      - local_48 * local_1c) * _DAT_00802990 * fVar6 +
                      ((fVar9 - (local_c + local_c)) + _DAT_007ff9d8) *
                      (local_40 * local_1c + local_60 * fVar8 + (local_44 - local_64) * fVar7 +
                      local_64);
  local_2c[1] = (float)((float10)fVar10 * fVar19 +
                       fVar22 * (float10)_DAT_00802990 * (float10)fVar3 +
                       (((float10)fVar10 - ((float10)fVar7 + (float10)fVar7)) +
                       (float10)_DAT_007ff9d8) * fVar20);
  local_2c[2] = (local_70 * local_1c + local_80 * fVar8 + (local_74 - local_84) * fVar7 + local_84)
                * fVar11 +
                (((((local_78 * local_1c + local_88 * fVar8 + (local_7c - local_8c) * fVar7 +
                    local_8c) - local_ac[0]) - (local_ac[4] - local_ac[0]) * fVar7) -
                 local_ac[1] * fVar8) - local_ac[5] * local_1c) * _DAT_00802990 * fVar4 +
                ((fVar11 - (fVar5 + fVar5)) + _DAT_007ff9d8) *
                (local_90 * local_1c + local_ac[3] * fVar8 + (local_ac[6] - local_ac[2]) * fVar7 +
                local_ac[2]);
  fVar19 = (fVar19 * (float10)local_1c + fVar22 * (float10)fVar7 + fVar20 * (float10)fVar8 + fVar21)
           * (float10)_DAT_0080298c + (float10)_DAT_00802988;
  return fVar19 * fVar19 * ((float10)_DAT_0080297c - (fVar19 + fVar19));
}

