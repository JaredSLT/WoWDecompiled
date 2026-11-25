
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall SkinBatch_AABBAndTexBasis(int param_1,uint param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  float local_d8 [7];
  float local_bc;
  int local_b8;
  int local_b0;
  uint local_ac;
  float local_a8;
  int local_a4;
  float *local_a0;
  float local_9c [15];
  float *local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  uint local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if (*(ushort *)(param_2 + 6) < 4) {
    return 0;
  }
  local_b0 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  local_b8 = *(int *)(*(int *)(param_1 + 0x30) + 0x138);
  local_58 = 1.0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0;
  local_48 = 0.0;
  local_44 = 1.0;
  local_40 = 0.0;
  local_3c = 0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 1.0;
  local_2c = 0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0x3f800000;
  pfVar10 = local_9c + 5;
  iVar6 = 4;
  local_5c = param_1;
  do {
    pfVar10[-2] = 0.0;
    pfVar10[-1] = 0.0;
    *pfVar10 = 0.0;
    pfVar10 = pfVar10 + 3;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pfVar10 = local_d8;
  iVar6 = 4;
  do {
    *pfVar10 = 0.0;
    pfVar10[1] = 0.0;
    pfVar10 = pfVar10 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *param_3 = 3.4028235e+38;
  param_3[1] = 3.4028235e+38;
  param_3[2] = 3.4028235e+38;
  local_10 = 0xff7fffff;
  param_3[3] = -3.4028235e+38;
  local_c = -3.4028235e+38;
  param_3[4] = -3.4028235e+38;
  local_8 = -3.4028235e+38;
  param_3[5] = -3.4028235e+38;
  local_a4 = 0;
  local_a8 = 0.0;
  local_ac = 0;
  if (*(short *)(param_2 + 6) != 0) {
    local_a0 = local_d8;
    local_60 = local_9c;
    do {
      local_60 = local_60 + 3;
      iVar9 = (uint)*(ushort *)(*(int *)(local_b8 + 4) + (*(ushort *)(param_2 + 4) + local_ac) * 2)
              * 0x30;
      iVar6 = *(int *)(iVar9 + 0xc + *(int *)(local_b0 + 0x48));
      pfVar10 = (float *)(iVar9 + *(int *)(local_b0 + 0x48));
      if ((iVar6 != local_a4) || (pfVar10[4] != local_a8)) {
        local_14 = (uint)*(byte *)(pfVar10 + 3);
        local_a8 = pfVar10[4];
        local_20 = (float)local_14 * _DAT_008026c8;
        pfVar4 = (float *)(((uint)local_a8 & 0xff) * 0x40 + *(int *)(local_5c + 0x94));
        pbVar5 = (byte *)((int)pfVar10 + 0xd);
        local_58 = local_20 * *pfVar4;
        local_54 = local_20 * pfVar4[1];
        local_50 = local_20 * pfVar4[2];
        local_48 = local_20 * pfVar4[4];
        local_44 = local_20 * pfVar4[5];
        local_40 = local_20 * pfVar4[6];
        local_38 = local_20 * pfVar4[8];
        local_34 = local_20 * pfVar4[9];
        local_30 = local_20 * pfVar4[10];
        local_28 = local_20 * pfVar4[0xc];
        local_24 = local_20 * pfVar4[0xd];
        local_20 = local_20 * pfVar4[0xe];
        do {
          if (*pbVar5 == 0) break;
          local_14 = (uint)*pbVar5;
          pfVar4 = (float *)((uint)pbVar5[4] * 0x40 + *(int *)(local_5c + 0x94));
          pbVar5 = pbVar5 + 1;
          fVar1 = (float)local_14 * _DAT_008026c8;
          local_58 = fVar1 * *pfVar4 + local_58;
          local_54 = fVar1 * pfVar4[1] + local_54;
          local_50 = fVar1 * pfVar4[2] + local_50;
          local_48 = fVar1 * pfVar4[4] + local_48;
          local_44 = fVar1 * pfVar4[5] + local_44;
          local_40 = fVar1 * pfVar4[6] + local_40;
          local_38 = fVar1 * pfVar4[8] + local_38;
          local_34 = fVar1 * pfVar4[9] + local_34;
          local_30 = fVar1 * pfVar4[10] + local_30;
          local_28 = fVar1 * pfVar4[0xc] + local_28;
          local_24 = fVar1 * pfVar4[0xd] + local_24;
          local_20 = fVar1 * pfVar4[0xe] + local_20;
        } while (pbVar5 + (-0xc - (int)pfVar10) < (byte *)0x4);
        local_a4 = iVar6;
        thunk_D3DXPSGP_TailCallSlot3(&local_58,&local_58,*(int *)(local_5c + 0x2c) + 0xdc);
      }
      pfVar4 = local_60;
      fVar1 = local_48 * pfVar10[1] + local_38 * pfVar10[2] + local_58 * *pfVar10 + local_28;
      local_c = local_44 * pfVar10[1] + local_34 * pfVar10[2] + local_54 * *pfVar10 + local_24;
      local_8 = local_40 * pfVar10[1] + local_30 * pfVar10[2] + local_50 * *pfVar10 + local_20;
      if (fVar1 < *param_3) {
        *param_3 = fVar1;
      }
      if (local_c < param_3[1]) {
        param_3[1] = local_c;
      }
      if (local_8 < param_3[2]) {
        param_3[2] = local_8;
      }
      if (param_3[3] < fVar1) {
        param_3[3] = fVar1;
      }
      if (param_3[4] < local_c) {
        param_3[4] = local_c;
      }
      if (param_3[5] < local_8) {
        param_3[5] = local_8;
      }
      if (local_ac < 3) {
        iVar6 = *(int *)(local_5c + 0x2c);
        local_9c[0] = fVar1 - *(float *)(iVar6 + 0x10c);
        local_9c[1] = local_c - *(float *)(iVar6 + 0x110);
        local_9c[2] = local_8 - *(float *)(iVar6 + 0x114);
        *local_60 = local_9c[0];
        pfVar4[1] = local_9c[1];
        pfVar4[2] = local_9c[2];
        fVar1 = pfVar10[9];
        *local_a0 = pfVar10[8];
        local_a0[1] = fVar1;
      }
      local_ac = local_ac + 1;
      local_a0 = local_a0 + 2;
    } while (local_ac < *(ushort *)(param_2 + 6));
  }
  param_2 = (uint)(local_9c[7] <= local_9c[4]);
  uVar7 = (uint)(local_9c[7] <= local_9c[4]);
  if (local_9c[10] <= local_9c[uVar7 * 3 + 4]) {
    param_2 = 2;
    uVar7 = 2;
  }
  uVar8 = (uint)(local_9c[4] <= local_9c[7]);
  if (local_9c[uVar8 * 3 + 4] <= local_9c[10]) {
    uVar8 = 2;
  }
  iVar6 = (3 - uVar8) - uVar7;
  if (ABS(local_9c[uVar7 * 3 + 4] - local_9c[uVar8 * 3 + 4]) < _DAT_008029d4) {
    return 0;
  }
  fVar1 = (local_9c[iVar6 * 3 + 4] - local_9c[uVar7 * 3 + 4]) /
          (local_9c[uVar8 * 3 + 4] - local_9c[uVar7 * 3 + 4]);
  local_9c[2] = local_9c[uVar8 * 3 + 5] - local_9c[uVar7 * 3 + 5];
  local_9c[0xc] =
       (local_9c[uVar8 * 3 + 3] - local_9c[uVar7 * 3 + 3]) * fVar1 + local_9c[uVar7 * 3 + 3];
  local_9c[0xd] =
       (local_9c[uVar8 * 3 + 4] - local_9c[uVar7 * 3 + 4]) * fVar1 + local_9c[uVar7 * 3 + 4];
  local_d8[6] = (local_d8[uVar8 * 2] - local_d8[param_2 * 2]) * fVar1 + local_d8[param_2 * 2];
  local_bc = (local_d8[uVar8 * 2 + 1] - local_d8[param_2 * 2 + 1]) * fVar1 +
             local_d8[param_2 * 2 + 1];
  fVar2 = _DAT_007ff9d8 / (local_9c[0xc] - local_9c[iVar6 * 3 + 3]);
  fVar1 = local_d8[iVar6 * 2];
  param_4[2] = 0.0;
  *param_4 = (local_d8[6] - fVar1) * fVar2;
  param_4[3] = 0.0;
  param_4[1] = (local_bc - local_d8[iVar6 * 2 + 1]) * fVar2;
  param_2 = (uint)(local_9c[6] <= local_9c[3]);
  uVar7 = (uint)(local_9c[6] <= local_9c[3]);
  if (local_9c[9] <= local_9c[uVar7 * 3 + 3]) {
    param_2 = 2;
    uVar7 = 2;
  }
  param_3 = (float *)(uint)(local_9c[3] <= local_9c[6]);
  uVar8 = (uint)(local_9c[3] <= local_9c[6]);
  if (local_9c[uVar8 * 3 + 3] <= local_9c[9]) {
    param_3 = (float *)0x2;
    uVar8 = 2;
  }
  iVar6 = (3 - uVar8) - uVar7;
  pfVar10 = local_9c + uVar7 * 3 + 3;
  pfVar4 = local_9c + uVar8 * 3 + 3;
  if (ABS(local_9c[uVar7 * 3 + 3] - *pfVar4) < _DAT_008029d4) {
    return 0;
  }
  fVar1 = (local_9c[iVar6 * 3 + 3] - *pfVar10) / (*pfVar4 - *pfVar10);
  local_9c[2] = local_9c[uVar8 * 3 + 5] - local_9c[uVar7 * 3 + 5];
  local_9c[0xd] =
       (local_9c[uVar8 * 3 + 4] - local_9c[uVar7 * 3 + 4]) * fVar1 + local_9c[uVar7 * 3 + 4];
  local_9c[0xc] = (*pfVar4 - *pfVar10) * fVar1 + *pfVar10;
  local_d8[6] = (local_d8[(int)param_3 * 2] - local_d8[param_2 * 2]) * fVar1 + local_d8[param_2 * 2]
  ;
  local_bc = (local_d8[(int)param_3 * 2 + 1] - local_d8[param_2 * 2 + 1]) * fVar1 +
             local_d8[param_2 * 2 + 1];
  fVar2 = _DAT_007ff9d8 / (local_9c[0xd] - local_9c[iVar6 * 3 + 4]);
  fVar3 = (local_d8[6] - local_d8[iVar6 * 2]) * fVar2;
  param_4[6] = 0.0;
  param_4[7] = 0.0;
  param_4[4] = fVar3;
  param_4[8] = 0.0;
  param_4[9] = 0.0;
  fVar1 = local_d8[iVar6 * 2 + 1];
  param_4[10] = 0.0;
  param_4[0xb] = 0.0;
  fVar2 = (local_bc - fVar1) * fVar2;
  param_4[0xe] = 0.0;
  param_4[0xf] = 1.0;
  param_4[5] = fVar2;
  param_4[0xc] = (local_d8[0] - local_9c[3] * *param_4) - fVar3 * local_9c[4];
  param_4[0xd] = (local_d8[1] - local_9c[3] * param_4[1]) - fVar2 * local_9c[4];
  return 1;
}

