
void __fastcall Spell_StoreMoveRefreshSignalGcdOrVisual(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  SpellNodeList_StoreOrMoveMatch(param_1,param_2,param_4 != 0);
  FrameScript_SignalPreDirectThenEvent();
  Spell_RefreshCanCastAndSignal();
  if (param_3 != 0) {
    thunk_FrameScript_SignalEvent_GcdArg();
    return;
  }
  thunk_FrameScript_SignalEvent_SpellVisual();
  return;
}

