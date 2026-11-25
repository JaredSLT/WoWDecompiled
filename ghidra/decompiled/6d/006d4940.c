
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WorldFrame_TickModelsAndDayNight(void)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00ce9cf8 != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    thunk_CGxDevice_ReadViewportFloats(&local_18,&local_c,&local_14,&local_8);
    CGxDevice_StoreViewportIfChangedClamped(local_1c,local_10,local_18,local_c,DAT_0080fec0 - _DAT_0080fec4,DAT_0080fec0);
    bVar1 = true;
    if ((((DAT_00ce9bb4 != 0) && (*(int *)(DAT_00ce9bb4 + 0x18) != 0)) &&
        (iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0)) && (_DAT_00808aac < DAT_00ce9bb8)) {
      bVar1 = false;
    }
    pfVar3 = (float *)&DAT_00ce9bc4;
    do {
      if (((pfVar3[-2] != 0.0) && (*(int *)((int)pfVar3[-2] + 0x18) != 0)) &&
         ((iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0 && (_DAT_00808aac < *pfVar3)))) {
        bVar1 = false;
      }
      pfVar3 = pfVar3 + 1;
    } while ((int)pfVar3 < 0xce9bcc);
    if (bVar1) {
      M2Model_AdvanceTickIfByteBGt1();
      WorldFrame_DrawDayNight_ClipThenStreams();
      WorldFrame_DrawDayNight_ClipThenStreams();
      WorldFrame_DrawDayNight_ClipThenStreams();
      Gx_ScaleBasis_DrawStream_StrideC_Count4();
      GxDevice_PushScaleDrawStreamsIf2c();
    }
    if (DAT_00ce9d54 != 0) {
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      iVar2 = iVar2 - DAT_00ce9d58;
      M2Scene_TickEventsAndFlushCallbacks(iVar2);
      DAT_00ce9d58 = DAT_00ce9d58 + iVar2;
      if ((DAT_00ce9bb4 == 0) || (DAT_00ce9bb8 < _DAT_007ff9d8)) {
        pfVar3 = (float *)&DAT_00ce9bc4;
        do {
          if ((((pfVar3[-2] != 0.0) && (*(int *)((int)pfVar3[-2] + 0x18) != 0)) &&
              (iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0)) && (DAT_007ffd74 < *pfVar3)) {
            M2Model_LinkOrUnlinkAt44(1);
            M2Model_StoreField1d8Or50(1);
            Unit_C_StoreModelField180(*pfVar3);
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            M2Scene_DrawBuildBatches(&local_28);
            CM2_Stamp148_FillMinus1_ThenField4c(0);
            CM2_Stamp148_FillMinus1_ThenField4c(1);
            M2Model_LinkOrUnlinkAt44(0);
            M2Model_StoreField1d8Or50(0);
            CGxDevice_ForwardArgAt6c();
          }
          pfVar3 = pfVar3 + 1;
        } while ((int)pfVar3 < 0xce9bcc);
      }
      if (((DAT_00ce9bb4 != 0) && (DAT_007ffd74 < DAT_00ce9bb8)) &&
         ((*(int *)(DAT_00ce9bb4 + 0x18) != 0 && (iVar2 = CM2Model_RequireTexturesAndChildren(0,0), iVar2 != 0)))) {
        M2Model_LinkOrUnlinkAt44(1);
        M2Model_StoreField1d8Or50(1);
        Unit_C_StoreModelField180(DAT_00ce9bb8);
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        M2Scene_DrawBuildBatches(&local_28);
        CM2_Stamp148_FillMinus1_ThenField4c(0);
        CM2_Stamp148_FillMinus1_ThenField4c(1);
        M2Model_LinkOrUnlinkAt44(0);
        M2Model_StoreField1d8Or50(0);
        CGxDevice_ForwardArgAt6c();
      }
    }
    CGxDevice_StoreViewportIfChangedClamped(local_1c,local_10,local_18,local_c,local_14,local_8);
  }
  return;
}

