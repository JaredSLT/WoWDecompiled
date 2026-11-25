
void __fastcall NetClient_SignalAndClearFlag1b1d(int param_1)

{
  if (*(char *)(param_1 + 0x1b1d) != '\0') {
    FrameScript_SignalEvent();
    *(undefined1 *)(param_1 + 0x1b1d) = 0;
  }
  return;
}

