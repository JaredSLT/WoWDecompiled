
void Player_C_EnterWorldOnce(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (DAT_00b4b424 == '\0') {
    DAT_00b4b424 = '\x01';
    GameUI_IncB05fa0();
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    CM2Model_RequireLoadedChildren(1,1);
    if (*(int *)(iVar1 + 0xd30) != 0) {
      CharacterBaseSkin_RebuildSections(1);
    }
    igCharacterSelect(0,0);
    GameUI_SetCameraSubject(0,0);
    Client_GetTickPtr();
    InputControl_ClearAllFlags();
    FrameScript_SetGcThresholdClear60IfZero();
    if (DAT_00b4e260 != '\0') {
      FrameScript_SignalEvent();
      DAT_00b4e260 = '\0';
    }
    FrameScript_SignalEvent();
    MinimapFrame_InitTrackingTexture();
    Player_C_SyncAfkFlag();
    Player_C_RefreshUsableAndForm();
    InvAlertStatus_Alloc0x30();
    Player_C_ResetAndRefreshAuras();
    RetOnly_82();
    Player_C_WatchBagFields();
    RetOnly_94();
    RetOnly_93();
    QuestFrame_ResetState();
    Player_C_Send1ceRebuildQuestLog();
    RetOnly_91();
    ClassTrainer_ClearOpenSession();
    MerchantFrame_InitAndWatchBuyback();
    TradeFrame_ClearSlots();
    ActivePlayer_PushSignalField1();
    TradeSkillFrame_ClearCounts();
    CraftInfo_ClearState();
    Player_C_SendPetOpcode279();
    WorldMap_WatchExploredZones();
    Player_C_RebuildFactionList();
    RetOnly_86();
    Opcode01F2_ClearGuid();
    PetitionInfo_ClearShowRow();
    Player_C_RefreshLfgAndQuests();
    PetitionSignerInfo_ResetTo10();
    thunk_Player_C_RebuildSkillList();
    MailInfo_QueryNextMailTime();
    Player_SendBattlefieldStatus();
    TalentInfo_Alloc16Tabs();
    AuctionHouse_ClearSession();
    StableInfo_ZeroCurrentPet0x19();
    RaidInfo_AddActivePlayer();
    MeetingStoneInfo_QueryInfo();
    RetOnly_84();
    Player_C_SetupClassFrames();
    Prize_ClearPendingPair();
    Player_C_SendCorpseQuery();
    if (*(int *)(*(int *)(iVar1 + 0x110) + 0x40) < 1) {
      Player_SendCmsgRepopRequest();
    }
    TutorialTimer_ScheduleOrPopup();
    TutorialTimer_ScheduleOrPopup();
    GameUI_DecB05fa0();
    if (DAT_00b4e310 != 0) {
      OverlayB71770_AllocTexRegisterInput(DAT_00804550);
    }
  }
  return;
}

