
void __fastcall TradeSkill_SetRepeatCastAndSignal(undefined4 param_1,undefined4 param_2)

{
  DAT_00bde05c = param_1;
  DAT_00bde060 = param_2;
  FrameScript_SignalEvent();
  return;
}

