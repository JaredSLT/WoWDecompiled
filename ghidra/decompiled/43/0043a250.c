
void __fastcall OsNet_TCPLISTEN_JoinWorkersCloseListens(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined4 *)(param_1 + 0x548) = 1;
  SetEvent(*(HANDLE *)(param_1 + 0x544));
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x54c),0xffffffff);
  DAT_008855d4 = 1;
  SetEvent(*(HANDLE *)(param_1 + 0x1c));
  uVar3 = 0;
  if (*(HANDLE *)(param_1 + 0x50c) != (HANDLE)0x0) {
    SetThreadPriority(*(HANDLE *)(param_1 + 0x50c),0);
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x50c),0xffffffff);
    *(undefined4 *)(param_1 + 0x50c) = 0;
  }
  if (*(HANDLE *)(param_1 + 0x18) != (HANDLE)0x0) {
    WaitForSingleObject(*(HANDLE *)(param_1 + 0x18),0xffffffff);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x610) == 0) {
    OsNet_ShutdownTCPLISTEN_WaitCloseHandles();
  }
  CloseHandle(*(HANDLE *)(param_1 + 0x1c));
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x520);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  EnterCriticalSection(lpCriticalSection);
  LeaveCriticalSection(lpCriticalSection);
  EnterCriticalSection(lpCriticalSection);
  uVar1 = *(uint *)(param_1 + 0x51c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  uVar2 = uVar1;
  if ((uVar1 != 0) &&
     ((uVar3 = *(uint *)(*(int *)(param_1 + 0x514) + uVar1 + 4), (uVar3 & 1) != 0 || (uVar3 == 0))))
  {
    uVar3 = 0;
  }
  do {
    if (uVar2 == 0) break;
    OsNet_TCPLISTEN_CloseListen();
    uVar2 = uVar3;
    if (uVar3 == 0) {
      LeaveCriticalSection(lpCriticalSection);
      EnterCriticalSection(lpCriticalSection);
      uVar2 = *(uint *)(param_1 + 0x51c);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      if (uVar2 != 0) goto LAB_0043a363;
    }
    else {
LAB_0043a363:
      uVar3 = *(uint *)(*(int *)(param_1 + 0x514) + uVar2 + 4);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
    }
  } while (uVar2 != uVar1);
  LeaveCriticalSection(lpCriticalSection);
  DAT_008855d4 = 0;
  return;
}

