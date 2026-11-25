
void FrameScript_RegisterUiAndWidgetCClosures(void)

{
  uint uVar1;
  
  FrameScript_RegCClosures20ThenInsertWidgetMethods();
  Stride8_InsertSecondStringList();
  Stride8_string_insert_bc81b0();
  Stride8_InsertFrameScriptVarList();
  Stride8_string_insert_be0938();
  Stride8_string_insert_be089c();
  Stride8_InsertFixedString();
  uVar1 = 0;
  do {
    FrameScript_SetGlobalCClosure0();
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x6c0);
  UIBindings_RegisterScriptFns();
  thunk_FrameScript_SetGlobalCClosure0_4();
  FrameScript_SetGlobalCClosure0_Stride8UntilD0();
  FrameScript_SetGlobalCClosure0_Stride8UntilA8();
  FrameScript_SetCClosure0Until20();
  FrameScript_SetGlobalCClosure0_Stride8Until28();
  FrameScript_SetGlobalCClosure0_Until30ThenStride8Until298();
  FrameScript_SetGlobalCClosure0_2();
  thunk_FrameScript_SetGlobalCClosure0_3();
  FrameScript_SetGlobalCClosure0_Stride8Until80();
  LeaveWorld_RegisterScript50();
  SpellBookFrame_RegisterLua();
  PaperDollInfoFrame_Register0xd8();
  LootFrame_RegisterScriptFns();
  thunk_FrameScript_SetGlobalCClosure0_2();
  thunk_FrameScript_SetGlobalCClosure0();
  FrameScript_SetGlobalCClosure0_Stride8UntilF8();
  FrameScript_SetGlobalCClosure0_Stride8Until110();
  FrameScript_SetGlobalCClosure0_Stride8Until70();
  FrameScript_SetGlobalCClosure0_Stride8UntilF0();
  FrameScript_SetGlobalCClosure0_4();
  FrameScript_SetGlobalCClosure0_Stride8Until90();
  TradeFrame_RegisterScriptFns();
  FrameScript_SetGlobalCClosure0_Stride8Until58();
  thunk_FrameScript_SetGlobalCClosure0_8();
  FrameScript_SetGlobalCClosure0_Stride8Until98();
  PetInfo_RegisterScriptFns();
  FrameScript_SetGlobalCClosure0_3();
  LeaveWorld_RegisterScript23();
  FrameScript_SetGlobalCClosure0_Stride8Until60();
  FrameScript_SetGlobalCClosure0_Stride8Until10();
  thunk_FrameScript_SetGlobalCClosure0_7();
  DuelInfo_Register0x20();
  Tutorial_RegisterLua();
  thunk_FrameScript_SetGlobalCClosure0_6();
  SkillInfo_Register0x68();
  GuildInfo_Register0x100();
  MailInfo_RegisterLua();
  BattlefieldInfo_RegisterLua();
  thunk_FrameScript_SetGlobalCClosure0_5();
  AuctionHouse_Register0xb8();
  StableInfo_Register0x68();
  RaidInfo_RegisterScriptFns();
  MeetingStoneInfo_Register0x18();
  WorldStateUI_RegisterScriptFns();
  Minigame_RegisterScriptFns();
  Prize_RegisterScriptFns();
  return;
}

