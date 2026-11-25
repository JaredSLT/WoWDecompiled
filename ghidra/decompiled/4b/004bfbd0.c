
void __fastcall TradeFrame_ClearSlotAndSignal(int param_1)

{
  if (param_1 == 0xff) {
    DAT_00b71740 = 0;
    FrameScript_SignalEvent();
    FrameScript_SignalEvent();
    return;
  }
  GameUI_ClearItemLockBit((&DAT_00b716d0)[param_1 * 2],(&DAT_00b716d4)[param_1 * 2]);
  (&DAT_00b716d0)[param_1 * 2] = 0;
  (&DAT_00b716d4)[param_1 * 2] = 0;
  (&DAT_00b715e8)[param_1 * 2] = 0;
  (&DAT_00b715ec)[param_1 * 2] = 0;
  (&DAT_00b71590)[param_1] = 0;
  FrameScript_SignalEventArgs(0x144,&DAT_00835154,param_1 + 1);
  return;
}

