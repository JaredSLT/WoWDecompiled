
undefined4 __fastcall DebugLock_LazyInitEnterCS(LONG *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  LONG LVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1[1] == 0) {
    do {
      LVar1 = InterlockedExchange(param_1,1);
    } while (LVar1 != 0);
    if (param_1[1] == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 2);
      param_1[1] = (LONG)lpCriticalSection;
      if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
        InitializeCriticalSection(lpCriticalSection);
      }
      uVar2 = 1;
    }
    *param_1 = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)param_1[1]);
  return uVar2;
}

