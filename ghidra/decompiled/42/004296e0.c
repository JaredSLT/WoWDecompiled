
void __fastcall STime_FileTimeToSystemTime(FILETIME *param_1,LPSYSTEMTIME param_2)

{
  if (param_1 == (FILETIME *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_2 == (LPSYSTEMTIME)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  FileTimeToSystemTime(param_1,param_2);
  return;
}

