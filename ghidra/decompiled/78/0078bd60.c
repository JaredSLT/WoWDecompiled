
void __fastcall Frame_ZeroBytes314ThenPushHandler(int param_1)

{
  *(undefined1 *)(param_1 + 0x314) = 0;
  *(undefined1 *)(param_1 + 0x315) = 0;
  FrameScript_PushHandlerAt138If114Clear();
  return;
}

