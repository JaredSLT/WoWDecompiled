
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall FillSkyRows_LerpKey_Blend_ce9ba4(int param_1)

{
  float fVar1;
  uint *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte local_78 [4];
  undefined4 uStack_74;
  uint *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  int local_2c;
  uint *local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = *(uint **)(param_1 + 0x14);
  pbVar6 = local_78;
  local_2c = param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar6[0] = 0;
    pbVar6[1] = 0;
    pbVar6[2] = 0;
    pbVar6[3] = 0;
    pbVar6 = pbVar6 + 4;
  }
  fVar8 = (float10)LerpSortedKeyframeYOrPrev(DAT_00ce9b64);
  local_24 = (float)(fVar8 * (float10)_DAT_00ce9c5c);
  if (((byte)DAT_00ce99f8 & 1) != 0) {
    iVar3 = 6;
    do {
      local_28 = DAT_00ce99f0;
      local_30 = (_DAT_007ff9d8 - _DAT_00ce99d0) * _DAT_007ffe58 + _DAT_008029cc;
      uVar5 = (uint)local_30 >> 0xe & 0xff;
      if (uVar5 != 0) {
        BlendRgb_Scale255_OrReplace_KeepHigh(uVar5,&local_28);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  fVar1 = local_24;
  iVar3 = 0;
  do {
    local_30 = (float)(uint)(&DAT_00ce9c18)[iVar3];
    fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_30,(float)DAT_00ce9c18,fVar1);
    local_28 = (uint *)(int)ROUND((float)fVar8 - _DAT_0086f2c8);
    local_30 = (float)(uint)(&DAT_00ce9c19)[iVar3];
    fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_30,(float)DAT_00ce9c19,fVar1);
    local_20 = (uint)ROUND((float)fVar8 - _DAT_0086f2c8);
    local_30 = (float)(uint)(&DAT_00ce9c1a)[iVar3];
    fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_30,(float)DAT_00ce9c1a,fVar1);
    local_30 = (float)fVar8;
    local_1c = (uint)ROUND(local_30 - _DAT_0086f2c8);
    PackFourByteArgs_IntoDword(0xff,local_1c,local_20,local_28);
    *(uint *)((int)&uStack_74 + iVar3) = local_18;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x14);
  uVar10 = 0x3f800000;
  local_8 = _DAT_00ce9c14;
  uVar9 = extraout_ECX;
  M2Model_CopyFirstDword(&local_8);
  puVar2 = (uint *)Color_RgbThroughHsvToPacked(uVar9,uVar10);
  local_8 = *puVar2;
  *puVar4 = local_8;
  iVar3 = *(int *)(local_2c + 0x24);
  puVar4 = puVar4 + 1;
  local_60 = (uint *)(_DAT_008030a0 / (float)iVar3);
  iVar7 = 4;
  local_28 = puVar4;
  do {
    local_14 = _DAT_00ce9b90 * _DAT_00811614 + _DAT_008029b0;
    if (_DAT_007ff9d8 < local_14) {
      local_14 = local_14 - _DAT_007ff9d8;
    }
    local_30 = 0.0;
    if (0 < iVar3) {
      do {
        if (local_14 < DAT_007ffd74) {
          local_14 = local_14 + _DAT_007ff9d8;
        }
        fVar8 = (float10)LerpSortedKeyframeYOrPrev(local_14);
        if (fVar8 < (float10)DAT_007ffd74) {
          local_10 = *(uint *)(local_78 + iVar7);
          local_28 = (uint *)(float)(-fVar8 * (float10)local_24);
          local_40 = (uint *)(local_24 * _DAT_007ffe58);
          local_44 = (int)ROUND((float)local_40 - _DAT_0086f2c8);
          ScalePackedRgb_Plus255Shift8(local_44);
          fVar1 = local_24 * _DAT_007ffd7c;
          local_40 = (uint *)(uint)local_78[iVar7];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(_DAT_00ce9c14 & 0xff),fVar1);
          local_48 = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_40 = (uint *)(uint)local_78[iVar7 + 1];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(_DAT_00ce9c14 >> 8 & 0xff),
                                        fVar1);
          local_4c = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_40 = (uint *)(uint)local_78[iVar7 + 2];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(_DAT_00ce9c14 >> 0x10 & 0xff),
                                        fVar1);
          local_40 = (uint *)(float)fVar8;
          local_50 = (int)ROUND((float)local_40 - _DAT_0086f2c8);
          ColorTable_PackFourBytes(0xff,local_50,local_4c,local_48);
          puVar2 = local_28;
          local_10 = local_1c;
          local_40 = (uint *)(uint)local_78[iVar7];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(local_1c & 0xff),local_28);
          local_54 = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_40 = (uint *)(uint)local_78[iVar7 + 1];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(local_10 >> 8 & 0xff),puVar2);
          local_58 = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_40 = (uint *)(uint)local_78[iVar7 + 2];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_40,(float)(local_10 >> 0x10 & 0xff),puVar2
                                       );
          local_40 = (uint *)(float)fVar8;
          local_5c = (int)ROUND((float)local_40 - _DAT_0086f2c8);
          ColorTable_PackFourBytes(0xff,local_5c,local_58,local_54);
          local_10 = local_20;
          if ((DAT_00ce9ba4 != 0) && (local_40 = DAT_00ce9ba5, DAT_00ce9ba4 != 0)) {
            BlendRgb_Scale255_OrReplace_KeepHigh(DAT_00ce9ba4,&local_40);
          }
          *puVar4 = local_10;
        }
        else {
          local_28 = (uint *)(uint)(byte)(&DAT_00ce9c14)[iVar7];
          fVar1 = (float)(((float10)_DAT_007ff9d8 - fVar8) * (float10)local_24);
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_28,(float)local_78[iVar7],fVar1);
          local_34 = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_28 = (uint *)(uint)(byte)(&DAT_00ce9c15)[iVar7];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_28,(float)local_78[iVar7 + 1],fVar1);
          local_38 = (int)ROUND((float)fVar8 - _DAT_0086f2c8);
          local_28 = (uint *)(uint)(byte)(&DAT_00ce9c16)[iVar7];
          fVar8 = (float10)ReturnLerp_Param1TowardParam2((float)(int)local_28,(float)local_78[iVar7 + 2],fVar1);
          local_28 = (uint *)(float)fVar8;
          local_3c = (int)ROUND((float)local_28 - _DAT_0086f2c8);
          ColorTable_PackFourBytes(0xff,local_3c,local_38,local_34);
          if ((DAT_00ce9ba4 != 0) && (local_28 = DAT_00ce9ba5, DAT_00ce9ba4 != 0)) {
            BlendRgb_Scale255_OrReplace_KeepHigh(DAT_00ce9ba4,&local_28);
          }
          *puVar4 = local_18;
        }
        local_14 = local_14 + (float)local_60;
        iVar3 = *(int *)(local_2c + 0x24);
        puVar4 = puVar4 + 1;
        local_30 = (float)((int)local_30 + 1);
      } while ((int)local_30 < iVar3);
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x11);
  local_8 = DAT_00ce9c28;
  local_28 = puVar4;
  if ((DAT_00ce9ba4 != 0) && (local_60 = DAT_00ce9ba5, DAT_00ce9ba4 != 0)) {
    BlendRgb_Scale255_OrReplace_KeepHigh(DAT_00ce9ba4,&local_60);
  }
  iVar3 = 0;
  puVar2 = puVar4;
  if (0 < *(int *)(local_2c + 0x24)) {
    do {
      puVar2 = puVar4 + 1;
      *puVar4 = local_8;
      iVar3 = iVar3 + 1;
      puVar4 = puVar2;
      local_28 = puVar2;
    } while (iVar3 < *(int *)(local_2c + 0x24));
  }
  if ((DAT_00ce9ba4 != 0) && (uVar5 = (uint)DAT_00ce9ba4, uVar5 != 0)) {
    if (uVar5 != 0xff) {
      local_60._0_1_ = (char)(DAT_00ce9c28 >> 8);
      *local_28 = DAT_00ce9c28 & 0xff000000 |
                  (uint)CONCAT21(CONCAT11((char)((((uint)DAT_00ce9ba5 >> 0x10 & 0xff) -
                                                 (uint)DAT_00ce9c28._2_1_) * uVar5 >> 8) +
                                          DAT_00ce9c28._2_1_,
                                          (char)((((uint)DAT_00ce9ba5 >> 8 & 0xff) -
                                                 (DAT_00ce9c28 >> 8 & 0xff)) * uVar5 >> 8) +
                                          (char)local_60),
                                 (char)((((uint)DAT_00ce9ba5 & 0xff) - (DAT_00ce9c28 & 0xff)) *
                                        uVar5 >> 8) + (char)DAT_00ce9c28);
      return;
    }
    local_60 = DAT_00ce9ba5;
    local_c = DAT_00ce9c28;
    ReplaceLow24KeepHighByte(&local_60);
    *puVar2 = local_c;
    return;
  }
  *puVar2 = DAT_00ce9c28;
  return;
}

