
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_MapScene_RenderPass_ChunkLiquidDoodad(void)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordFloatOrErr57(0);
  EGxRenderState_RecordFloatOrErr57(0);
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  _DAT_00c7cfdc = 0;
  DAT_00c7b6f8 = 0;
  DAT_00c7b600 = 0;
  _DAT_00c7b744 = 0;
  thunk_Collide_StoreEightVec3ThenPlanes();
  _DAT_00c7d278 = _DAT_00c7b498 - _DAT_0080fee4;
  puVar2 = (undefined4 *)WorldFrame_GetCamera();
  fVar6 = (float10)(**(code **)*puVar2)();
  fVar6 = (float10)fcos(fVar6 * (float10)_DAT_007ffa24);
  _DAT_00c7d300 = (float)((float10)_DAT_00c62964 / fVar6 - (float10)_DAT_00c62964);
  if (DAT_00c7b748 == 0) {
    _DAT_00c7b66c = 0.0;
    DAT_00ca80c4 = '\x01';
    Fill_c7b750_With_c9742400();
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0x3f800000;
    uStack_c = 0x3f800000;
    MapCull_Run32PassesIfSpanGe_8029d0();
  }
  else {
    Fill_c7b750_With_c9742400();
    MapLight_DrawOne_CallB3b20();
    if ((DAT_00c7bca8 & 1) == 0) {
      DAT_00c7bca8 = DAT_00c7bca8 | 1;
      iVar4 = 0x10;
      DAT_00c7cb78 = 0x10;
      do {
        ClearFourDwords_ForSlots_DAT_00c7cb78();
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      Crt_AtexitMapOnexitResult(0x6813c0);
    }
    DAT_00c7cb78 = DAT_00cbe320;
    if (DAT_00cbe320 != 0) {
      puVar2 = &DAT_00cbe324;
      puVar5 = &DAT_00c7cb7c;
      for (uVar3 = DAT_00cbe320 * 5 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    uVar3 = 0;
    if (DAT_00c7cb78 != 0) {
      puVar2 = &DAT_00c7cb7c;
      do {
        _DAT_00c7b66c = (float)puVar2[4] + _DAT_0080fee4;
        Fill_c7b750_With_c9742400();
        MapCull_Run32PassesIfSpanGe_8029d0();
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 5;
      } while (uVar3 < DAT_00c7cb78);
    }
  }
  Unlink_HorizonPools32_SpliceOffFC_E04();
  CMapChunk_AllocVtxIdx();
  CChunkLiquid_AllocVtxIdx();
  Zero_DAT_00ca8084();
  CDetailDoodad_AllocVtxIdx();
  CGxDevice_CopyField324_ReturnArg();
  iVar4 = WorldFrame_FillDayNight_Ptr();
  if (DAT_00ca80c4 == '\0') {
    uVar7 = *(undefined4 *)(iVar4 + 0x80);
  }
  else if (DAT_00c7f288 == 0xf) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(iVar4 + 0x70);
  }
  PortraitButton_ForwardAt64(uVar7);
  CGxDevice_ForwardArgAt6c();
  PortraitButton_ForwardAt64(uStack_8);
  if (DAT_00ca80c4 != '\0') {
    if (DAT_00ca8080 != 0) {
      Nonempty_StoreIndexed0to2(*(undefined4 *)(iVar4 + 0x7c));
      Nonempty_StoreIndexed0to2(0);
    }
    if (DAT_00c7f288 == 0xf) {
      WorldFrame_TickModelsAndDayNight();
    }
  }
  DrawFlag2_Cae0_UnlinkD4_OrBfc10();
  DrawFlag100_Caf8_DecC7cfe0();
  GxPass_Cb34_De40Mode2();
  M2Model_FadeLinkByRadius68();
  UnlinkFc_M2Link_CallD78f0_If400();
  CamPersp_Walk8c0_CallBd780();
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fStack_28 = 0.0;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  if ((DAT_00c6326c != 0) && (cVar1 = MapWeather_CopySixAfterLiveIndex(&fStack_30), cVar1 != '\0')) {
    fStack_30 = DAT_00c7cf20 + fStack_30;
    fStack_2c = DAT_00c7cf24 + fStack_2c;
    fStack_28 = DAT_00c7cf28 + fStack_28;
    fStack_24 = DAT_00c7cf20 + fStack_24;
    fStack_20 = DAT_00c7cf24 + fStack_20;
    fStack_1c = DAT_00c7cf28 + fStack_1c;
  }
  thunk_thunk_GxMatrixRecord_PopIndex();
  thunk_CGxDevice_PopStateIdStack18();
  Cursor_DownsampleHeld64AndBlit();
  if ((DAT_00c7b2a4 & 0x200000) != 0) {
    GxDraw_TranslatedBatch_If_c962f8();
    if (DAT_00c962f8 != 0) {
      uVar3 = 0;
      do {
        SMem3_FreeLockedAlways1_33(0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < DAT_00c962f8);
    }
    DAT_00c962f8 = 0;
    _DAT_00c89ecc = 0;
  }
  return;
}

