
void GameUI_InitAndArmBilling(void)

{
  int iVar1;
  uint uVar2;
  
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  NetClient_RegisterOpcodeHandler(0);
  uVar2 = 0;
  do {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 != 0) {
      GameUI_SetField1cBit4(1);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0xc);
  DBCache_ClearIfFlag0();
  RetOnly_114();
  Minimap_InitMaskAndIcons();
  ChatFrame_InitColorTable();
  PartyFrame_InitLfgState();
  SpellBook_PrepareTables();
  ActionBarFrame_ClearAllSlots();
  PlayerBuff_ClearTimes();
  LootFrame_ClearLootGuid();
  ItemText_InitPageSlots();
  NetClient_RegisterOpcodeHandlerZeroThree();
  QuestLog_ClearState();
  TaxiMap_BuildPathIndex();
  RetOnly_88();
  PetInfo_ClearTarget();
  WorldMap_LoadZmp();
  ReputationInfo_InitFactions();
  NetClient_RegisterOpcodeHandlerZeroSix();
  Tutorial_ClearBitsets();
  SkillInfo_AllocLines();
  GuildInfo_ResetRoster();
  MailInfo_InitStationeryMailbox();
  BattlefieldInfo_Init();
  AuctionHouse_Init();
  NetClient_RegisterOpcodes_26f_273();
  RaidInfo_InitRoster();
  MeetingStone_ClearIndex();
  RetOnly_75();
  NetClient_RegisterOpcode_2d6();
  WorldStateUI_InitFilter();
  NetClient_RegisterOpcodes_2f6_2f7();
  NetClient_RegisterOpcodes_335_337();
  DAT_00b4b3e4 = 1;
  DAT_00b4e310 = 0;
  DAT_00b4e360 = 0;
  iVar1 = ClientServices_GetNetConnection();
  uVar2 = *(uint *)(iVar1 + 0x1af4);
  if (uVar2 < 0x10e1) {
    iVar1 = ClientServices_GetNetConnection();
    if (((*(byte *)(iVar1 + 0x1afc) & 2) == 0) && (uVar2 != 0)) {
      iVar1 = thunk_ServerLink_TruncTickOrTsc();
      DAT_00b4e360 = iVar1 + uVar2 * 60000;
      DAT_00b4e364 = 0;
      DAT_00b4e368 = 0;
    }
  }
  TheGameUI();
  return;
}

