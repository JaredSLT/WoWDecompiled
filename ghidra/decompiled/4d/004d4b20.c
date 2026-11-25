
undefined4 Duel_OnComplete(undefined4 param_1,undefined4 param_2)

{
  TheByteReader((int)&param_2 + 3);
  if (DAT_00b73240 != 0 || DAT_00b73244 != 0) {
    if (param_2._3_1_ == '\0') {
      Player_C_FormatIndexedMessage(0x136);
    }
    DAT_00b73240 = 0;
    DAT_00b73244 = 0;
    FrameScript_SignalEvent();
  }
  if (DAT_00b7324c != 0) {
    EventReg_ForwardToDispatch(s_ProcessCountdown_00849ffc);
    DAT_00b7324c = 0;
  }
  return 1;
}

