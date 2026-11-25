
void GameUI_LeaveWorld(void)

{
  int iVar1;
  uint uVar2;
  
  Player_C_LeaveWorld();
  DIRTYFACE_FreeAll();
  MinimapFrame_ReleaseTextures();
  ChatFrame_Shutdown();
  PartyFrame_FreeLfgResults();
  SpellBook_FreeSkillInfo();
  RetOnly_97();
  RetOnly_95();
  RetOnly_81();
  ItemTextFrame_FreePagePtrs();
  QuestLog_ClearThreeHandlers();
  QuestLog_ClearOneHandler();
  TaxiMap_ClearPathNodes();
  ClassTrainer_DeleteRows();
  TradeSkillInfo_FreeLists();
  PetInfo_ClearHandlers();
  CraftInfo_FreeInfoAndLines();
  WorldMap_ClearLoaded();
  ReputationInfo_ClearState();
  SkillInfo_ClearHandlers6();
  Tutorial_ClearTimers();
  SkillInfo_DeleteRows();
  GuildInfo_ClearRoster();
  Mailbox_ClearItems();
  BattlefieldInfo_Shutdown();
  TalentTabInfo_DeleteAll();
  AuctionHouse_FreeRows();
  StableInfo_ClearHandlers();
  RaidInfo_FreeMembers();
  MeetingStoneInfo_ClearHandlers();
  ChatBubbleFrame_DestroyFreeList();
  InvAlert_ClearHandler();
  WorldStateUI_Shutdown();
  Minigame_ClearHandlers();
  Prize_ClearHandlers();
  FrameScript_CloseIfStateThenCompatLua();
  uVar2 = 0;
  do {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 != 0) {
      GameUI_SetField1cBit4(0);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  DAT_00b4e314 = 0;
  DAT_00b4e318 = 0;
  if (DAT_00b4b3f8 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4b3f8,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x1548,0);
  }
  DAT_00b4b3f8 = 0;
  if (DAT_00b4e280 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4e280,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x154a,0);
  }
  DAT_00b4e280 = 0;
  if (DAT_00b4b404 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4b404,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x154c,0);
  }
  DAT_00b4b404 = 0;
  if (DAT_00b4da28 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4da28,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x154e,0);
  }
  DAT_00b4da28 = 0;
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

