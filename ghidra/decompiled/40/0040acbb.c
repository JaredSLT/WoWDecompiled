
DWORD * Crt_GetOrAllocPerThreadData(void)

{
  DWORD dwErrCode;
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  dwErrCode = GetLastError();
  lpTlsValue = TlsGetValue(DAT_0082f34c);
  if (lpTlsValue == (DWORD *)0x0) {
    lpTlsValue = (DWORD *)Crt_calloc(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_0082f34c,lpTlsValue);
      if (BVar1 != 0) {
        Object_SetSlot50AndFlag14(lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        goto LAB_0040ad16;
      }
    }
    __amsg_exit(0x10);
  }
LAB_0040ad16:
  SetLastError(dwErrCode);
  return lpTlsValue;
}

