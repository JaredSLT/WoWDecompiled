
void __fastcall STime_GetSystemTimeAsFileTime(LPFILETIME param_1)

{
  _SYSTEMTIME local_14;
  
  if (param_1 == (LPFILETIME)0x0) {
    SErr_SetCachedError(0x57);
    return;
  }
  GetSystemTime(&local_14);
  SystemTimeToFileTime(&local_14,param_1);
  return;
}

