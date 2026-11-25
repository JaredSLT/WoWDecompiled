
void __fastcall Player_C_FireCorpseRange(int param_1)

{
  if (param_1 == DAT_00b4e324) {
    return;
  }
  DAT_00b4e324 = param_1;
  if (param_1 != 0) {
    FrameScript_SignalEvent();
    return;
  }
  FrameScript_SignalEvent();
  return;
}

