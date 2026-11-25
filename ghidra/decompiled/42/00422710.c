
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EvtThread_ReleaseAndDrain(void)

{
  LONG LVar1;
  int *piVar2;
  int *piVar3;
  
  EvtThread_Release();
  if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar1 = InterlockedExchange((LONG *)&DAT_00884ec8,1);
    } while (LVar1 != 0);
    if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
      DAT_00884ecc = (LPCRITICAL_SECTION)&DAT_00884ed0;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00884ed0);
    }
    _DAT_00884ec8 = 0;
  }
  EnterCriticalSection(DAT_00884ecc);
  if ((DAT_00884f00 != 0) && (piVar2 = (int *)SErr_TlsGetOrCachedError(), piVar2 != (int *)0x0)) {
    Import_TlsSetValue();
    if (piVar2[5] != 0) {
      *(undefined4 *)(piVar2[5] + 8) = 0;
    }
    CloseHandle((HANDLE)piVar2[3]);
    if (*piVar2 != 0) {
      piVar3 = (int *)OsCall_LinkPlusDelta(0xffffffff);
      *piVar3 = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00884f00 = DAT_00884f00 + -1;
  if (DAT_00884f00 == 0) {
    Import_TlsFree();
  }
  LeaveCriticalSection(DAT_00884ecc);
  return;
}

