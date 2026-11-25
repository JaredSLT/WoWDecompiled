
undefined4 __fastcall
TradeFrame_CommitSlotAndSignal(int param_1,undefined1 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  
  if ((-1 < param_1) && (param_1 < 7)) {
    if (param_3 == 0 && param_4 == 0) {
      Trade_SendOpcode11eByte();
    }
    else {
      cVar1 = Trade_C_SendSetTradeItem(param_3,param_4,param_5,param_6);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    (&DAT_00b716d0)[param_1 * 2] = param_3;
    (&DAT_00b716d4)[param_1 * 2] = param_4;
    (&DAT_00b715e8)[param_1 * 2] = param_5;
    (&DAT_00b715ec)[param_1 * 2] = param_6;
    (&DAT_00b71590)[param_1] = param_2;
    FrameScript_SignalEventArgs(0x144,&DAT_00835154,param_1 + 1);
    return 1;
  }
  return 0;
}

