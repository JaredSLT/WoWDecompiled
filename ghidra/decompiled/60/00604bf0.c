
undefined4 Player_SignalTokensAndPetEvent(int param_1,int param_2)

{
  Player_SignalCollectedUnitTokens();
  if ((param_1 == DAT_00b714a0) && (param_2 == DAT_00b714a4)) {
    FrameScript_SignalEvent();
  }
  return 1;
}

