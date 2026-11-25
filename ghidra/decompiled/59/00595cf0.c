
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 Cpu_CacheRdtscTimesFour(void)

{
  DWORD DVar1;
  DWORD DVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (_DAT_00c0f228 == DAT_007ffd74) {
    DVar1 = GetTickCount();
    lVar3 = Cpu_ReturnRdtsc();
    DVar2 = GetTickCount();
    while (DVar1 == DVar2) {
      lVar3 = Cpu_ReturnRdtsc();
      DVar2 = GetTickCount();
    }
    Sleep(0xfa);
    lVar4 = Cpu_ReturnRdtsc();
    lVar3 = __allmul(lVar4 - lVar3,4,0);
    _DAT_00c0f228 = (float)lVar3;
    return (float10)lVar3;
  }
  return (float10)_DAT_00c0f228;
}

