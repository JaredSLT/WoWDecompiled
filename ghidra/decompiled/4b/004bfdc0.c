
undefined4 TradeFrame_SignalAndResetSession(void)

{
  if (DAT_00b71748 == 0) {
    FrameScript_SignalEvent();
  }
  TradeFrame_SetSession(0,0);
  return 0;
}

