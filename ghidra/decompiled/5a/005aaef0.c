
void __thiscall NetClient_SignalEmptyOrFormat180(int param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    if (param_3 == 0) {
      FrameScript_SignalEvent();
      return;
    }
  }
  else {
    Player_C_FormatIndexedMessage(0x180);
    *(undefined1 *)(param_1 + 0x1b1d) = 0;
  }
  return;
}

