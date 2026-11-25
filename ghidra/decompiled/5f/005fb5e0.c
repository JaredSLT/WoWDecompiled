
void __fastcall Unit_ReleaseOverheadNameplateAndEffects(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_8;
  
  *param_1 = &PTR_FUN_0080c4f8;
  FmodSound_StopFreelistIfNonzero();
  FmodSound_StopFreelistIfNonzero();
  FmodSound_StopFreelistIfNonzero();
  FmodSound_FadeE04AndClearFieldCbc();
  Unit_C_ReleaseOverheadModel();
  Unit_C_DetachNameplate();
  Unit_C_RetireChatBubble();
  if ((*(int *)param_1[2] == DAT_00c4da98) && (((int *)param_1[2])[1] == DAT_00c4da9c)) {
    DAT_00c4d888 = 0xc;
    DAT_00c4da98 = 0;
    DAT_00c4da9c = 0;
  }
  FieldC7c_ClearViaFontGlyphFreelist();
  if (param_1[0x34c] != 0) {
    CharComponent_ReleaseModelThenChunk();
  }
  Unit_C_ReleaseTwoEffectsAtD34();
  Unit_C_FinishEffectFlag8();
  Unit_C_DecRefEffectsAtB50();
  Unit_C_DecRefEffectsAtCe0();
  Unit_C_DecRefEffectAtB4c();
  if (param_1[0x2d5] != 0) {
    CMissile_FreeReasonAndReleaseChunk();
  }
  if (param_1[0x349] != 0) {
    CEffect_StoreTriple1b8(0,0,1);
    M2Model_Release();
  }
  if (param_1[0x34a] != 0) {
    M2Model_Release();
  }
  NameCache_CancelCallback(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1],Unit_C_NameQueryCallback,0);
  PetNameCache_CancelCallback(*(undefined4 *)(param_1[0x44] + 0x214),Unit_C_NameQueryCallback,0);
  if (param_1[0x353] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x353],s___K_0085007c,0xfffffffe,0);
  }
  piVar6 = param_1 + 0x26a;
  Movement_C_PrepThenDrainMoveEvents();
  piVar4 = param_1 + 0x2bf;
  while (((param_1[0x2c0] & 1) == 0 && (param_1[0x2c0] != 0))) {
    CPlayerMoveEvent_UnlinkNode();
  }
  if (*piVar4 != 0) {
    piVar3 = (int *)CPlayerMoveEvent_ResolveLink(0xffffffff);
    *piVar3 = *piVar4;
    *(undefined4 *)(*piVar4 + 4) = param_1[0x2c0];
    *piVar4 = 0;
    param_1[0x2c0] = 0;
  }
  CPlayer_UnlinkMoveEventHead();
  if (*piVar6 != 0) {
    piVar4 = (int *)TaggedLink_NextFromArg(0xffffffff);
    *piVar4 = *piVar6;
    *(undefined4 *)(*piVar6 + 4) = param_1[0x26b];
    *piVar6 = 0;
    param_1[0x26b] = 0;
  }
  local_8 = 0xb6;
  piVar6 = param_1 + 0x26a;
  do {
    piVar4 = piVar6 + -3;
    while ((piVar3 = (int *)piVar6[-2], ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
      if (*piVar3 != 0) {
        piVar5 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
        *piVar5 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    iVar1 = *piVar4;
    if (iVar1 != 0) {
      uVar2 = piVar6[-2];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar4 + 4) = piVar6[-2];
      *piVar4 = 0;
      piVar6[-2] = 0;
    }
    local_8 = local_8 + -1;
    piVar6 = piVar4;
  } while (local_8 != 0);
  UnitVis_DtorClearModelsMissilesLinks();
  return;
}

