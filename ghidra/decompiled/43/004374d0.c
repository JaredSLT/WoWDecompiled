
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SErr_TlsLinkRecordLocked(int param_1)

{
  int iVar1;
  LONG LVar2;
  
  if (((DAT_00884f00 != 0) && (param_1 != 0)) && (iVar1 = SErr_TlsGetOrCachedError(), iVar1 != 0)) {
    if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
      do {
        LVar2 = InterlockedExchange((LONG *)&DAT_00884ec8,1);
      } while (LVar2 != 0);
      if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
        DAT_00884ecc = (LPCRITICAL_SECTION)&DAT_00884ed0;
        InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00884ed0);
      }
      _DAT_00884ec8 = 0;
    }
    EnterCriticalSection(DAT_00884ecc);
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(iVar1 + 0x14) = param_1;
    LeaveCriticalSection(DAT_00884ecc);
  }
  return;
}

