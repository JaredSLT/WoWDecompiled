
void __fastcall STime_UnixToLocalSystemTime(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  STime_UnixSecondsToFileTime();
  STime_FileTimeToLocalFileTime();
  STime_FileTimeToSystemTime();
  return;
}

