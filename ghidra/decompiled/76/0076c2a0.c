
void __fastcall FrameScript_PushHandlerAt170(int param_1)

{
  if (*(int *)(param_1 + 0x170) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x170);
  }
  return;
}

