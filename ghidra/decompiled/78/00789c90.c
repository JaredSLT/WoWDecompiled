
void __fastcall Frame_Clear314Bit8ThenPushHandler(int param_1)

{
  *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) & 0xfffffff7;
  FrameScript_PushHandlerAt138If114Clear();
  return;
}

