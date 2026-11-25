
void __fastcall Win32_FormatLastError(LPSTR param_1,DWORD param_2)

{
  DWORD dwMessageId;
  DWORD DVar1;
  
  if (param_2 != 0) {
    dwMessageId = GetLastError();
    if (dwMessageId == 0) {
      SStr_CopyCapped(param_1,s_<null>_0087d410,param_2);
      return;
    }
    DVar1 = FormatMessageA(0x1200,(LPCVOID)0x0,dwMessageId,0,param_1,param_2,(va_list *)0x0);
    if (DVar1 != 0) {
      param_1[param_2 - 1] = '\0';
      return;
    }
    SStr_PrintfVaStack(param_1,param_2,s_<unknown__08X>_0087d400,dwMessageId);
  }
  return;
}

