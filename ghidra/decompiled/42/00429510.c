
LONG __fastcall STime_CompareFileTimeChecked(FILETIME *param_1,FILETIME *param_2)

{
  LONG LVar1;
  
  if (param_1 == (FILETIME *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_2 == (FILETIME *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  LVar1 = CompareFileTime(param_1,param_2);
  return LVar1;
}

