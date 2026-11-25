
void __fastcall STime_SystemTimeToFileTime(SYSTEMTIME *param_1,LPFILETIME param_2)

{
  if (param_2 == (LPFILETIME)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_1 == (SYSTEMTIME *)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  SystemTimeToFileTime(param_1,param_2);
  return;
}

