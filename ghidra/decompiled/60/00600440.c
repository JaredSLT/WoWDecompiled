
void __thiscall Unit_C_ApplyDynamicFlags(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (((param_2 & 1) == 0) || ((*(byte *)(*(int *)(param_1 + 0x110) + 0x224) & 1) != 0)) {
    if (((param_2 & 1) == 0) && ((*(byte *)(*(int *)(param_1 + 0x110) + 0x224) & 1) != 0)) {
      TutorialTimer_ScheduleOrPopup();
    }
  }
  else {
    Unit_C_FinishEffectFlag8();
  }
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0x224) ^ param_2) & 0x20) != 0) {
    Player_SignalCollectedUnitTokens();
    Player_SignalCollectedUnitTokens();
    if ((*(uint *)(*(int *)(param_1 + 0x110) + 0x224) >> 5 & 1) == 0) {
      if (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) {
        Unit_StoreListenerIdCbcOrFadeE04();
        Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      }
    }
    else {
      if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)
         ) {
        uVar2 = 0;
        uVar1 = thunk_ServerLink_TruncTickOrTsc(0);
        Client_GetTickPtr(uVar1);
        InputControl_FlushMoveKeys(uVar1,uVar2);
      }
      Player_C_ClearSelectedTarget();
      Unit_StoreListenerIdCbcOrFadeE04();
      Unit_C_PlayVoiceByRank(4);
      Unit_C_StandAnimUnlessDeath();
    }
  }
  if ((*(int *)(param_1 + 0xcb4) != 0) && ((*(byte *)(*(int *)(param_1 + 0x110) + 0x224) & 1) != 0))
  {
    CEffect_DrainListAtB4();
    Unit_C_PlayDeathThud();
  }
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0x224) ^ param_2) & 4) != 0) {
    Player_SignalCollectedUnitTokens();
  }
  return;
}

