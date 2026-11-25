
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Draw_PaddedCameraClip_M2_White_2f0122(void)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_ECX;
  float *pfVar6;
  float10 fVar7;
  float10 extraout_ST1;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_200 [21];
  undefined1 local_1ac [12];
  float local_1a0 [4];
  float local_190;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  CameraClip_SetSixDwords(0);
  uVar9 = 0;
  uVar2 = SegmentCount_Splat3(0);
  StoreVec3AndScalar(uVar2,uVar9);
  M2Model_FillSequenceInfo(0,0,local_1ac);
  if ((_DAT_008029d4 <= ABS(local_190 - local_1a0[1])) &&
     (_DAT_008029d4 <= ABS(local_1a0[3] - local_1a0[0]))) {
    pfVar3 = local_1a0;
    pfVar6 = local_50;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_14 = -5.0;
    local_10 = -5.0;
    local_c = -5.0;
    pfVar3 = (float *)Vec3_StoreMax(&local_14);
    local_50[0] = *pfVar3;
    local_50[1] = pfVar3[1];
    local_50[2] = pfVar3[2];
    local_14 = 5.0;
    local_10 = 5.0;
    local_c = 5.0;
    pfVar3 = (float *)Vec3_StoreMin(&local_14);
    local_50[3] = *pfVar3;
    local_40 = pfVar3[1];
    local_3c = pfVar3[2];
    M2Model_CopyMatrixAtBc(&local_100);
    local_78 = local_100;
    local_74 = local_fc;
    local_70 = local_f8;
    fVar7 = (float10)Code_d94108d9();
    local_54 = (float)SQRT(fVar7);
    fVar1 = _DAT_00811698 * local_54;
    local_8 = fVar1;
    CameraClip_ScaleVec3(fVar1);
    CameraClip_ScaleVec3(fVar1);
    fVar7 = (float10)MulFloat_DAT_00807a40(0x40c00000);
    local_8 = (float)(extraout_ST1 / fVar7);
    C33Matrix_StoreNine(local_100,local_fc,local_f8,local_f0,local_ec,local_e8,local_e0,local_dc,local_d8);
    pfVar3 = local_200;
    pfVar6 = local_38;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar6 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar6 = pfVar6 + 1;
    }
    if (_DAT_008029d4 <= ABS(local_54 - _DAT_007ff9d8)) {
      local_14 = _DAT_007ff9d8 / local_54;
      local_10 = local_14;
      local_c = local_14;
      Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_14);
    }
    C3Vector_StoreXYZ(local_20 * DAT_007ffd74 + local_50[3] * local_38[0] + local_40 * local_38[3],
                 local_1c * DAT_007ffd74 + local_50[3] * local_38[1] + local_28 * local_40,
                 local_18 * DAT_007ffd74 + local_50[3] * local_38[2] + local_24 * local_40);
    C3Vector_StoreXYZ(local_20 * DAT_007ffd74 + local_50[3] * local_38[0] + local_50[1] * local_38[3],
                 local_1c * DAT_007ffd74 + local_50[3] * local_38[1] + local_28 * local_50[1],
                 local_18 * DAT_007ffd74 + local_50[3] * local_38[2] + local_24 * local_50[1]);
    C3Vector_StoreXYZ(local_20 * DAT_007ffd74 + local_50[0] * local_38[0] + local_50[1] * local_38[3],
                 local_1c * DAT_007ffd74 + local_50[0] * local_38[1] + local_28 * local_50[1],
                 local_18 * DAT_007ffd74 + local_50[0] * local_38[2] + local_24 * local_50[1]);
    C3Vector_StoreXYZ(local_20 * DAT_007ffd74 + local_50[0] * local_38[0] + local_40 * local_38[3],
                 local_1c * DAT_007ffd74 + local_50[0] * local_38[1] + local_28 * local_40,
                 local_18 * DAT_007ffd74 + local_50[0] * local_38[2] + local_24 * local_40);
    Aabb6_MinMaxOfVec3Span(4);
    local_6c = local_d0 + local_6c;
    local_c0 = 0x3f800000;
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0x3f800000;
    local_68 = local_cc + local_68;
    local_ac = 0;
    local_60 = local_d0 + local_60;
    local_5c = local_cc + local_5c;
    local_64 = local_c8 - _DAT_00cea610 * local_8;
    local_58 = _DAT_00cea60c * local_8 + local_c8;
    local_14 = local_5c - local_68;
    local_a8 = 0;
    local_a4 = 0;
    local_10 = local_60 - local_6c;
    local_a0 = 0x3f800000;
    local_c = 1.0;
    Mat33_ScaleElem012_ByVec0_345_ByVec1_678_ByVec2(&local_14);
    local_9c = 0x3f800000;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0x3f800000;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0x3f800000;
    Mat33_ScaleElem012_ByA_345_ByB_678_ByC(_DAT_007ff9d8 / ABS(local_40 - local_50[1]),
                 _DAT_007ff9d8 / ABS(local_50[3] - local_50[0]),0x3f800000);
    puVar4 = &local_9c;
    local_124 = local_38[0];
    local_120 = local_38[3];
    local_11c = local_20;
    local_118 = local_38[1];
    local_114 = local_28;
    local_110 = local_1c;
    local_10c = local_38[2];
    local_108 = local_24;
    local_104 = local_18;
    TheProduct(&local_124);
    puVar4 = (undefined4 *)TheProduct(puVar4);
    local_164 = *puVar4;
    local_160 = puVar4[1];
    local_15c = puVar4[2];
    local_158 = 0;
    local_154 = puVar4[3];
    local_150 = puVar4[4];
    local_14c = puVar4[5];
    local_148 = 0;
    local_144 = puVar4[6];
    local_140 = puVar4[7];
    local_13c = puVar4[8];
    local_138 = 0;
    local_134 = 0;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0x3f800000;
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    uVar2 = extraout_ECX;
    ColorTable_PackFourBytes(0xff,0xff,0xff,0xff);
    EGxRenderState_RecordIntOrErr57(uVar2);
    EGxRenderState_RecordDwordSlot8OrErr57();
    if (_DAT_00cea620 == DAT_007ffd74) {
      EGxRenderState_RecordDwordSlot8OrErr57();
    }
    Return_Float_Field180();
    uVar10 = 0xff;
    uVar8 = 0xff;
    uVar9 = 0xff;
    uVar2 = TheTruncateItCalls(0xff,0xff,0xff);
    ColorTable_PackFourBytes(uVar2,uVar9,uVar8,uVar10);
    PushTwoMatsThenDrawExtentMesh(&local_164,0x3f000000,0x2f0122);
    thunk_CGxDevice_PopStateIdStack18();
    return;
  }
  RetOnly_304();
  return;
}

