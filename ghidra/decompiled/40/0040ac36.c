
undefined4 Crt_MtInitTlsPerThread(void)

{
  DWORD *lpTlsValue;
  BOOL BVar1;
  DWORD DVar2;
  
  Crt_InitFourCriticalSections();
  DAT_0082f34c = TlsAlloc();
  if (DAT_0082f34c != 0xffffffff) {
    lpTlsValue = (DWORD *)Crt_calloc(1,0x74);
    if (lpTlsValue != (DWORD *)0x0) {
      BVar1 = TlsSetValue(DAT_0082f34c,lpTlsValue);
      if (BVar1 != 0) {
        Object_SetSlot50AndFlag14(lpTlsValue);
        DVar2 = GetCurrentThreadId();
        lpTlsValue[1] = 0xffffffff;
        *lpTlsValue = DVar2;
        return 1;
      }
    }
  }
  return 0;
}

