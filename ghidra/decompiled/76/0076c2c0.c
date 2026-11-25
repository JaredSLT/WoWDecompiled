
void __fastcall FrameScript_PushHandlerAt178(int param_1)

{
  if (*(int *)(param_1 + 0x178) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x178);
  }
  return;
}

