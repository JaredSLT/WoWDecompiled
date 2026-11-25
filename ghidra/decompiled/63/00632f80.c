
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Collide_WriteFourIndexedPlanes(int param_1,byte *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  byte *pbVar9;
  float *pfVar10;
  float fVar11;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined1 local_74 [12];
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
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_10 = 1 - (int)param_2;
  local_14 = -1 - (int)param_2;
  local_c = 0;
  pbVar9 = param_2;
  pfVar10 = param_5;
  local_8 = param_1;
  do {
    pfVar1 = (float *)(local_8 + (uint)*pbVar9 * 0xc);
    local_20 = *pfVar1;
    local_1c = pfVar1[1];
    local_18 = pfVar1[2];
    pfVar2 = (float *)(local_8 + (uint)param_2[(uint)(pbVar9 + local_10) & 3] * 0xc);
    local_50 = *pfVar2;
    local_4c = pfVar2[1];
    local_48 = pfVar2[2];
    C3Vector_StoreXYZ(*pfVar1 + *param_4,pfVar1[1] + param_4[1],pfVar1[2] + param_4[2]);
    C3Vector_StoreXYZ(local_5c - local_20,local_58 - local_1c,local_54 - local_18);
    C3Vector_StoreXYZ(local_50 - local_20,local_4c - local_1c,local_48 - local_18);
    C3Vector_StoreXYZ(local_24 * local_34 - local_28 * local_30,local_30 * local_2c - local_24 * local_38
                 ,local_28 * local_38 - local_34 * local_2c);
    if (ABS(local_44 * local_44 + local_3c * local_3c + local_40 * local_40) < _DAT_008026bc) {
      return 0;
    }
    Collide_PlaneFromThreePoints(&local_20,&local_50,&local_5c);
    pfVar1 = (float *)(local_8 + (uint)param_2[(uint)(pbVar9 + local_14) & 3] * 0xc);
    C3Vector_StoreXYZ(*pfVar1 - local_20,pfVar1[1] - local_1c,pfVar1[2] - local_18);
    if (DAT_007ffd74 < local_64 * pfVar10[1] + local_68 * *pfVar10 + local_60 * pfVar10[2]) {
      fVar11 = -pfVar10[3];
      uVar8 = Vec3_NegateToDest(local_74);
      CGxDevice_Copy3AndStore(uVar8,fVar11);
      *pfVar10 = local_84;
      pfVar10[1] = local_80;
      pfVar10[2] = local_7c;
      pfVar10[3] = local_78;
    }
    local_c = local_c + 1;
    pbVar9 = pbVar9 + 1;
    pfVar10 = pfVar10 + 4;
  } while (local_c < 4);
  pfVar10 = (float *)(local_8 + (uint)*param_2 * 0xc);
  fVar11 = *pfVar10;
  fVar3 = *param_4;
  fVar4 = pfVar10[1];
  fVar5 = param_4[1];
  fVar6 = pfVar10[2];
  fVar7 = param_4[2];
  param_5[0x10] = *param_3;
  param_5[0x11] = param_3[1];
  param_5[0x12] = param_3[2];
  param_5[0x13] =
       -((fVar11 + fVar3) * *param_3 + (fVar4 + fVar5) * param_3[1] + (fVar6 + fVar7) * param_3[2]);
  return 1;
}

