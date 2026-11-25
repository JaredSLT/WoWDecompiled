
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CParticleEmitter2_SubmitParticleModel(int param_1,undefined4 *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_9c [4];
  undefined1 local_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  puVar3 = param_2;
  uVar4 = 0;
  if ((*(float *)(param_1 + 0x1b4) < _DAT_007ff9d8) || (*(float *)(param_1 + 0x1c0) != DAT_007ffd74)
     ) {
    uVar4 = (uint)param_2 >> 5;
    param_2 = (undefined4 *)(*(float *)(param_1 + 0x1b0) * (float)param_2[7] + _DAT_008029cc);
    uVar4 = ((uint)param_2 >> 0xe) + uVar4 & 0x7f;
  }
  if ((*(float *)(param_1 + 0x1b4) < _DAT_007ff9d8) &&
     (*(float *)(param_1 + 0x1b4) < (float)(&DAT_00cf58f0)[uVar4])) {
    M2Model_StoreField1d8Or50(0);
    return 0;
  }
  local_c = 0;
  RampBytes_LerpOrCintrin2(puVar3[7],*(undefined4 *)(param_1 + 0x1a8),&local_c,local_9c,local_98,&param_2);
  if (*(float *)(param_1 + 0x1c0) != DAT_007ffd74) {
    param_2 = (undefined4 *)
              (((float)(&DAT_00cf58f0)[uVar4] * *(float *)(param_1 + 0x1c0) +
               *(float *)(param_1 + 0x1b8)) * (float)param_2);
  }
  if ((*(uint *)(param_1 + 0x1ac) & 0x200) != 0) {
    param_2 = (undefined4 *)((float)param_2 * *(float *)(param_1 + 0x264));
  }
  local_18 = (float)puVar3[8] + (float)puVar3[8];
  fVar2 = (float)puVar3[9] + (float)puVar3[9];
  fVar1 = (float)puVar3[10] + (float)puVar3[10];
  local_1c = local_18 * (float)puVar3[0xb];
  local_24 = fVar2 * (float)puVar3[0xb];
  local_14 = fVar1 * (float)puVar3[0xb];
  local_18 = local_18 * (float)puVar3[8];
  local_10 = fVar2 * (float)puVar3[8];
  local_20 = fVar1 * (float)puVar3[8];
  local_8 = fVar1 * (float)puVar3[10];
  C33Matrix_StoreNine(_DAT_007ff9d8 - (local_8 + fVar2 * (float)puVar3[9]),local_10 + local_14,
               local_20 - local_24,local_10 - local_14,_DAT_007ff9d8 - (local_8 + local_18),
               fVar1 * (float)puVar3[9] + local_1c,local_20 + local_24,
               fVar1 * (float)puVar3[9] - local_1c,
               _DAT_007ff9d8 - (fVar2 * (float)puVar3[9] + local_18));
  local_64 = local_94;
  local_60 = local_90;
  local_5c = local_8c;
  local_58 = 0;
  local_54 = local_88;
  local_50 = local_84;
  local_4c = local_80;
  local_48 = 0;
  local_44 = local_7c;
  local_3c = local_74;
  local_40 = local_78;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  Mat44_ScaleBasisUniform(param_2);
  local_34 = *puVar3;
  local_30 = puVar3[1];
  local_2c = puVar3[2];
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    iVar5 = param_3;
    if (param_3 == 0) goto LAB_007b47a9;
  }
  else {
    iVar5 = param_1 + 0x1fc;
  }
  Mat4_CopyProduct16(iVar5);
LAB_007b47a9:
  M2Model_StoreMatrixAtBc(&local_64);
  param_3 = local_c & 0xff;
  local_70 = (float)(local_c >> 0x10 & 0xff) * _DAT_008026c8;
  local_6c = (float)(local_c >> 8 & 0xff) * _DAT_008026c8;
  local_68 = (float)param_3 * _DAT_008026c8;
  Unit_C_StoreVisualColor184(&local_70);
  param_3 = local_c >> 0x18;
  Unit_C_StoreModelField180((float)param_3 * _DAT_008026c8);
  M2Model_StoreField1d8Or50(1);
  return 1;
}

