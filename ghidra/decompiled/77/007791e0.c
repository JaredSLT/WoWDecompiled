
void __fastcall Frame_V9cIf328Set32cClearThenPushHandler(int *param_1)

{
  if ((param_1[0xca] != 0) && (param_1[0xcb] == 0)) {
    (**(code **)(*param_1 + 0x9c))(1,0);
  }
  FrameScript_PushHandlerAt138If114Clear();
  return;
}

