
void __fastcall Unit_C_RebuildModelIfDisplayDiffers(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar2 = Unit_C_DisplayInfoDiffers();
  if (iVar2 != 0) {
    Unit_C_ClearMountModelAndAnim();
    FmodSound_FadeE04AndClearFieldCbc();
    iVar2 = param_1[0x2d];
    while (iVar2 != 0) {
      CEffect_Finish();
      iVar2 = param_1[0x2d];
    }
    Unit_C_CacheDisplayInfo();
    param_1[0x356] = param_1[0x356] & 0xffffff7f;
    param_1[0x357] = 6;
    uVar6 = 0;
    uVar3 = (**(code **)(*param_1 + 0x28))(0);
    iVar2 = M2Scene_CreateModel(uVar3,uVar6);
    if (iVar2 != 0) {
      FieldC7c_ClearViaFontGlyphFreelist();
      UnitModel_StoreFields70And78(Unit_C_OnAnimFinished,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      CEffect_StoreTriple1f4(Unit_C_DispatchAnimEvent,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      UnitVis_SetModelAtD8(iVar2);
      M2Model_Release();
      FieldC7c_ReplaceViaDescriptorCreate();
      M2_ReplaceTexturesFromTriplePath(param_1[0x2cf]);
      Player_C_CopyDisplayFields();
      Unit_StoreListenerIdCbcOrFadeE04();
      iVar2 = *(int *)param_1[2];
      iVar1 = ((int *)param_1[2])[1];
      iVar4 = WorldFrame_GetCamera();
      if ((iVar2 == *(int *)(iVar4 + 0x88)) && (iVar1 == *(int *)(iVar4 + 0x8c))) {
        GameUI_SetCameraSubject(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
      }
      Player_C_QueryUnitQuestAndTaxi();
      if (param_1[0x34c] != 0) {
        CharComponent_ReleaseModelThenChunk();
        param_1[0x34c] = 0;
      }
      param_1[0x333] = 1;
      param_1[0x334] = 1;
      if (param_1[0x355] != 0) {
        iVar2 = Unit_BloodRowPtrOrAlt1d0();
        if ((((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0xc), -1 < iVar2)) &&
            (iVar2 <= DAT_00c0d750)) && (iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0)) {
          Unit_C_PlaySpellVisualKit(param_1[0x355],iVar2,1,0);
        }
        param_1[0x355] = 0;
        iVar2 = param_1[0x44];
        if (((*(int *)(iVar2 + 0x1f8) == *(int *)(iVar2 + 500)) && (0 < *(int *)(iVar2 + 0x40))) &&
           (*(char *)(iVar2 + 0x210) != '\0')) {
          Unit_C_IfPlayerForwardEd430(0);
        }
      }
      Unit_C_ScaleV6cStoreMoveTick1000();
      Unit_C_ApplyOccupiedAuraSlots();
      Unit_C_SetD58_10000BloodOrTalk();
      uVar3 = Unit_C_CurrentAnimIdOrMinus1();
      Unit_C_PlayAnimIdOrStorePending(uVar3);
      if ((*(byte *)(param_1[0x2cf] + 4) & 8) == 0) {
        uVar5 = param_1[0x356] & 0xfffdffff;
      }
      else {
        uVar5 = param_1[0x356] | 0x20000;
      }
      param_1[0x356] = uVar5;
      param_1[0x356] = uVar5 & 0xfff7dfff;
      if (0 < *(int *)(param_1[0x44] + 0x1fc)) {
        Unit_C_CreateMountModelAndAnim5b();
        return;
      }
    }
  }
  return;
}

