
void __fastcall FrameScript_SignalUiInfoOrError(char *param_1,int param_2)

{
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FrameScript_SignalEventArgs(0xe1 - (uint)(param_2 != 0),&DAT_0082e280,param_1);
  }
  return;
}

