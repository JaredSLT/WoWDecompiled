
void GameUI_ClearB4b424CloseInteract(void)

{
  if (DAT_00b4b424 != '\0') {
    DAT_00b4b424 = '\0';
    GameUI_IncB05fa0();
    Minimap_FreePoiAndObjInfo();
    PendingChat_SetHoldFlag();
    RetOnly_96();
    InvAlertStatus_FreeArray();
    SpellBook_DropActivePlayerMirror();
    thunk_Player_C_ReleaseLoot();
    ContainerFrame_BindBagWatchers();
    thunk_ItemTextFrame_SetGuid();
    Gossip_ClearInteractAndTextSlots();
    thunk_QuestFrame_CloseGiver();
    QuestLog_DropActivePlayerMirror();
    TaxiMap_FreeLinesAndEndInteract();
    ClassTrainer_SetInteractGuidZero();
    GameUI_EndInteractDropActivePlayerMatch();
    thunk_CmsgCancelTrade_SendEmpty();
    ActivePlayer_DropSignalField1();
    thunk_TradeSkill_CancelItemQueries();
    RetOnly_77();
    CMirrorHandler_DropActivePlayerLookup();
    RetOnly_87();
    DuelInfo_ClearProcessCountdown();
    thunk_Player_C_ClearOpcode1f2Guid();
    thunk_Petition_EndInteractGuid();
    RetOnly_98();
    PetitionSignerInfo_FreeStorage();
    RetOnly_85();
    MailInfo_EndInteractCancelItemStats();
    SMem3_FreeTagHZeroThree();
    thunk_GameUI_EndStoredInteractAndClearLock();
    thunk_StableInfo_EndNpcInteract();
    MeetingStoneInfo_FreeTooltip();
    Minigame_FreeBoardObject();
    RetOnly_76();
    LCD_ZeroKindStateAndSyncIfValid();
    thunk_RetOnly_83();
    FrameScript_SignalEvent();
    thunk_Camera_SyncTargetOrClearShakes(0);
    GameUI_CloseInteractFrames();
    GameUI_DecB05fa0();
    if (DAT_00b4e310 != 0) {
      FrameScript_SignalEvent();
      WorldFrame_GetCamera();
      CameraClip_ReleaseModel48();
      FmodSound_StopFreelistIfNonzero();
      FmodSound_StopFreelistIfNonzero();
      if (DAT_00b4e278 != 0) {
        SoundZone_SetB06cc8StopOrDelay3000();
      }
      DAT_00b4e310 = 0;
      Camera_ForwardModeToDevice();
      return;
    }
  }
  return;
}

