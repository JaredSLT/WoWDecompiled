
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall BlendBoneWeights_WriteParam3_8_and_9(int param_1,int param_2,float *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  byte *pbVar15;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  uint local_14;
  float local_c;
  int local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 1.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_8 = 0;
  local_c = 0.0;
  local_14 = 0;
  fVar5 = _DAT_007ff9d8;
  fVar9 = DAT_007ffd74;
  fVar8 = DAT_007ffd74;
  fVar11 = DAT_007ffd74;
  fVar10 = _DAT_007ff9d8;
  fVar6 = DAT_007ffd74;
  if (*(short *)(param_2 + 6) != 0) {
    do {
      iVar3 = *(int *)(iVar2 + 0x48);
      iVar13 = (*(ushort *)(param_2 + 4) + local_14) * 0x30;
      iVar4 = *(int *)(iVar13 + 0xc + iVar3);
      pfVar14 = (float *)(iVar13 + iVar3);
      if ((iVar4 != local_8) || (pfVar14[4] != local_c)) {
        local_c = pfVar14[4];
        pfVar12 = (float *)(((uint)local_c & 0xff) * 0x40 + *(int *)(param_1 + 0x94));
        pbVar15 = (byte *)((int)pfVar14 + 0xd);
        local_28 = (float)*(byte *)(pfVar14 + 3) * _DAT_008026c8;
        fVar5 = local_28 * *pfVar12;
        fVar11 = local_28 * pfVar12[1];
        fVar9 = local_28 * pfVar12[2];
        fVar6 = local_28 * pfVar12[4];
        fVar10 = local_28 * pfVar12[5];
        fVar8 = local_28 * pfVar12[6];
        local_40 = local_28 * pfVar12[8];
        local_3c = local_28 * pfVar12[9];
        local_38 = local_28 * pfVar12[10];
        local_30 = local_28 * pfVar12[0xc];
        local_2c = local_28 * pfVar12[0xd];
        local_28 = local_28 * pfVar12[0xe];
        do {
          bVar1 = *pbVar15;
          local_8 = iVar4;
          if (bVar1 == 0) break;
          pfVar12 = (float *)((uint)pbVar15[4] * 0x40 + *(int *)(param_1 + 0x94));
          pbVar15 = pbVar15 + 1;
          fVar7 = (float)bVar1 * _DAT_008026c8;
          fVar5 = fVar7 * *pfVar12 + fVar5;
          fVar11 = fVar7 * pfVar12[1] + fVar11;
          fVar9 = fVar7 * pfVar12[2] + fVar9;
          fVar6 = fVar7 * pfVar12[4] + fVar6;
          fVar10 = fVar7 * pfVar12[5] + fVar10;
          fVar8 = fVar7 * pfVar12[6] + fVar8;
          local_40 = fVar7 * pfVar12[8] + local_40;
          local_3c = fVar7 * pfVar12[9] + local_3c;
          local_38 = fVar7 * pfVar12[10] + local_38;
          local_30 = fVar7 * pfVar12[0xc] + local_30;
          local_2c = fVar7 * pfVar12[0xd] + local_2c;
          local_28 = fVar7 * pfVar12[0xe] + local_28;
        } while (pbVar15 + (-0xc - (int)pfVar14) < (byte *)0x4);
      }
      *param_3 = fVar5 * *pfVar14 + fVar6 * pfVar14[1] + local_40 * pfVar14[2] + local_30;
      param_3[1] = fVar11 * *pfVar14 + fVar10 * pfVar14[1] + local_3c * pfVar14[2] + local_2c;
      param_3[2] = fVar9 * *pfVar14 + fVar8 * pfVar14[1] + local_38 * pfVar14[2] + local_28;
      param_3[3] = fVar6 * pfVar14[6] + local_40 * pfVar14[7] + fVar5 * pfVar14[5];
      param_3[4] = fVar10 * pfVar14[6] + local_3c * pfVar14[7] + fVar11 * pfVar14[5];
      param_3[5] = fVar8 * pfVar14[6] + local_38 * pfVar14[7] + fVar9 * pfVar14[5];
      param_3[6] = pfVar14[8];
      param_3[7] = pfVar14[9];
      param_3[8] = pfVar14[10];
      param_3[9] = pfVar14[0xb];
      local_14 = local_14 + 1;
      param_3 = param_3 + 10;
    } while (local_14 < *(ushort *)(param_2 + 6));
  }
  return;
}

