
void Player_C_ClearLeaveWorldHandlers(void)

{
  uint uVar1;
  
  Opcode01F2_NilGlobals16();
  FrameScript_NilGlobalsAndUnlinkVarChains();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt5();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt4();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_2();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain_Alt2();
  thunk_FrameScriptObject_RawsetiUnlinkVarChain();
  uVar1 = 0;
  do {
    FrameScript_SetGlobalNilByName();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x6c0);
  UIBindings_NilScriptFns();
  UIMacros_NilScriptFns();
  MoveBindingTable_Release208();
  CameraClip_ReleaseSlots168();
  FrameScript_NilGlobalsUntil20();
  SpellScriptBindings_Unregister();
  LuaSlot_Release664();
  ActionBarFrame_NilScriptFns();
  PlayerBuff_NilGlobals64();
  PartyFrame_NilScriptFns();
  LeaveWorld_ScriptSweep50();
  SpellBookFrame_UnregisterLua();
  PaperDollInfoFrame_Unregister0xd8();
  LootFrame_NilScriptFns();
  ItemTextFrame_NilGlobals72();
  GossipInfo_NilGlobals64();
  FrameScript_SetGlobalNilByName_Stride8UntilF8();
  QuestLog_NilGlobals272();
  TaxiMapFrame_NilGlobals112();
  ClassTrainerFrame_NilGlobals240();
  FrameScript_SetGlobalNilByName_Stride8UntilD0();
  FrameScript_SetGlobalNilByName_Stride8Until90();
  TradeFrame_NilScriptFns();
  ContainerFrame_NilGlobals88();
  BankFrame_NilGlobals40();
  FrameScript_SetGlobalNilByName_Stride8Until98();
  PetInfo_NilScriptFns();
  CraftInfo_NilGlobals152();
  LeaveWorld_ScriptSweep23();
  ReputationInfo_Unregister0x60();
  GuildCharter_NilGlobals40();
  DuelInfo_Unregister0x20();
  Tutorial_UnregisterLua();
  PetitionInfo_NilGlobals64();
  SkillInfo_Unregister0x68();
  GuildInfo_Unregister0x100();
  MailInfo_UnregisterLua();
  BattlefieldInfo_UnregisterLua();
  TalentInfo_NilScriptFns();
  AuctionHouse_Unregister0xb8();
  StableInfo_Unregister0x68();
  RaidInfo_NilScriptFns();
  MeetingStoneInfo_Unregister0x18();
  WorldStateUI_NilScriptFns();
  Minigame_NilScriptFns();
  Prize_NilScriptFns();
  return;
}

