
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall RainDrop_PlaceWithWind(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  undefined4 uVar11;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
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
  float *local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  local_14 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 4);
  local_10 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  local_c = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  uVar6 = CRandom__uint32();
  local_28 = (float)(uVar6 & 0x7fffff | 0x3f800000);
  uVar6 = CRandom__uint32();
  local_8 = (float *)(uVar6 & 0x7fffff | 0x3f800000);
  C3Vector_StoreXYZ((((float)local_8 - _DAT_007ff9d8) - _DAT_007ffa24) * local_14,
               local_10 * ((local_28 - _DAT_007ff9d8) - _DAT_007ffa24),local_c * DAT_007ffd74);
  uVar6 = CRandom__uint32();
  local_24 = &local_44;
  local_8 = &local_48;
  local_28 = (*(float *)(param_1 + 0xd0) * _DAT_0080ffc4 + _DAT_0080ffc0) *
             (((float)(uVar6 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) -
             _DAT_0080ffbc;
  fVar10 = (float10)fcos((float10)local_28);
  fVar9 = (float10)fsin((float10)local_28);
  local_44 = (float)fVar10;
  local_48 = (float)fVar9;
  uVar6 = CRandom__uint32();
  local_24 = (float *)(uVar6 & 0x7fffff | 0x3f800000);
  fVar2 = ((float)local_24 - _DAT_007ff9d8) - _DAT_007ffa24;
  local_8 = (float *)((fVar2 + fVar2 + _DAT_0080ffb8) * *(float *)(param_1 + 0xd0) + _DAT_008029d0);
  uVar6 = CRandom__uint32();
  local_24 = (float *)(uVar6 & 0x7fffff | 0x3f800000);
  local_20 = (float)local_8 * local_48;
  local_1c = (float)local_8 * local_44;
  fVar2 = ((float)local_24 - _DAT_007ff9d8) * *(float *)(param_1 + 0xd0) * _DAT_008038dc;
  fVar3 = *(float *)(param_1 + 0xd0) * _DAT_0080306c;
  pfVar1 = param_2 + 3;
  *pfVar1 = local_20;
  param_2[4] = local_1c;
  local_18 = (fVar2 - fVar3) - _DAT_0080ffb4;
  fVar2 = local_c * _DAT_007ffa24;
  param_2[5] = local_18;
  fVar4 = -(fVar2 / param_2[5]);
  C3Vector_StoreXYZ(fVar4 * *pfVar1,fVar4 * param_2[4],fVar4 * param_2[5]);
  C3Vector_StoreXYZ(local_40 - local_20,local_3c - local_1c,local_38 - local_18);
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  local_58 = 0;
  fVar10 = (float10)*(float *)(DAT_00c6326c + 0x78) - (float10)_DAT_00808acc;
  fVar9 = (float10)fcos(fVar10);
  local_60 = (float)fVar9;
  fVar10 = (float10)fsin(fVar10);
  local_5c = (float)fVar10;
  uVar11 = 0;
  pfVar7 = &local_60;
  fVar10 = (float10)Weather_LerpClamp01(DAT_0080ff7c,DAT_0080ff80,
                                 *(float *)(DAT_00c6326c + 0x7c) * _DAT_0080ffb0);
  Mat4_ApplyAxisAngleProduct((float)fVar10,pfVar7,uVar11);
  pfVar7 = (float *)RainDrop_TransformPointByRows(param_2);
  *param_2 = *pfVar7;
  param_2[1] = pfVar7[1];
  param_2[2] = pfVar7[2];
  local_20 = *(float *)(DAT_00c6326c + 0x50);
  local_1c = *(float *)(DAT_00c6326c + 0x54);
  local_18 = *(float *)(DAT_00c6326c + 0x58);
  C3Vector_StoreXYZ(local_20 * _DAT_008680f8,local_1c * _DAT_008680f8,local_18 * _DAT_008680f8);
  fVar2 = *param_2;
  *param_2 = local_54 + fVar2;
  fVar3 = param_2[1];
  param_2[1] = local_50 + fVar3;
  local_24 = (float *)(local_4c + param_2[2]);
  param_2[2] = (float)local_24;
  *param_2 = local_54 + fVar2 + DAT_00c7cf20;
  param_2[1] = local_50 + fVar3 + DAT_00c7cf24;
  param_2[2] = (float)local_24 + DAT_00c7cf28;
  C3Vector_StoreXYZ(fVar4 * *pfVar1,fVar4 * param_2[4],fVar4 * param_2[5]);
  C3Vector_StoreXYZ(local_20 + *param_2,local_1c + param_2[1],local_18 + param_2[2]);
  local_40 = local_14;
  local_3c = local_10;
  local_38 = local_c;
  piVar8 = (int *)Weather_ReadCamPlus34();
  fVar10 = (float10)(**(code **)(*piVar8 + 0xc))(param_2);
  if ((float10)param_2[2] <= fVar10) {
    param_2[7] = 0.0;
    param_2[8] = 0.0;
    return;
  }
  local_8 = (float *)0x40000000;
  if (*(char *)(DAT_00c6326c + 0x74) == '\0') {
    fVar10 = (float10)Code_d94108d9();
    if ((float10)_DAT_00801628 < fVar10) goto LAB_006750a6;
  }
  else {
LAB_006750a6:
    local_8 = (float *)0x3f800000;
  }
  C3Vector_StoreXYZ(fVar4 * *pfVar1,fVar4 * param_2[4],fVar4 * param_2[5]);
  C3Vector_StoreXYZ(local_6c * (float)local_8,local_68 * (float)local_8,local_64 * (float)local_8);
  C3Vector_StoreXYZ(local_34 + local_40,local_30 + local_3c,local_2c + local_38);
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  if (*(char *)(DAT_00c6326c + 0x74) == '\0') {
    fVar10 = (float10)Code_d94108d9();
    if (fVar10 <= (float10)_DAT_00801628) {
      piVar8 = (int *)Weather_ReadCamPlus34();
      cVar5 = (**(code **)(*piVar8 + 8))(param_2,&local_20,&local_14);
      if (cVar5 == '\0') {
        param_2[7] = 0.0;
        param_2[8] = 0.0;
        return;
      }
      goto LAB_00675181;
    }
  }
  local_14 = local_20;
  local_10 = local_1c;
  local_c = local_18;
LAB_00675181:
  fVar10 = (float10)Code_d94108d9();
  C3Vector_StoreXYZ(*param_2 - local_14,param_2[1] - local_10,param_2[2] - local_c);
  fVar2 = _DAT_007ff9d8 / (float)SQRT(fVar10);
  fVar10 = (float10)Code_d94108d9();
  fVar10 = SQRT(fVar10) * (float10)fVar2;
  C3Vector_StoreXYZ((float)((float10)local_14 - fVar10 * (float10)*pfVar1),
               (float)((float10)local_10 - fVar10 * (float10)param_2[4]),
               (float)((float10)local_c - fVar10 * (float10)param_2[5]));
  *param_2 = local_34;
  param_2[1] = local_30;
  param_2[2] = local_2c;
  local_34 = *param_2 - local_14;
  param_2[7] = param_3;
  local_30 = param_2[1] - local_10;
  local_2c = param_2[2] - local_c;
  fVar10 = (float10)Code_d94108d9();
  param_2[8] = (float)(SQRT(fVar10) * (float10)fVar2 + (float10)param_2[7]);
  return;
}

