
void __fastcall Trade_FireAcceptUpdate(int param_1)

{
  if (DAT_00b71734 != param_1) {
    DAT_00b71734 = param_1;
    FrameScript_SignalEventArgs(0x142,&DAT_0082e284,DAT_00b71730,param_1);
  }
  return;
}

