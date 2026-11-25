
void __thiscall NetClient_Store1b18Status3dSignal(int param_1,undefined4 param_2)

{
  NetClient_Set1b14AndLogStatus(1,0x3d);
  *(undefined4 *)(param_1 + 0x1b18) = param_2;
  if (*(char *)(param_1 + 0x1b1d) != '\0') {
    FrameScript_SignalEvent();
    *(undefined1 *)(param_1 + 0x1b1d) = 0;
  }
  return;
}

