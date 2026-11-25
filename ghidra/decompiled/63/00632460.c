
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Collide_PlanesFromTriAndOffset(int param_1,byte *param_2,float *param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  undefined1 local_94 [12];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  int local_60 [3];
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
  byte *local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  pfVar8 = param_4;
  uVar10 = 0;
  local_60[0] = 1;
  local_60[1] = 2;
  local_60[2] = 0;
  local_78[0] = 2;
  local_78[1] = 0;
  local_78[2] = 1;
  pfVar11 = param_5;
  param_4 = (float *)param_2;
  local_18 = param_2;
  local_8 = param_1;
  do {
    pfVar1 = (float *)(local_8 + (uint)*(byte *)param_4 * 0xc);
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    pfVar2 = (float *)(local_8 + (uint)local_18[*(int *)((int)local_60 + uVar10)] * 0xc);
    local_24 = *pfVar2;
    local_20 = pfVar2[1];
    local_1c = pfVar2[2];
    C3Vector_StoreXYZ(*pfVar8 + *pfVar1,pfVar1[1] + pfVar8[1],pfVar1[2] + pfVar8[2]);
    C3Vector_StoreXYZ(local_54 - local_14,local_50 - local_10,local_4c - local_c);
    C3Vector_StoreXYZ(local_24 - local_14,local_20 - local_10,local_1c - local_c);
    C3Vector_StoreXYZ(local_34 * local_44 - local_38 * local_40,local_40 * local_3c - local_34 * local_48
                 ,local_38 * local_48 - local_44 * local_3c);
    if (ABS(local_30 * local_30 + local_28 * local_28 + local_2c * local_2c) < _DAT_008026bc) {
      return 0;
    }
    Collide_PlaneFromThreePoints(&local_14,&local_24,&local_54);
    pfVar1 = (float *)(local_8 + (uint)local_18[*(int *)((int)local_78 + uVar10)] * 0xc);
    C3Vector_StoreXYZ(*pfVar1 - local_14,pfVar1[1] - local_10,pfVar1[2] - local_c);
    if (DAT_007ffd74 < local_6c * *pfVar11 + local_68 * pfVar11[1] + local_64 * pfVar11[2]) {
      fVar12 = -pfVar11[3];
      uVar9 = Vec3_NegateToDest(local_94);
      CGxDevice_Copy3AndStore(uVar9,fVar12);
      *pfVar11 = local_88;
      pfVar11[1] = local_84;
      pfVar11[2] = local_80;
      pfVar11[3] = local_7c;
    }
    param_4 = (float *)((int)param_4 + 1);
    uVar10 = uVar10 + 4;
    pfVar11 = pfVar11 + 4;
  } while (uVar10 < 0xc);
  pfVar11 = (float *)(local_8 + (uint)*local_18 * 0xc);
  fVar12 = *pfVar11;
  fVar3 = *pfVar8;
  fVar4 = pfVar11[1];
  fVar5 = pfVar8[1];
  fVar6 = pfVar11[2];
  fVar7 = pfVar8[2];
  param_5[0xc] = *param_3;
  param_5[0xd] = param_3[1];
  param_5[0xe] = param_3[2];
  param_5[0xf] = -((fVar12 + fVar3) * *param_3 +
                  (fVar4 + fVar5) * param_3[1] + (fVar6 + fVar7) * param_3[2]);
  return 1;
}

