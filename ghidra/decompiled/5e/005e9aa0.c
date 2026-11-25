
void __fastcall Player_GuildPartyMirrorSignal221(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  iStack_14 = PartyFrame_RequestStatsOrEnable(1);
  Group_SendPartyMemberStats(1);
  iVar2 = *(int *)(*(int *)(param_1 + 0xe68) + 0xc);
  if (iVar2 != 0) {
    uStack_20 = 0;
    uStack_1c = 0;
    iVar2 = GuildStats_GetOrQuery(iVar2,&uStack_20,0,0,0);
    if (iVar2 == 0) {
      GuildCache_CancelCallback(*(undefined4 *)(*(int *)(param_1 + 0xe68) + 0xc),Player_C_OnGuildId,param_1);
      GuildCache_CancelCallback(*(undefined4 *)(*(int *)(param_1 + 0xe68) + 0xc),Player_C_ApplyGuildTabardTextures,param_1);
    }
  }
  uVar1 = **(undefined4 **)(param_1 + 8);
  uStack_1c = (*(undefined4 **)(param_1 + 8))[1];
  lVar3 = TheActivePlayerGetter();
  if (lVar3 == CONCAT44(uStack_1c,uVar1)) {
    CMirrorHandler_DropFixedOffsetRanges();
    MirrorTimer_SignalStopThree();
    GameUI_ClearB4b424CloseInteract();
  }
  Unit_C_ReleaseTargetAndEffects();
  if (-1 < iStack_14) {
    FrameScript_SignalEventArgs(0xdd,&DAT_00835154,iStack_14);
  }
  return;
}

