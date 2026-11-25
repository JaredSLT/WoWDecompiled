
void __fastcall Player_C_SetHasControl(int param_1)

{
  if (param_1 == DAT_00b4b3e4) {
    return;
  }
  DAT_00b4b3e4 = param_1;
  if (param_1 != 0) {
    FrameScript_SignalEvent();
    Spell_RefreshCanCastAndSignal();
    return;
  }
  CursorDropThenAbortCast28();
  FrameScript_SignalEvent();
  Spell_RefreshCanCastAndSignal();
  return;
}

