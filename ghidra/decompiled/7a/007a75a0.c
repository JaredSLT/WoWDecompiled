
undefined4 CGxDeviceD3d_FormatLastError(void)

{
  DWORD dwMessageId;
  DWORD dwLanguageId;
  LPSTR lpBuffer;
  DWORD nSize;
  va_list *Arguments;
  undefined4 local_8;
  
  Arguments = (va_list *)0x0;
  nSize = 0;
  lpBuffer = (LPSTR)&local_8;
  dwLanguageId = 0x400;
  dwMessageId = GetLastError();
  FormatMessageA(0x1300,(LPCVOID)0x0,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return local_8;
}

