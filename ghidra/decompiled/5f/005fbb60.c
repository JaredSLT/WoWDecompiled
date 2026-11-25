
void __fastcall Unit_C_ReleaseTargetAndEffects(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  SMem3_FreeField8TagK();
  *(undefined4 *)(param_1 + 0xd44) = 0;
  *(undefined4 *)(param_1 + 0xd48) = 0;
  *(undefined4 *)(param_1 + 0xd4c) = 0;
  FmodSound_FadeE04AndClearFieldCbc();
  Unit_C_ClearHealthFlag2();
  Unit_C_ReleaseOverheadModel();
  Unit_C_DetachNameplate();
  Unit_C_RetireChatBubble();
  FieldC7c_ClearViaFontGlyphFreelist();
  iVar1 = Player_C_SelfPartyOrRaid();
  if (iVar1 == 0) {
    GameUI_ClearTarget(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  iVar1 = WorldFrame_GetCamera();
  if ((*(int *)(iVar1 + 0x88) == **(int **)(param_1 + 8)) &&
     (*(int *)(iVar1 + 0x8c) == (*(int **)(param_1 + 8))[1])) {
    CameraClip_SetAttachGuid(0,0);
  }
  Movement_C_PrepThenDrainMoveEvents();
  if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    Unit_C_ClearTimeSkipGuid();
  }
  Unit_C_ClearC90DropMirrorIfZero(0xffffffff);
  Unit_C_DecRefEffectsAtB50();
  Unit_C_DecRefEffectsAtCe0();
  Unit_C_DecRefEffectAtB4c();
  if (*(int *)(param_1 + 0xb54) != 0) {
    CMissile_FreeReasonAndReleaseChunk();
  }
  Unit_C_FinishEffectFlag8();
  Unit_C_FreeMissilesAtAc();
  Unit_C_FreeMissilesAtB0();
  CEffect_DrainListAtB4();
  Unit_C_FadeoutFieldE0OrUnlinkLight();
  Unit_C_PushModelFadeout();
  Unit_C_ReleaseTwoEffectsAtD34();
  if (*(int *)(param_1 + 0xb1c) != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x40000000);
    *(undefined4 *)(param_1 + 0xb1c) = 0;
  }
  if (*(int *)(param_1 + 0xb20) != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x40000000);
    *(undefined4 *)(param_1 + 0xb20) = 0;
  }
  Unit_C_EndInteraction(0,1);
  *(undefined4 *)(param_1 + 0xd20) = 0;
  puVar2 = (undefined4 *)(param_1 + 0xc20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffff7fff;
  *(undefined4 *)(param_1 + 0xc24) = 0xffffffff;
  FmodSound_StopFreelistIfNonzero();
  NameCache_CancelCallback(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1],Unit_C_NameQueryCallback,0);
  PetNameCache_CancelCallback(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x214),Unit_C_NameQueryCallback,0);
  return;
}

