
void thunk_GxLog_OpenOnce(void)

{
  if (DAT_00c0ef80 == 0) {
    OsPath_CreateWideDirAndParents();
    StormLog_OpenNamedSlot(s_Logs_gx_log_0085af00,0,&DAT_00c0ef80);
    DAT_00c0ef7c = 0;
  }
  return;
}

