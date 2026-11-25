
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ConsoleClient_InitArialAndCommands(void)

{
  uint uVar1;
  float10 fVar2;
  
  CGxDevice_ForwardArgAt5c();
  if (DAT_007ffd74 == 0.0) {
    _DAT_00c4eac0 = 1.0;
    _DAT_00c4ea8c = 1.0;
  }
  else {
    _DAT_00c4eac0 = _DAT_007ff9d8 / 0.0;
    _DAT_00c4ea8c = _DAT_007ff9d8 / 0.0;
  }
  SStr_CopyCapped(&DAT_00c4e848,s_Fonts_ARIALN_ttf_0086491c,0x104);
  fVar2 = (float10)scaleY(DAT_0086455c);
  DAT_00c4ec34 = HTEXTFONT_find_or_insert((float)fVar2);
  HLAYER_InsertSorted(0x40c00000,0,ConsoleQuad_DrawEaf8ThenEaf4IfEc3c,&DAT_00c4e9b0);
  HLAYER_InsertSorted(0x40e00000,0,ConsoleLine_TickBlinkThenDrawC4eadc,&DAT_00c4e668);
  ConsoleClient_SetStoredPointer();
  Registration_EightConst();
  uVar1 = 0;
  do {
    CONSOLECOMMAND_InsertNameUnder64(2,*(undefined4 *)((int)&PTR_s__ColorClassName___Red_0_255___Gr_008645ac + uVar1));
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x34);
  thunk_StoreQuitQueryCallbackAndArg();
  ConsoleClient_ExecLine();
  DAT_00c4ec18 = CGxStringBatch_PopOrAlloc();
  return;
}

