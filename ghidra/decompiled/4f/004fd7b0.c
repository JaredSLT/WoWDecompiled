
void __fastcall TradeSkill_ContinueRepeatCast(int param_1)

{
  if (((DAT_00bde05c != 0) && (DAT_00bde060 != 0)) && (DAT_00bde05c == param_1)) {
    DAT_00bde060 = DAT_00bde060 + -1;
    if (DAT_00bde060 != 0) {
      Player_C_TryCast(0,0);
      FrameScript_SignalEvent();
      return;
    }
    return;
  }
  TradeSkill_ClearRepeatCast();
  return;
}

