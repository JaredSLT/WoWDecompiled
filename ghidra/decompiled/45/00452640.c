
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Perlin3_Nibble00802800_Smoothstep(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
                    undefined4 param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float local_7c [7];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c [8];
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = TheTruncateItCalls();
  local_10 = (float)iVar7;
  iVar8 = TheTruncateItCalls();
  local_c = (float)iVar8;
  local_8 = (float)TheTruncateItCalls();
  if ((double)CONCAT44(param_2,param_1) < _DAT_00802970) {
    local_10 = (float)(iVar7 + -1);
  }
  if ((double)CONCAT44(param_4,param_3) < _DAT_00802970) {
    local_c = (float)(iVar8 + -1);
  }
  if ((double)CONCAT44(param_6,param_5) < _DAT_00802970) {
    local_8 = (float)((int)local_8 + -1);
  }
  fVar3 = (float)(double)CONCAT44(param_2,param_1) - (float)(int)local_10;
  fVar4 = (float)(double)CONCAT44(param_4,param_3) - (float)(int)local_c;
  fVar5 = (float)(double)CONCAT44(param_6,param_5) - (float)(int)local_8;
  Mix802700_Store8From3Uints(local_8,local_3c);
  param_4 = local_3c;
  fVar6 = fVar3 * fVar3;
  fVar12 = (float10)fVar4 * (float10)fVar4;
  local_8 = fVar5 * fVar5;
  local_c = (_DAT_0080297c - (fVar3 + fVar3)) * fVar6;
  local_10 = fVar6 * fVar3 - fVar6;
  fVar3 = (fVar3 - _DAT_00801628) * fVar6 + fVar3;
  local_1c = (float)(((float10)_DAT_0080297c - ((float10)fVar4 + (float10)fVar4)) * fVar12);
  local_18 = (float)(((float10)fVar4 - (float10)_DAT_00801628) * fVar12 + (float10)fVar4);
  fVar13 = ((float10)_DAT_0080297c - ((float10)fVar5 + (float10)fVar5)) * (float10)local_8;
  fVar14 = ((float10)fVar5 - (float10)_DAT_00801628) * (float10)local_8 + (float10)fVar5;
  param_6 = 4;
  fVar15 = (float10)local_8 * (float10)fVar5 - (float10)local_8;
  pfVar11 = local_7c + 2;
  do {
    uVar1 = *param_4;
    uVar2 = param_4[1];
    pfVar11[-2] = *(float *)(&DAT_00802800 + (uVar2 >> 0x18 & 0xf) * 4) * local_10 +
                  *(float *)(&DAT_00802800 + (uVar1 >> 0x18 & 0xf) * 4) * fVar3 +
                  *(float *)(PTR_DAT_008359e8 + ((uVar2 >> 0x1c) - (uVar1 >> 0x1c)) * 4) * local_c +
                  *(float *)(PTR_DAT_008359e8 + (uVar1 >> 0x1c) * 4);
    uVar9 = uVar1 >> 0x14 & 0xf;
    uVar10 = uVar1 >> 0xc & 0xf;
    pfVar11[-1] = *(float *)(&DAT_00802800 + (uVar2 >> 0x10 & 0xf) * 4) * local_10 +
                  *(float *)(&DAT_00802800 + (uVar1 >> 0x10 & 0xf) * 4) * fVar3 +
                  *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0x14 & 0xf) - uVar9) * 4) * local_c +
                  *(float *)(&DAT_00802800 + uVar9 * 4);
    *pfVar11 = *(float *)(&DAT_00802800 + (uVar2 >> 8 & 0xf) * 4) * local_10 +
               *(float *)(&DAT_00802800 + (uVar1 >> 8 & 0xf) * 4) * fVar3 +
               *(float *)(PTR_DAT_008359ec + ((uVar2 >> 0xc & 0xf) - uVar10) * 4) * local_c +
               *(float *)(&DAT_00802800 + uVar10 * 4);
    uVar9 = uVar1 >> 4 & 0xf;
    param_4 = param_4 + 2;
    param_6 = param_6 + -1;
    pfVar11[1] = *(float *)(&DAT_00802800 + (uVar2 & 0xf) * 4) * local_10 +
                 *(float *)(&DAT_00802800 + (uVar1 & 0xf) * 4) * fVar3 +
                 *(float *)(PTR_DAT_008359ec + ((uVar2 >> 4 & 0xf) - uVar9) * 4) * local_c +
                 *(float *)(&DAT_00802800 + uVar9 * 4);
    pfVar11 = pfVar11 + 4;
  } while (param_6 != 0);
  fVar16 = (float10)local_7c[2] * fVar14 +
           (float10)local_54 * fVar15 + ((float10)local_5c - (float10)local_7c[0]) * fVar13 +
           (float10)local_7c[0];
  fVar12 = (((float10)local_60 * fVar14 +
             (float10)local_40 * fVar15 + ((float10)local_48 - (float10)local_7c[5]) * fVar13 +
            (float10)local_7c[5]) * ((float10)fVar4 * fVar12 - fVar12) +
            ((float10)local_7c[3] * fVar14 +
             (float10)local_50 * fVar15 + ((float10)local_58 - (float10)local_7c[1]) * fVar13 +
            (float10)local_7c[1]) * (float10)local_18 +
            (((float10)local_7c[6] * fVar14 +
              (float10)local_44 * fVar15 + ((float10)local_4c - (float10)local_7c[4]) * fVar13 +
             (float10)local_7c[4]) - fVar16) * (float10)local_1c + fVar16) * (float10)_DAT_0080298c
           + (float10)_DAT_00802988;
  return fVar12 * fVar12 * ((float10)_DAT_0080297c - (fVar12 + fVar12));
}

