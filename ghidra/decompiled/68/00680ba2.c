
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CamView_LookAtChunkAndGroundZ(undefined4 param_1,float *param_2)

{
  float fVar1;
  byte *in_EAX;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *unaff_EBX;
  float10 fVar6;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  out((short)param_2,(char)in_EAX);
  out((short)param_2,(char)in_EAX);
  pfVar3 = (float *)CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11((byte)((uint)param_1 >> 8) | *in_EAX | *in_EAX,(char)param_1))
  ;
  *unaff_EBX = *unaff_EBX ^ (uint)pfVar3;
  in_EAX[-0x6f6f6f70] = in_EAX[-0x6f6f6f70] + (char)param_2;
  DAT_00c7cf20 = *pfVar3;
  DAT_00c7cf24 = pfVar3[1];
  DAT_00c7cf28 = pfVar3[2];
  _DAT_00c7d118 = *param_2;
  _DAT_00c7d11c = param_2[1];
  _DAT_00c7d120 = param_2[2];
  C3Vector_StoreXYZ(*param_2 - *pfVar3,param_2[1] - pfVar3[1],param_2[2] - pfVar3[2]);
  _DAT_00c7bcb8 =
       _DAT_007ff9d8 / SQRT(fStack_18 * fStack_18 + fStack_1c * fStack_1c + fStack_20 * fStack_20);
  _DAT_00c7bcb0 = fStack_20 * _DAT_00c7bcb8;
  _DAT_00c7bcb4 = fStack_1c * _DAT_00c7bcb8;
  _DAT_00c7bcb8 = fStack_18 * _DAT_00c7bcb8;
  DAT_00c7cfec = _DAT_00c7bcb0;
  DAT_00c7cff0 = _DAT_00c7bcb4;
  DAT_00c7cff4 = _DAT_00c7bcb8;
  fVar6 = (float10)MonsterMove_Vec3Dot();
  _DAT_00c7bcbc = (float)-fVar6;
  fStack_c = 0.0;
  fStack_14 = DAT_00c7cfec;
  fStack_10 = DAT_00c7cff0;
  fStack_24 = DAT_00c7cfec * DAT_00c7cfec + DAT_00c7cff0 * DAT_00c7cff0;
  if (_DAT_0080c4f4 < fStack_24) {
    fStack_c = _DAT_007ff9d8 / SQRT(fStack_24);
    fStack_14 = DAT_00c7cfec * fStack_c;
    fStack_10 = DAT_00c7cff0 * fStack_c;
    fStack_c = fStack_c * DAT_007ffd74;
  }
  _DAT_00c7cfb8 = fStack_14;
  _DAT_00c7cfc0 = fStack_c;
  _DAT_00c7cfbc = fStack_10;
  fVar6 = (float10)MonsterMove_Vec3Dot();
  _DAT_00c7cfc4 = (float)-fVar6;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  thunk_CGxDevice_CopyMatrixF50();
  thunk_CGxDevice_ReadViewportFloats(&DAT_00c7cfd4,&DAT_00c7d270,&DAT_00c7cfd8,&DAT_00c7d274);
  C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
  Mat44_AddTransformedOffset(&fStack_30);
  puVar2 = (undefined4 *)TheProduct(&DAT_00c7d280);
  puVar4 = &DAT_00c7cf30;
  iVar5 = 8;
  do {
    *puVar4 = *puVar2;
    puVar4[1] = puVar2[1];
    puVar4 = puVar4 + 2;
    puVar2 = puVar2 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  StoreFourArgsIntoThis(DAT_00c7cf3c,DAT_00c7cf4c,DAT_00c7cf5c,DAT_00c7cf6c);
  _DAT_00c7bcc4 = uStack_34;
  _DAT_00c7bcc8 = fStack_30;
  _DAT_00c7bcd0 = fStack_28;
  _DAT_00c7bccc = fStack_2c;
  Mat4_StoreEightNdcCorners(&DAT_00c7bcd8);
  puVar2 = (undefined4 *)Aabb6_MinMaxOfVec3Span(8);
  fVar1 = _DAT_0080c4f4;
  puVar4 = &DAT_00c7cb5c;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_00c7cfe0 = 0;
  if (fStack_24 <= fVar1) {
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
    uStack_7c = 0x3f800000;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0x3f800000;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0x3f800000;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0x3f800000;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_18 = 1.0;
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    Mat44_LookAtFromEyeTargetUp(&fStack_20,&uStack_7c);
    fStack_30 = -DAT_00c7cf20;
    fStack_2c = -DAT_00c7cf24;
    fStack_28 = -DAT_00c7cf28;
    Mat44_AddTransformedOffset(&fStack_30);
    puVar2 = (undefined4 *)TheProduct(&DAT_00c7d280);
    iVar5 = 8;
    puVar4 = &DAT_00c7b700;
    do {
      *puVar4 = *puVar2;
      puVar4[1] = puVar2[1];
      puVar4 = puVar4 + 2;
      puVar2 = puVar2 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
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

