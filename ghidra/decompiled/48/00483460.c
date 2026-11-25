
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall WorldFrame_Draw_ViewportFogPresent(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  int local_8;
  
  M2Faster_DecodeSceneOptMask();
  Store_DAT_00ceefb8_FromParam();
  CGxDevice_ForwardArgAt5c();
  if ((((DAT_007ffd74 != 0.0) && (DAT_007ffd74 != 0.0)) &&
      (*(float *)(param_1 + 0x3a0) < *(float *)(param_1 + 0x3a8))) &&
     (*(float *)(param_1 + 0x3a4) < *(float *)(param_1 + 0x3ac))) {
    thunk_CGxDevice_ReturnField18();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGx_SyncViewportAfterTrunc_ce8ba4();
    if ((DAT_00c7b2a4 & 0x20000000) != 0) {
      CGxDevice_Vtable9cIfIndexLe9();
    }
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0;
    local_1c = 0.0;
    local_18 = 0;
    thunk_CGxDevice_ReadViewportFloats(&local_10,&local_1c,&local_c,&local_18);
    thunk_CopyDword_Stride12_AtField2840();
    if (local_8 == 0) {
      fVar1 = *(float *)(param_1 + 0x3a8);
      fVar2 = *(float *)(param_1 + 0x3a0);
    }
    else {
      fVar1 = _DAT_007ff9d8 - *(float *)(param_1 + 0x3a0);
      fVar2 = _DAT_007ff9d8 - *(float *)(param_1 + 0x3a8);
    }
    CGxDevice_StoreViewportIfChangedClamped((0.0 - local_14) * *(float *)(param_1 + 0x3a4) + local_14,
                 (0.0 - local_14) * *(float *)(param_1 + 0x3ac) + local_14,
                 fVar2 * (local_1c - local_10) + local_10,fVar1 * (local_1c - local_10) + local_10,
                 local_c,DAT_0080feb8);
    Zero_b4271c_ThenClear_b42764();
    Inc_DAT_00ce8724();
    WorldFrame_PushFogToEGx();
    if ((*(byte *)(param_1 + 0x3f0) & 2) != 0) {
      Unit_C_SetNameplateForceMoveBit();
      *(uint *)(param_1 + 0x3f0) = *(uint *)(param_1 + 0x3f0) & 0xfffffffd;
    }
    thunk_MapScene_RenderPass_ChunkLiquidDoodad();
    SWModelFadeout_TickAlphaOrRetire();
    Unit_C_SetNameplateForceMoveBit();
    Player_SetDrunkFlagBit();
    if ((*(byte *)(param_1 + 0x3f0) & 1) != 0) {
      Zero_DAT_00be0b90_Slot_IfIndexLt3();
      Walk_c4d92c_Field508_ThenTailCall();
      *(uint *)(param_1 + 0x3f0) = *(uint *)(param_1 + 0x3f0) & 0xfffffffe;
    }
    thunk_BatchDraw_0x240_Ca05f0_IfBit400();
    uVar3 = TheTruncateItCalls();
    M2Scene_TickEventsAndFlushCallbacks(uVar3);
    M2Scene_DrawBuildBatches(*(int *)(param_1 + 0x65b8) + 8);
    Store_ThisField14(-_DAT_00c7b4a0);
    CM2_Stamp148_FillMinus1_ThenField4c(0);
    if ((DAT_0083dc2c < 2) && ((&DAT_00b4b344)[DAT_0083dc2c] != 0)) {
      GroundReticle_ReleaseSolid_OrDrawHalf();
    }
    thunk_M2List_c7cae0_DrawOffsetUnlinkD4();
    iVar4 = Gfx_ReadClassStoreMate();
    if (iVar4 == 0xf) {
      CM2_Stamp148_FillMinus1_ThenField4c(2);
      thunk_GxPass_Cb28();
      thunk_Weather_DrawSlotsIfByte80();
      uVar3 = 1;
    }
    else {
      CM2_Stamp148_FillMinus1_ThenField4c(1);
      thunk_Weather_DrawSlotsIfByte80();
      thunk_GxPass_Cb28();
      uVar3 = 2;
    }
    CM2_Stamp148_FillMinus1_ThenField4c(uVar3);
    if ((DAT_0083dc2c < 2) && ((&DAT_00b4b344)[DAT_0083dc2c] != 0)) {
      GroundReticle_ReleaseSolid_OrDrawHalf();
    }
    WorldFrame_PassCameraPlus8();
    ParticleTick_GateBit2000000();
    RetOnly_307();
    CharComponent_Drain_b422e8_LoadGridsIfUnder256();
    If_DAT_00ce9cf8_ScaleSlot_AndBillboard_Twice();
    PlayerName_ZeroQuadIfField1cDiff();
    if ((DAT_00c7b2a4 & 0x20000000) != 0) {
      CGxDevice_Vtable9cIfIndexLe9();
    }
    thunk_CGxDevice_PopStateIdStack18();
    SpellVisual_SpawnShard_2();
    Zero_DAT_00be0b90_Slot_IfIndexLt3();
    ChatBubbleFrame_UpdateAnchorOnB6f038Chain();
    CGxDevice_StoreViewportIfChangedClamped(local_14,0,local_10,local_1c,local_c,local_18);
    GxScene_PresentThenStoreFullViewport();
  }
  return;
}

