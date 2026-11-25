
void LightState_ZeroAndStore4_2(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_94 [48];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((((-1 < DAT_0083856c) && (DAT_0083856c < DAT_00b42140)) &&
      (iVar1 = DAT_0083856c * 0x120 + DAT_00b42144, iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 0xfc) & 0x2000) != 0)) {
    puVar2 = (undefined4 *)M2SceneNode_TransformByModelMatrix(&local_10);
    local_28 = *puVar2;
    local_24 = puVar2[1];
    puVar4 = &local_28;
    local_20 = puVar2[2];
    local_1c = 0;
    uVar3 = CEffect_GetField2c(puVar4);
    LightState_ZeroAndStore4(uVar3,puVar4);
    uVar3 = Return_DAT_00ce9da4_Times0x12_Minus0x11();
    KeyFrac_LerpPackedRgbA_Or_ff000000(uVar3);
    uVar3 = Return_DAT_00ce9da4_Times0x12_Minus0x11();
    KeyFrac_LerpPackedRgbA_Or_ff000000(uVar3);
    M2Light_ResetDefaults();
    LightRec_StoreTypeAndRelink(0);
    ColorSelect_SetColorRGB_ScaleBytes(&local_10);
    local_64 = local_10;
    local_60 = local_c;
    local_5c = local_8;
    ColorSelect_SetColorRGB_ScaleBytes(&local_10);
    local_58 = local_10;
    local_50 = local_8;
    local_54 = local_c;
    local_10 = 0;
    local_c = 0;
    local_8 = 0xbf800000;
    CharacterModelBase_CopyNormalizeVec3(&local_10);
    LightRec_SetEnabledAndLink(1);
    LightState_AccumOrInsertPoint(local_94);
    thunk_LightRec_Unlink64();
  }
  return;
}

