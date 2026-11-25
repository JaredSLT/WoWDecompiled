
void __fastcall FrameScript_PushHandlerAt138If114Clear(int param_1)

{
  if ((*(int *)(param_1 + 0x138) != 0) && (*(int *)(param_1 + 0x114) == 0)) {
    FrameScript_PushObjectCallHandler(param_1 + 0x138);
  }
  return;
}

