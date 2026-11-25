
undefined4 Player_C_OrderBuybackAndSignal(void)

{
  Player_C_OrderBuybackSlots();
  FrameScript_SignalEvent();
  return 1;
}

