
void __fastcall Trade_SetAcceptState(int param_1)

{
  int iVar1;
  
  iVar1 = Player_C_CheckActionMode();
  if ((iVar1 != 0) && (DAT_00b71730 != param_1)) {
    DAT_00b71730 = param_1;
    FrameScript_SignalEventArgs(0x142,&DAT_0082e284,param_1,DAT_00b71734);
    if (param_1 != 0) {
      NetClient_SendAcceptTrade();
      return;
    }
    NetClient_SendEmpty_11b();
    return;
  }
  return;
}

