
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall LightState_AccumWeightedDir(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  float local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  iVar2 = *param_1;
  if (iVar2 != 0) {
    local_10 = *(float *)(iVar2 + 0x9c) * *param_3 +
               *(float *)(iVar2 + 0xac) * param_3[1] + *(float *)(iVar2 + 0xbc) * param_3[2];
    local_c = *(float *)(iVar2 + 0xb0) * param_3[1] +
              *(float *)(iVar2 + 0xa0) * *param_3 + *(float *)(iVar2 + 0xc0) * param_3[2];
    local_8 = *(float *)(iVar2 + 0xb4) * param_3[1] +
              *(float *)(iVar2 + 0xa4) * *param_3 + *(float *)(iVar2 + 0xc4) * param_3[2];
  }
  fVar1 = *param_2;
  param_1[6] = (int)(local_10 * fVar1 + (float)param_1[6]);
  param_1[7] = (int)(fVar1 * local_c + (float)param_1[7]);
  param_1[8] = (int)(fVar1 * local_8 + (float)param_1[8]);
  fVar1 = param_2[1];
  param_1[9] = (int)(local_10 * fVar1 + (float)param_1[9]);
  param_1[10] = (int)(fVar1 * local_c + (float)param_1[10]);
  param_1[0xb] = (int)(fVar1 * local_8 + (float)param_1[0xb]);
  fVar1 = param_2[2];
  param_1[0xc] = (int)(local_10 * fVar1 + (float)param_1[0xc]);
  param_1[0xd] = (int)(fVar1 * local_c + (float)param_1[0xd]);
  param_1[0xe] = (int)(fVar1 * local_8 + (float)param_1[0xe]);
  fVar1 = param_2[2] * _DAT_0081209c + *param_2 * _DAT_008120a0 + param_2[1] * _DAT_008120a4;
  param_1[0xf] = (int)(local_10 * fVar1 + (float)param_1[0xf]);
  param_1[0x10] = (int)(fVar1 * local_c + (float)param_1[0x10]);
  param_1[0x11] = (int)(fVar1 * local_8 + (float)param_1[0x11]);
  param_1[0x12] = (int)((float)param_1[0x12] + *param_2);
  param_1[0x13] = (int)(param_2[1] + (float)param_1[0x13]);
  param_1[0x14] = (int)((float)param_1[0x14] + param_2[2]);
  fVar1 = *param_2 * _DAT_00812080;
  fVar3 = param_2[1] * _DAT_00812080;
  fVar4 = param_2[2] * _DAT_00812080;
  pfVar5 = (float *)(param_1 + 0x2a);
  uVar6 = 0;
  do {
    uVar7 = uVar6 + 1;
    pfVar5[-9] = fVar1 * local_40[uVar6] + pfVar5[-9];
    *pfVar5 = fVar3 * local_40[uVar6] + *pfVar5;
    pfVar5[9] = fVar4 * local_40[uVar6] + pfVar5[9];
    pfVar5 = pfVar5 + 1;
    uVar6 = uVar7;
  } while (uVar7 < 9);
  return;
}

