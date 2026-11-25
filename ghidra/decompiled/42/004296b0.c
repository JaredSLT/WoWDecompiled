
void __fastcall STime_FileTimeToLocalFileTime(FILETIME *param_1,LPFILETIME param_2)

{
  if (param_1 == (FILETIME *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_2 == (LPFILETIME)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  FileTimeToLocalFileTime(param_1,param_2);
  return;
}

