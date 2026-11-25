
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SEvt_InitEventPoolsOnce(void)

{
  LONG LVar1;
  int iVar2;
  bool bVar3;
  
  if (DAT_00c54040 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar1 = InterlockedExchange((LONG *)&DAT_00c5403c,1);
    } while (LVar1 != 0);
    if (DAT_00c54040 == (LPCRITICAL_SECTION)0x0) {
      DAT_00c54040 = (LPCRITICAL_SECTION)&DAT_00c54044;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c54044);
    }
    _DAT_00c5403c = 0;
  }
  EnterCriticalSection(DAT_00c54040);
  iVar2 = DAT_00c54074 + 1;
  bVar3 = DAT_00c54074 == 0;
  DAT_00c54074 = iVar2;
  if (bVar3) {
    SEvt_InitEventPools();
  }
  LeaveCriticalSection(DAT_00c54040);
  return;
}

