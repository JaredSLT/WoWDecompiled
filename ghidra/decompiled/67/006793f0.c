
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall RainDrop_PlaceRandomInBox(int param_1,float *param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_24 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 4);
  local_20 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 8);
  local_1c = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xc);
  uVar5 = CRandom__uint32();
  local_18 = (float *)(uVar5 & 0x7fffff | 0x3f800000);
  uVar5 = CRandom__uint32();
  local_14 = (float *)(uVar5 & 0x7fffff | 0x3f800000);
  uVar5 = CRandom__uint32();
  local_10 = (float)(uVar5 & 0x7fffff | 0x3f800000);
  C3Vector_StoreXYZ(((local_10 - _DAT_007ff9d8) * _DAT_007ffd6c + _DAT_00810024) * local_24,
               local_20 * (((float)local_14 - _DAT_007ff9d8) - _DAT_007ffa24),
               local_1c * (((float)local_18 - _DAT_007ff9d8) - _DAT_007ffa24));
  *param_2 = local_3c;
  param_2[1] = local_38;
  param_2[2] = local_34;
  uVar5 = CRandom__uint32();
  local_14 = &local_c;
  local_18 = &local_8;
  fVar8 = (float10)((((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) *
                    _DAT_00810020 - _DAT_0080ffbc);
  fVar9 = (float10)fcos(fVar8);
  fVar8 = (float10)fsin(fVar8);
  local_c = (float)fVar9;
  local_8 = (float)fVar8;
  uVar5 = CRandom__uint32();
  fVar2 = (((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) * _DAT_0080abfc
          + _DAT_0081001c;
  uVar5 = CRandom__uint32();
  local_24 = fVar2 * local_8;
  local_18 = (float *)(uVar5 & 0x7fffff | 0x3f800000);
  pfVar1 = param_2 + 3;
  local_20 = fVar2 * local_c;
  *pfVar1 = local_24;
  fVar2 = (float)local_18 - _DAT_007ff9d8;
  param_2[4] = local_20;
  local_1c = (fVar2 - _DAT_007ffa24) * _DAT_00803568 + _DAT_00810018;
  param_2[5] = local_1c;
  fVar2 = *(float *)(DAT_00c6326c + 0x78);
  if ((DAT_00c7b57c & 1) == 0) {
    DAT_00c7b57c = DAT_00c7b57c | 1;
    _DAT_00c7b4b0 = 0;
    _DAT_00c7b4b4 = 0;
    _DAT_00c7b4b8 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_340);
  }
  Mat4_ApplyAxisAngleProduct(-fVar2,&DAT_00c7b4b0,0);
  pfVar6 = (float *)RainDrop_TransformPointByRows(pfVar1);
  *pfVar1 = *pfVar6;
  param_2[4] = pfVar6[1];
  param_2[5] = pfVar6[2];
  pfVar6 = (float *)RainDrop_TransformPointByRows(param_2);
  *param_2 = *pfVar6;
  param_2[1] = pfVar6[1];
  param_2[2] = pfVar6[2];
  local_24 = *(float *)(DAT_00c6326c + 0x50);
  local_20 = *(float *)(DAT_00c6326c + 0x54);
  local_1c = *(float *)(DAT_00c6326c + 0x58);
  C3Vector_StoreXYZ(local_24 * _DAT_008680fc,local_20 * _DAT_008680fc,local_1c * _DAT_008680fc);
  fVar2 = *param_2;
  *param_2 = local_30 + fVar2;
  fVar3 = param_2[1];
  param_2[1] = local_2c + fVar3;
  fVar4 = param_2[2];
  param_2[2] = local_28 + fVar4;
  *param_2 = local_30 + fVar2 + DAT_00c7cf20;
  param_2[1] = local_2c + fVar3 + DAT_00c7cf24;
  param_2[2] = local_28 + fVar4 + DAT_00c7cf28;
  uVar5 = CRandom__uint32();
  fVar2 = (((float)(uVar5 & 0x7fffff | 0x3f800000) - _DAT_007ff9d8) - _DAT_007ffa24) * _DAT_007ffd78
          + _DAT_00810014;
  piVar7 = (int *)Weather_ReadCamPlus34();
  fVar9 = (float10)(**(code **)(*piVar7 + 0xc))(param_2);
  if ((float10)param_2[2] <= fVar9) {
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    return;
  }
  C3Vector_StoreXYZ(fVar2 * *pfVar1,fVar2 * param_2[4],fVar2 * param_2[5]);
  C3Vector_StoreXYZ(local_3c + *param_2,local_38 + param_2[1],local_34 + param_2[2]);
  local_24 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  piVar7 = (int *)Weather_ReadCamPlus34();
  (**(code **)(*piVar7 + 8))(param_2,&local_3c,&local_24);
  param_2[6] = param_3;
  C3Vector_StoreXYZ(*param_2 - local_24,param_2[1] - local_20,param_2[2] - local_1c);
  fVar9 = (float10)Code_d94108d9();
  fVar8 = (float10)Code_d94108d9();
  param_2[7] = (float)((float10)(float)SQRT(fVar9) / SQRT(fVar8) + (float10)param_3);
  return;
}

