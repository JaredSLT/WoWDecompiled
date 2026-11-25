
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall OsCall_RegisterThread(undefined4 param_1)

{
  LONG LVar1;
  int iVar2;
  int *piVar3;
  DWORD DVar4;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  int *piVar5;
  bool bVar6;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL bInheritHandle;
  DWORD dwOptions;
  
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
  iVar2 = DAT_00884f00 + 1;
  bVar6 = DAT_00884f00 == 0;
  DAT_00884f00 = iVar2;
  if (bVar6) {
    DAT_00884ef0 = TlsAlloc();
  }
  iVar2 = SErr_TlsGetOrCachedError();
  if (iVar2 != 0) {
    OsCall_UnlinkRecord();
    OsCall_UnlinkRecord();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x189c,s_E__build_buildWoW_ENGINE_SOURCE__0083472c,0xe5,8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  DVar4 = GetCurrentThreadId();
  dwOptions = 2;
  bInheritHandle = 0;
  dwDesiredAccess = 0;
  lpTargetHandle = (LPHANDLE)(piVar3 + 3);
  piVar3[2] = DVar4;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceHandle = GetCurrentThread();
  hSourceProcessHandle = GetCurrentProcess();
  DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                  dwDesiredAccess,bInheritHandle,dwOptions);
  SStr_PrintfVaStack(piVar3 + 0x607,0x80,s__s___u__00834724,param_1,piVar3[2]);
  Import_TlsSetValue();
  if (*piVar3 != 0) {
    piVar5 = (int *)OsCall_LinkPlusDelta(0xffffffff);
    *piVar5 = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  *piVar3 = (int)DAT_00884ef8;
  piVar3[1] = *(int *)((int)DAT_00884ef8 + 4);
  *(int **)((int)DAT_00884ef8 + 4) = piVar3;
  DAT_00884ef8 = piVar3;
  LeaveCriticalSection(DAT_00884ecc);
  return;
}

