
undefined4 Opcode1cb_UI_ERROR_MESSAGE(void)

{
  undefined1 local_404 [1024];
  
  TheCStringReader(local_404,0x400);
  FrameScript_SignalUiInfoOrError();
  ConsoleClient_VWriteLineStack0c(&DAT_0082e280,3,local_404);
  return 1;
}

