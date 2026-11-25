
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MapWeather_PlaceSnowFlake(int param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float *local_28;
  float local_24;
  float *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_1c = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 4);
  local_18 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  local_14 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  uVar8 = CRandom__uint32();
  local_24 = (float)(uVar8 & 0x7fffff | 0x3f800000);
  uVar8 = CRandom__uint32();
  local_20 = (float *)(uVar8 & 0x7fffff | 0x3f800000);
  C3Vector_StoreXYZ((((float)local_20 - _DAT_007ff9d8) - _DAT_007ffa24) * local_1c,
               local_18 * ((local_24 - _DAT_007ff9d8) - _DAT_007ffa24),local_14 * DAT_007ffd74);
  uVar8 = CRandom__uint32();
  local_28 = &local_48;
  local_20 = &local_44;
  local_24 = (((float)(uVar8 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
             (_DAT_0080295c - *(float *)(param_1 + 0xa4) * _DAT_0080fff4) - _DAT_0080ffbc;
  fVar12 = (float10)fcos((float10)local_24);
  fVar11 = (float10)fsin((float10)local_24);
  local_48 = (float)fVar12;
  local_44 = (float)fVar11;
  uVar8 = CRandom__uint32();
  local_28 = (float *)(uVar8 & 0x7fffff | 0x3f800000);
  local_20 = (float *)(((((float)local_28 - _DAT_007ff9d8) - _DAT_007ffa24) + _DAT_0080fff0) *
                       *(float *)(param_1 + 0xa4) + _DAT_0080ffec);
  uVar8 = CRandom__uint32();
  local_28 = (float *)(uVar8 & 0x7fffff | 0x3f800000);
  local_10 = (float)local_20 * local_44;
  local_c = (float)local_20 * local_48;
  fVar2 = ((float)local_28 - _DAT_007ff9d8) * *(float *)(param_1 + 0xa4) * _DAT_008030a0;
  fVar3 = *(float *)(param_1 + 0xa4) * _DAT_0080ffe8;
  pfVar1 = param_2 + 3;
  *pfVar1 = local_10;
  param_2[4] = local_c;
  local_8 = (fVar2 - fVar3) - _DAT_00801628;
  fVar2 = local_14 * _DAT_007ffa24;
  param_2[5] = local_8;
  fVar5 = -(fVar2 / param_2[5]);
  C3Vector_StoreXYZ(fVar5 * *pfVar1,fVar5 * param_2[4],fVar5 * param_2[5]);
  C3Vector_StoreXYZ(local_40 - local_10,local_3c - local_c,local_38 - local_8);
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  local_4c = 0;
  fVar12 = (float10)*(float *)(DAT_00c6326c + 0x78) - (float10)_DAT_00808acc;
  fVar11 = (float10)fcos(fVar12);
  local_54 = (float)fVar11;
  fVar12 = (float10)fsin(fVar12);
  local_50 = (float)fVar12;
  uVar13 = 0;
  pfVar9 = &local_54;
  fVar12 = (float10)Weather_LerpClamp01(DAT_0080ff84,DAT_0080ff88,
                                 *(float *)(DAT_00c6326c + 0x7c) * _DAT_0080ffb0);
  Mat4_ApplyAxisAngleProduct((float)fVar12,pfVar9,uVar13);
  pfVar9 = (float *)RainDrop_TransformPointByRows(param_2);
  *param_2 = *pfVar9;
  param_2[1] = pfVar9[1];
  param_2[2] = pfVar9[2];
  C3Vector_StoreXYZ(*param_5 * _DAT_0080ffe4,param_5[1] * _DAT_0080ffe4,param_5[2] * _DAT_0080ffe4);
  fVar2 = *param_2;
  *param_2 = local_34 + fVar2;
  fVar3 = param_2[1];
  param_2[1] = local_30 + fVar3;
  fVar4 = param_2[2];
  param_2[2] = local_2c + fVar4;
  *param_2 = local_34 + fVar2 + *param_4;
  param_2[1] = local_30 + fVar3 + param_4[1];
  fVar2 = local_2c + fVar4 + param_4[2];
  param_2[2] = fVar2;
  C3Vector_StoreXYZ(fVar5 * *pfVar1,fVar5 * param_2[4],fVar5 * param_2[5]);
  C3Vector_StoreXYZ(local_10 + *param_2,local_c + param_2[1],local_8 + fVar2);
  local_40 = local_10;
  local_3c = local_c;
  local_38 = local_8;
  piVar10 = (int *)Weather_ReadCamPlus34();
  fVar12 = (float10)(**(code **)(*piVar10 + 0xc))(param_2);
  iVar6 = DAT_00c6326c;
  if ((float10)param_2[2] <= fVar12) goto LAB_00677d25;
  param_5 = (float *)0x40000000;
  if (*(char *)(DAT_00c6326c + 0x74) == '\0') {
    fVar12 = (float10)Code_d94108d9();
    if ((float10)_DAT_00801628 < fVar12) goto LAB_00677b66;
  }
  else {
LAB_00677b66:
    param_5 = (float *)0x3f800000;
  }
  C3Vector_StoreXYZ(fVar5 * *pfVar1,fVar5 * param_2[4],fVar5 * param_2[5]);
  C3Vector_StoreXYZ(local_10 * (float)param_5,local_c * (float)param_5,local_8 * (float)param_5);
  C3Vector_StoreXYZ(local_10 + local_40,local_c + local_3c,local_8 + local_38);
  local_1c = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  if (*(char *)(iVar6 + 0x74) == '\0') {
    fVar12 = (float10)Code_d94108d9();
    if (fVar12 <= (float10)_DAT_00801628) {
      piVar10 = (int *)Weather_ReadCamPlus34();
      cVar7 = (**(code **)(*piVar10 + 8))(param_2,&local_10,&local_1c);
      if (cVar7 == '\0') {
LAB_00677d25:
        param_2[6] = 0.0;
        param_2[7] = -0.25;
        return;
      }
      goto LAB_00677c3a;
    }
  }
  local_1c = local_10;
  local_18 = local_c;
  local_14 = local_8;
LAB_00677c3a:
  fVar12 = (float10)Code_d94108d9();
  C3Vector_StoreXYZ(*param_2 - local_1c,param_2[1] - local_18,param_2[2] - local_14);
  fVar2 = _DAT_007ff9d8 / (float)SQRT(fVar12);
  fVar12 = (float10)Code_d94108d9();
  fVar12 = SQRT(fVar12) * (float10)fVar2;
  C3Vector_StoreXYZ((float)((float10)local_1c - fVar12 * (float10)*pfVar1),
               (float)((float10)local_18 - fVar12 * (float10)param_2[4]),
               (float)((float10)local_14 - fVar12 * (float10)param_2[5]));
  *param_2 = local_34;
  param_2[1] = local_30;
  param_2[2] = local_2c;
  local_34 = *param_2 - local_1c;
  param_2[6] = param_3;
  local_30 = param_2[1] - local_18;
  local_2c = param_2[2] - local_14;
  fVar12 = (float10)Code_d94108d9();
  param_2[7] = (float)(SQRT(fVar12) * (float10)fVar2 + (float10)param_3);
  return;
}

