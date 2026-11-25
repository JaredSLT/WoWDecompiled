
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall MapView_StoreEyeTargetFrustum_c7cf20(float *param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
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
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  DAT_00c7cf20 = *param_1;
  DAT_00c7cf24 = param_1[1];
  DAT_00c7cf28 = param_1[2];
  _DAT_00c7d118 = *param_2;
  _DAT_00c7d11c = param_2[1];
  _DAT_00c7d120 = param_2[2];
  C3Vector_StoreXYZ(*param_2 - *param_1,param_2[1] - param_1[1],param_2[2] - param_1[2]);
  _DAT_00c7bcb8 =
       _DAT_007ff9d8 / SQRT(local_14 * local_14 + local_18 * local_18 + local_1c * local_1c);
  _DAT_00c7bcb0 = local_1c * _DAT_00c7bcb8;
  _DAT_00c7bcb4 = local_18 * _DAT_00c7bcb8;
  _DAT_00c7bcb8 = local_14 * _DAT_00c7bcb8;
  DAT_00c7cfec = _DAT_00c7bcb0;
  DAT_00c7cff0 = _DAT_00c7bcb4;
  DAT_00c7cff4 = _DAT_00c7bcb8;
  fVar5 = (float10)MonsterMove_Vec3Dot();
  _DAT_00c7bcbc = (float)-fVar5;
  local_8 = 0.0;
  local_10 = DAT_00c7cfec;
  local_c = DAT_00c7cff0;
  local_20 = DAT_00c7cfec * DAT_00c7cfec + DAT_00c7cff0 * DAT_00c7cff0;
  if (_DAT_0080c4f4 < local_20) {
    local_8 = _DAT_007ff9d8 / SQRT(local_20);
    local_10 = DAT_00c7cfec * local_8;
    local_c = DAT_00c7cff0 * local_8;
    local_8 = local_8 * DAT_007ffd74;
  }
  _DAT_00c7cfb8 = local_10;
  _DAT_00c7cfc0 = local_8;
  _DAT_00c7cfbc = local_c;
  fVar5 = (float10)MonsterMove_Vec3Dot();
  _DAT_00c7cfc4 = (float)-fVar5;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  thunk_CGxDevice_CopyMatrixF50();
  thunk_CGxDevice_ReadViewportFloats(&DAT_00c7cfd4,&DAT_00c7d270,&DAT_00c7cfd8,&DAT_00c7d274);
  C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
  Mat44_AddTransformedOffset(&local_2c);
  puVar2 = (undefined4 *)TheProduct(&DAT_00c7d280);
  puVar3 = &DAT_00c7cf30;
  iVar4 = 8;
  do {
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3 = puVar3 + 2;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  StoreFourArgsIntoThis(DAT_00c7cf3c,DAT_00c7cf4c,DAT_00c7cf5c,DAT_00c7cf6c);
  _DAT_00c7bcc4 = local_30;
  _DAT_00c7bcc8 = local_2c;
  _DAT_00c7bcd0 = local_24;
  _DAT_00c7bccc = local_28;
  Mat4_StoreEightNdcCorners(&DAT_00c7bcd8);
  puVar2 = (undefined4 *)Aabb6_MinMaxOfVec3Span(8);
  fVar1 = _DAT_0080c4f4;
  puVar3 = &DAT_00c7cb5c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_00c7cfe0 = 0;
  if (local_20 <= fVar1) {
    _DAT_00c7b73c = 0x3f800000;
    _DAT_00c7b728 = 0x3f800000;
    _DAT_00c7b714 = 0x3f800000;
    DAT_00c7b700 = 0x3f800000;
    _DAT_00c7b738 = 0;
    _DAT_00c7b734 = 0;
    _DAT_00c7b730 = 0;
    _DAT_00c7b72c = 0;
    _DAT_00c7b724 = 0;
    _DAT_00c7b720 = 0;
    _DAT_00c7b71c = 0;
    _DAT_00c7b718 = 0;
    _DAT_00c7b710 = 0;
    DAT_00c7b70c = 0;
    DAT_00c7b708 = 0;
    DAT_00c7b704 = 0;
  }
  else {
    local_78 = 0x3f800000;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0x3f800000;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x3f800000;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 1.0;
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    Mat44_LookAtFromEyeTargetUp(&local_1c,&local_78);
    local_2c = -DAT_00c7cf20;
    local_28 = -DAT_00c7cf24;
    local_24 = -DAT_00c7cf28;
    Mat44_AddTransformedOffset(&local_2c);
    puVar2 = (undefined4 *)TheProduct(&DAT_00c7d280);
    iVar4 = 8;
    puVar3 = &DAT_00c7b700;
    do {
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  _DAT_00c7f290 = 0;
  if (DAT_00c7cf20 < _DAT_00c7d118) {
    _DAT_00c7f290 = 2;
  }
  if (DAT_00c7cf24 < _DAT_00c7d11c) {
    _DAT_00c7f290 = _DAT_00c7f290 + 1;
  }
  DAT_00c7f294 = 0;
  if (_DAT_00c7d118 < DAT_00c7cf20) {
    DAT_00c7f294 = 2;
  }
  if (_DAT_00c7d11c < DAT_00c7cf24) {
    DAT_00c7f294 = DAT_00c7f294 + 1;
  }
  MapPick_FormatChunkXY();
  CamGround_StoreZDelta_c7bc60();
  return;
}

