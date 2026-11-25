
void Glue_PINEntered_ShowCancel(void)

{
  FrameScript_SignalEventArgs(3,&DAT_0082e280,s_CANCEL_008370b8);
  Login_ReportChecksumIfLinked();
  return;
}

