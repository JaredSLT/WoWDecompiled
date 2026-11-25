
void Player_C_LeaveWorld(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  GameUI_IncB05fa0();
  GameUI_ClearGMSurvey();
  igCharacterSelect(0,0);
  CmsgCancelTrade_SendEmpty();
  AsyncFileReadWaitAll_ProgressDrain();
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != 0) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar3,uVar4);
    if (iVar1 != 0) {
      Unit_C_EndInteraction(0,1);
    }
    GameUI_ClearB4b424CloseInteract();
  }
  FrameScript_SignalEvent();
  DAT_00b4e36c = 0;
  DBCache_FreeAllCallbacks();
  Unit_C_DetachListedPlates();
  ChatBubbleFrame_ReleaseActive();
  DAT_00b6e6b8 = 0;
  DAT_00b6e6bc = 0;
  CVar_WriteDirtyConfigWtf();
  Player_ClearChannelChangeFlag();
  UIMacros_SaveIfDirty();
  UIMacros_Shutdown();
  UIBindings_FlushFlaggedSlots();
  AccountData_SaveIfIdle(DAT_00b4e240);
  SavedVariables_bak_flush();
  SavedVariables_WriteAddonLua();
  AddOnsTxt_FlushEnabled();
  if (DAT_00b4e240 != (int *)0x0) {
    (**(code **)(*DAT_00b4e240 + 4))(1);
    DAT_00b4e240 = (int *)0x0;
    DAT_00b4b44c = 0;
    DAT_00b4b3c4 = 0;
  }
  Cursor_ReleaseHeldImage();
  UIBindings_Destroy();
  Player_C_ClearLeaveWorldHandlers();
  thunk_EvtHandler_RemoveForTls();
  ScreenFade_StoreEndPhase(0);
  GameUI_DecB05fa0();
  return;
}

