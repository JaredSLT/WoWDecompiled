
/* WARNING: Removing unreachable block (ram,0x0043a79a) */
/* WARNING: Removing unreachable block (ram,0x0043a7c2) */
/* WARNING: Removing unreachable block (ram,0x0043a7a0) */
/* WARNING: Removing unreachable block (ram,0x0043a7a9) */
/* WARNING: Removing unreachable block (ram,0x0043a7f6) */
/* WARNING: Removing unreachable block (ram,0x0043a7b2) */

undefined4 __thiscall OsNet_AddTcpListen(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  HANDLE FileHandle;
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_8;
  
  if (param_3 == 0) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
  OsTcp_ConnectionPump_StepLock10();
  iVar3 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
  FileHandle = (HANDLE)OsTcp_BindListen();
  if (FileHandle != (HANDLE)0xffffffff) {
    local_8 = 0;
    if ((*(int *)(param_1 + 0x50c) == 0) && (*(HANDLE *)(param_1 + 0x610) != (HANDLE)0x0)) {
      pvVar1 = CreateIoCompletionPort(FileHandle,*(HANDLE *)(param_1 + 0x610),0,0);
      if (pvVar1 == (HANDLE)0x0) {
        OsNet_LogWsaError(&DAT_00834970,PTR_s_CreateIoCompletionPort_failed_00834834);
        Ordinal_3(FileHandle);
        return 0;
      }
      local_8 = 0x10;
    }
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x2c,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xb0d,0);
    if (iVar2 != 0) {
      iVar3 = OsNet_TCPLISTEN_Construct(FileHandle,param_2,param_3,param_4,local_8);
    }
    InterlockedIncrement((LONG *)(param_1 + 0x538));
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
    if (iVar3 == 0) {
      piVar5 = (int *)(param_1 + 0x518);
    }
    else {
      piVar5 = (int *)(*(int *)(param_1 + 0x514) + iVar3);
    }
    if (*piVar5 != 0) {
      piVar4 = (int *)OsNet_AddTcpListen_PrevLink(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    iVar2 = *(int *)(param_1 + 0x518);
    *piVar5 = iVar2;
    piVar5[1] = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = iVar3;
    *(int **)(param_1 + 0x518) = piVar5;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
    InterlockedIncrement((LONG *)(param_1 + 0x53c));
    return 1;
  }
  return 0;
}

