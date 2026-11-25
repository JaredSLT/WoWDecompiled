
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_TickUnitFrame(int *param_1,float param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  float10 fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 local_14 [12];
  float local_8;
  
  iVar1 = (int)param_2;
  if ((param_1[0x2b] != 0) && (-1 < ((int)param_2 - param_1[0x2a]) + -2000)) {
    Unit_C_LaunchMissilesFromAttach();
  }
  iVar4 = param_1[0x37];
  if (iVar4 == 0) {
    iVar4 = param_1[0x36];
  }
  if (iVar4 == 0) {
    return;
  }
  iVar4 = CM2Model_RequireLoadedChildren(0,0);
  if (iVar4 == 0) {
    return;
  }
  if ((param_1[0x2c7] != 0) &&
     ((cVar2 = Unit_C_TestNearFieldBit(), cVar2 != '\0' || (cVar2 = FmodSound_IsChannelPlaying(), cVar2 == '\0')))) {
    FmodSound_StopFreelistIfNonzero();
  }
  if ((param_1[0x2c8] != 0) &&
     ((cVar2 = Unit_C_TestNearFieldBit(), cVar2 != '\0' || (cVar2 = FmodSound_IsChannelPlaying(), cVar2 == '\0')))) {
    FmodSound_StopFreelistIfNonzero();
  }
  if ((param_1[0x2ca] != 0) &&
     ((cVar2 = Unit_C_TestNearFieldBit(), cVar2 != '\0' || (cVar2 = FmodSound_IsChannelPlaying(), cVar2 == '\0')))) {
    FmodSound_StopFreelistIfNonzero();
  }
  cVar2 = Unit_C_IsActivePlayer();
  if ((cVar2 != '\0') && (cVar2 = UpdateGlueLogin_FlagNonzero(), cVar2 != '\0')) {
    uVar7 = 0x23de;
    uVar6 = (**(code **)(*param_1 + 0x24))(0x23de);
    iVar4 = TheTypedLookup(uVar6,uVar7);
    if ((iVar4 == 0) ||
       ((iVar4 = (**(code **)(**(int **)(iVar4 + 0x210) + 0x58))(), iVar4 != 0 &&
        (iVar4 = MapDef_AnimFinished(), iVar4 != 0)))) {
      Teardown();
    }
  }
  if (param_1[0x38] == 0) {
    return;
  }
  iVar4 = Unit_TestOffset94Zero();
  if (iVar4 == 0) {
    Unit_C_DetachNameplate();
  }
  if (param_1[0x32f] != 0) {
    (**(code **)(*param_1 + 0x14))(local_14);
    FSOUND_ListenerPos_WriteIfFiniteChanged();
  }
  if ((*(byte *)(param_1 + 0x316) & 2) != 0) {
    Unit_ReseedMixAfter2000(param_2);
  }
  thunk_StepColor9c_DayNight178_LerpA4();
  piVar8 = (int *)param_1[2];
  if (*piVar8 != DAT_00c4da98) {
    return;
  }
  if (piVar8[1] != DAT_00c4da9c) {
    return;
  }
  local_8 = 0.0;
  param_2 = 0.0;
  if (((uint)piVar8[2] >> 4 & 1) != 0) {
    bVar3 = *(byte *)(param_1[0x39a] + 0x1d);
    if (99 < bVar3) {
      bVar3 = 100;
    }
    param_2 = (float)bVar3 * _DAT_008029d0;
    if (DAT_007ffd74 < param_2) {
      fVar5 = (float10)Unit_DrunkTripleCos(param_2);
      local_8 = (float)fVar5;
    }
  }
  cVar2 = Unit_IsLocalPlayerNotStateC();
  if (cVar2 != '\0') {
    Unit_C_TickInteraction(param_2,local_8);
    return;
  }
  if (param_2 <= DAT_007ffd74) {
    return;
  }
  if ((*(byte *)(param_1[0x46] + 0x40) & 0xf) == 0) {
    return;
  }
  piVar8 = param_1;
  Client_GetTickPtr(param_1);
  iVar4 = InputControl_FieldA0Bit18IfMoveOk(piVar8);
  if (iVar4 == 0) {
    return;
  }
  if ((*(byte *)(param_1[0x46] + 0x40) & 0x30) != 0) {
    Client_GetTickPtr();
    iVar4 = InputControl_TurnButtonHeld();
    if (iVar4 == 0) goto LAB_0060aabc;
  }
  param_2 = *(float *)(param_1[0x46] + 0x1c) + local_8;
  if (DAT_007ffd74 <= param_2) {
    if (_DAT_0080295c <= param_2) {
      param_2 = param_2 - _DAT_0080295c;
    }
  }
  else {
    param_2 = param_2 + _DAT_0080295c;
  }
  Unit_C_EndLootThenQueueMove10(iVar1,param_2);
LAB_0060aabc:
  if ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) != 0) {
    Client_GetTickPtr();
    iVar4 = InputControl_TurnButtonHeld();
    if ((iVar4 != 0) || ((*(byte *)(param_1 + 0x27a) & 0xc0) == 0)) {
      fVar5 = (float10)Movement_ClampHalfPi(local_8 * _DAT_0080306c + *(float *)(param_1[0x46] + 0x20));
      Unit_C_EndLootThenQueueMove11(iVar1,(float)fVar5);
    }
  }
  return;
}

