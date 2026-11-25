
void thunk_StormLog_FlushCloseIfSlot(void)

{
  if (DAT_00c0ef80 != 0) {
    StormLog_FlushCloseFreeSlot(DAT_00c0ef80);
    DAT_00c0ef80 = 0;
  }
  return;
}

