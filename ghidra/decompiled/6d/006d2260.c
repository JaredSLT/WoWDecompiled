
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void Light_BuildColourTable(void)

{
  byte bVar5;
  float fVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  byte bVar9;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  int *piVar13;
  float10 fVar14;
  undefined4 local_12c [6];
  undefined1 local_114 [20];
  undefined1 local_100 [24];
  undefined4 local_e8;
  undefined1 local_bc [16];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c [6];
  undefined4 local_84 [5];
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = (float)Gfx_ReadClassStoreMate();
  uVar6 = (uint)fVar1 & 0xf;
  if ((uVar6 == 1) || (local_c = 0.0, uVar6 == 0)) {
    local_c = 1.4013e-45;
  }
  puVar2 = &DAT_00ce9bc4;
  do {
    puVar2[-2] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0xce9bcc);
  DAT_00ce9bb4 = 0;
  DAT_00ce9bb8 = 0;
  local_8 = fVar1;
  if ((DAT_00ce98dc == 0) && (DAT_00ce9bac == 0)) {
    puVar2 = &DAT_00ce9c0c;
    for (iVar7 = 0x24; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar2 = 0xffffffff;
      puVar2 = puVar2 + 1;
    }
    _DAT_00ce9c60 = 0;
    DAT_00ce9c64 = 0;
    _DAT_00ce9c68 = 0;
    _DAT_00ce9c54 = DAT_0081150c;
    DAT_00ce9c50 = 0x501502f9;
    _DAT_00ce9c5c = 0;
    _DAT_00ce9c6c = 0;
    DAT_00ce9c10 = 0xff404040;
    _DAT_00ce9c70 = 0x3f000000;
    _DAT_00ce9c7c = 0x3f400000;
    _DAT_00ce9c80 = 0x3f800000;
    _DAT_00ce9c74 = 0x3f000000;
    _DAT_00ce9c78 = 0x3f800000;
    _DAT_00ce9c94 = 0;
    puVar2 = &DAT_00ce9c84;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 2;
    } while ((int)puVar2 < 0xce9c94);
  }
  else if ((fVar1 == 2.10195e-44) || (local_c != 0.0)) {
    local_a4 = 0;
    local_a0 = 0;
    puVar2 = local_9c;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    CharacterComponent_CallFnN(local_84,4,5,StoreZeroIntoParam);
    CharacterComponent_CallFnN(&local_70,4,4,StoreZeroIntoParam);
    local_58 = 0;
    CharacterComponent_CallFnN(&local_2c,8,2,ZeroParam_Field0_And_Field1);
    iVar7 = DAT_00ce98e0;
    local_1c = 0;
    local_18 = 0;
    iVar8 = 0;
    if (DAT_00ce98dc != 0) {
      local_10 = DAT_00ce9b64 * _DAT_00811630;
      local_14 = (float)(int)ROUND(local_10 - _DAT_0086f2c8);
      uVar3 = Return_DAT_00ce9d7c_Via_Plus0x1c();
      Fill_Record_From_ce9da4_And_ce9d90(uVar3);
      if (DAT_007ffd74 < DAT_00ce9bcc) {
        puVar2 = local_12c;
        for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        CharacterComponent_CallFnN(local_114,4,5,StoreZeroIntoParam);
        CharacterComponent_CallFnN(local_100,4,4,StoreZeroIntoParam);
        local_e8 = 0;
        CharacterComponent_CallFnN(local_bc,8,2,ZeroParam_Field0_And_Field1);
        local_10 = DAT_00ce9b64 * _DAT_00811630;
        local_ac = 0;
        local_a8 = 0;
        local_14 = (float)(int)ROUND(local_10 - _DAT_0086f2c8);
        uVar3 = Return_DAT_00ce9d7c_Via_Plus0x1c();
        Fill_Record_From_ce9da4_And_ce9d90(uVar3);
        LerpRecord_BlendRgb_Fields_ByParam3(DAT_00ce9bcc);
        ArrayRelease_CallFnN(local_114,4,5,RetOnly_418);
        ArrayRelease_CallFnN(local_12c,4,6,RetOnly_418);
      }
      Light_BlendRecordsByCameraDistance();
      iVar8 = iVar7;
    }
    if (DAT_00ce9bb0 == -1) {
      DAT_00ce9c0c = local_a4;
      DAT_00ce9c10 = local_a0;
      puVar2 = local_9c;
      puVar11 = (undefined4 *)&DAT_00ce9c14;
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar2 = local_84;
      puVar11 = &DAT_00ce9c2c;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar11 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar11 = puVar11 + 1;
      }
      _DAT_00ce9c40 = local_70;
      _DAT_00ce9c44 = local_6c;
      _DAT_00ce9c48 = local_68;
      _DAT_00ce9c4c = local_64;
      DAT_00ce9c50 = local_60;
      _DAT_00ce9c54 = local_5c;
      _DAT_00ce9c58 = local_58;
      _DAT_00ce9c5c = local_54;
      _DAT_00ce9c60 = local_50;
      DAT_00ce9c64 = local_4c;
      _DAT_00ce9c68 = local_48;
      _DAT_00ce9c6c = local_44;
      _DAT_00ce9c70 = local_40;
      _DAT_00ce9c74 = local_3c;
      _DAT_00ce9c78 = local_38;
      _DAT_00ce9c7c = local_34;
      _DAT_00ce9c80 = local_30;
      DAT_00ce9c84 = local_2c;
      _DAT_00ce9c88 = local_28;
      DAT_00ce9c8c = local_24;
      DAT_00ce9c90 = local_20;
      _DAT_00ce9c94 = local_1c;
      _DAT_00ce9c98 = local_18;
    }
    else if ((iVar8 != 0) &&
            ((iVar7 = DAT_00ce9bac, DAT_00ce9bac != 0 || (iVar7 = Return_DAT_00ce9d7c_Via_Plus0x1c(), iVar7 != 0)))) {
      local_10 = DAT_00ce9b64 * _DAT_00811630;
      local_14 = (float)(int)ROUND(local_10 - _DAT_0086f2c8);
      Fill_Record_From_ce9da4_And_ce9d90(iVar7);
      _DAT_00ce9c70 = local_40;
      _DAT_00ce9c74 = local_3c;
      _DAT_00ce9c78 = local_38;
      _DAT_00ce9c7c = local_34;
      _DAT_00ce9c80 = local_30;
      _DAT_00ce9c94 = local_1c;
      _DAT_00ce9c98 = local_18;
      DAT_00ce9c84 = local_2c;
      _DAT_00ce9c88 = local_28;
      DAT_00ce9c8c = local_24;
      DAT_00ce9c90 = local_20;
      if ((*(int *)(iVar7 + 8) != 0) && (*(int *)(iVar7 + 8) < DAT_00ce9db4)) {
        DAT_00ce9bb4 = Nonempty_find_or_insert();
        DAT_00ce9bb8 = 0x3f800000;
      }
    }
    ArrayRelease_CallFnN(local_84,4,5,RetOnly_418);
    ArrayRelease_CallFnN(local_9c,4,6,RetOnly_418);
    fVar1 = local_8;
  }
  else if (uVar6 == 2) {
    if (DAT_00ce9d80 < 7) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(DAT_00ce9d7c + 0x1c);
    }
    local_10 = DAT_00ce9b64 * _DAT_00811630;
    local_14 = (float)(int)ROUND(local_10 - _DAT_0086f2c8);
    Fill_Record_From_ce9da4_And_ce9d90(uVar3);
  }
  else if (uVar6 == 3) {
    if (DAT_00ce9d80 < 6) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(DAT_00ce9d7c + 0x18);
    }
    local_14 = DAT_00ce9b64 * _DAT_00811630;
    local_10 = (float)(int)ROUND(local_14 - _DAT_0086f2c8);
    Fill_Record_From_ce9da4_And_ce9d90(uVar3);
  }
  CopySkyPacked_Lerp80_HsvFlatness_ce9cf0();
  if (local_c != 0.0) {
    local_c = 1.0;
    if (fVar1 == 1.4013e-45) {
      fVar1 = DAT_007ffd74;
      if (((DAT_00ce9b80 <= DAT_007ffd74) && (fVar1 = _DAT_0081162c, _DAT_0081162c < DAT_00ce9b80))
         && (fVar1 = DAT_007ffd74, DAT_00ce9b80 <= DAT_007ffd74)) {
        fVar1 = DAT_00ce9b80;
      }
      local_c = _DAT_007ff9d8 - fVar1 * _DAT_00811628;
    }
    fVar1 = (local_c + _DAT_007ff9d8) * _DAT_007ffa24;
    uVar3 = extraout_ECX;
    fVar12 = fVar1;
    local_8 = fVar1;
    M2Model_CopyFirstDword(&DAT_00ce9bd0);
    puVar2 = (undefined4 *)Color_RgbThroughHsvToPacked(uVar3,fVar12);
    DAT_00ce9bd0 = *puVar2;
    uVar3 = DAT_00ce9bd0;
    M2Model_CopyFirstDword(&DAT_00ce9cd8);
    puVar4 = (uint *)Color_RgbThroughHsvToPacked(uVar3,fVar1);
    DAT_00ce9cd8 = *puVar4;
    fVar1 = local_c * _DAT_008029b0 + _DAT_008012cc;
    M2Model_CopyFirstDword(&DAT_00ce9cd4);
    puVar4 = (uint *)Color_RgbThroughHsvToPacked(uVar3,fVar1);
    DAT_00ce9cd4 = *puVar4;
  }
  FillSkyRows_LerpKey_Blend_ce9ba4();
  fVar1 = (float)(uint)DAT_00ce9ba4;
  DAT_00ce9864 = DAT_00ce9c2c;
  _DAT_00ce97c0 = DAT_00ce9c2c;
  DAT_00ce9884 = DAT_00ce9c2c;
  _DAT_00ce9710 = DAT_00ce9c2c;
  local_8 = fVar1;
  if ((float)(int)fVar1 != DAT_007ffd74) {
    local_8 = DAT_00ce9ba5;
    if (fVar1 != 0.0) {
      BlendRgb_Scale255_OrReplace_KeepHigh(fVar1,&local_8);
    }
    uVar6 = (uint)DAT_00ce9ba4;
    local_8 = DAT_00ce9ba5;
    if (uVar6 != 0) {
      if (uVar6 == 0xff) {
        ReplaceLow24KeepHighByte(&local_8);
      }
      else {
        fVar12 = (float)(DAT_00ce9cd8 >> 8 & 0xff);
        fVar1 = (float)(DAT_00ce9cd8 & 0xff);
        local_8._0_1_ = (char)(DAT_00ce9cd8 >> 8);
        local_c._0_1_ = (char)DAT_00ce9cd8;
        DAT_00ce9cd8 = (uint)CONCAT21(CONCAT11((char)((((uint)DAT_00ce9ba5 >> 0x10 & 0xff) -
                                                      (uint)DAT_00ce9cd8._2_1_) * uVar6 >> 8) +
                                               DAT_00ce9cd8._2_1_,
                                               (char)((((uint)DAT_00ce9ba5 >> 8 & 0xff) -
                                                      (int)fVar12) * uVar6 >> 8) + local_8._0_1_),
                                      (char)((((uint)DAT_00ce9ba5 & 0xff) - (int)fVar1) * uVar6 >> 8
                                            ) + local_c._0_1_) | DAT_00ce9cd8 & 0xff000000;
        local_c = fVar1;
        local_8 = fVar12;
      }
    }
    uVar6 = (uint)DAT_00ce9ba4;
    if (uVar6 != 0) {
      bVar5 = (byte)((uint)DAT_00ce9ba5 >> 8);
      if (uVar6 == 0xff) {
        DAT_00ce9cd4 = DAT_00ce9cd4 ^ ((uint)DAT_00ce9ba5 ^ DAT_00ce9cd4) & 0xffffff;
      }
      else {
        bVar9 = (byte)(DAT_00ce9cd4 >> 8);
        local_8 = (float)(uint)bVar9;
        local_c = (float)(DAT_00ce9cd4 & 0xff);
        DAT_00ce9cd4 = (uint)CONCAT21(CONCAT11((char)(((uint)DAT_00ce9ba5._2_1_ -
                                                      (uint)DAT_00ce9cd4._2_1_) * uVar6 >> 8) +
                                               DAT_00ce9cd4._2_1_,
                                               (char)(((uint)bVar5 - (int)local_8) * uVar6 >> 8) +
                                               bVar9),
                                      (char)((((uint)DAT_00ce9ba5 & 0xff) - (int)local_c) * uVar6 >>
                                            8) + (char)DAT_00ce9cd4) | DAT_00ce9cd4 & 0xff000000;
      }
      if (uVar6 != 0) {
        if (uVar6 == 0xff) {
          DAT_00ce9864 = DAT_00ce9864 ^ ((uint)DAT_00ce9ba5 ^ DAT_00ce9864) & 0xffffff;
        }
        else {
          local_c = (float)(DAT_00ce9864 & 0xff);
          DAT_00ce9864 = (uint)CONCAT21(CONCAT11((char)(((uint)DAT_00ce9ba5._2_1_ -
                                                        (uint)DAT_00ce9864._2_1_) * uVar6 >> 8) +
                                                 DAT_00ce9864._2_1_,
                                                 (char)(((uint)bVar5 - (uint)DAT_00ce9864._1_1_) *
                                                        uVar6 >> 8) + DAT_00ce9864._1_1_),
                                        (char)((((uint)DAT_00ce9ba5 & 0xff) - (int)local_c) * uVar6
                                              >> 8) + (char)DAT_00ce9864) |
                         DAT_00ce9864 & 0xff000000;
        }
        if (uVar6 != 0) {
          if (uVar6 == 0xff) {
            DAT_00ce9884 = DAT_00ce9884 ^ ((uint)DAT_00ce9ba5 ^ DAT_00ce9884) & 0xffffff;
          }
          else {
            local_8 = (float)(DAT_00ce9884 & 0xff);
            DAT_00ce9884 = (uint)CONCAT21(CONCAT11((char)(((uint)DAT_00ce9ba5._2_1_ -
                                                          (uint)DAT_00ce9884._2_1_) * uVar6 >> 8) +
                                                   DAT_00ce9884._2_1_,
                                                   (char)(((uint)bVar5 - (DAT_00ce9884 >> 8 & 0xff))
                                                          * uVar6 >> 8) + (char)(DAT_00ce9884 >> 8))
                                          ,(char)((((uint)DAT_00ce9ba5 & 0xff) - (int)local_8) *
                                                  uVar6 >> 8) + (char)DAT_00ce9884) |
                           DAT_00ce9884 & 0xff000000;
          }
        }
      }
    }
  }
  if (DAT_00ce9bcc != DAT_007ffd74) {
    local_8 = (_DAT_007ff9d8 - DAT_00ce9bcc) * _DAT_007ffe58 + _DAT_008029cc;
    DAT_00ce98a7 = (undefined1)((uint)local_8 >> 0xe);
    DAT_00ce9864 = CONCAT13(DAT_00ce98a7,(undefined3)DAT_00ce9864);
    _DAT_00ce97c0 = CONCAT13(DAT_00ce98a7,_DAT_00ce97c0);
    DAT_00ce9884 = CONCAT13(DAT_00ce98a7,(undefined3)DAT_00ce9884);
    _DAT_00ce9710 = CONCAT13(DAT_00ce98a7,_DAT_00ce9710);
  }
  piVar13 = &DAT_00ce9bc4;
  piVar10 = &DAT_00ce9c84;
  do {
    if (((*piVar10 != 0) && (DAT_007ffd74 < (float)piVar10[1])) && (*piVar10 < DAT_00ce9db4)) {
      iVar7 = Nonempty_find_or_insert();
      piVar13[-2] = iVar7;
      *piVar13 = piVar10[1];
    }
    piVar10 = piVar10 + 2;
    piVar13 = piVar13 + 1;
  } while ((int)piVar10 < 0xce9c94);
  fVar14 = (float10)LerpKeyframeY_GlobalPlusArg(0);
  _DAT_00ce9d0c = (float)fVar14;
  fVar14 = (float10)LerpKeyframeY_AtGlobal();
  _DAT_00ce9d10 = (float)fVar14;
  return;
}

