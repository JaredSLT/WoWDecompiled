
void CGxDevice_ReleaseClearAndFlushLog(void)

{
  CGxDevice_ReleaseGlobalIfSame();
  DAT_00c4ec1c = 0;
  thunk_StormLog_FlushCloseIfSlot();
  return;
}

