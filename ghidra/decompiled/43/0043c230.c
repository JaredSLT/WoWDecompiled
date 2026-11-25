
undefined4 __thiscall
OsTcp_StartDns(int param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_14;
  int local_10;
  HANDLE local_c;
  undefined2 local_8;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_4 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x34,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xe0f,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    OsTcp_DnsReq_ClearAddr();
  }
  uVar8 = 0;
  uVar7 = 0xe10;
  pcVar6 = s_E__build_buildWoW_ENGINE_SOURCE__00834978;
  iVar2 = SStr_Len(param_2);
  iVar2 = SMem3_AllocThenZeroIfFlag8(iVar2 + 1,pcVar6,uVar7,uVar8);
  piVar1[2] = iVar2;
  SStr_CopyCapped(iVar2,param_2,0x7fffffff);
  piVar1[3] = piVar1[2];
  piVar1[6] = param_4;
  piVar1[7] = param_5;
  piVar1[8] = 0;
  local_c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  local_8 = param_3;
  local_14 = param_1;
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x618),0xffffffff);
LAB_0043c310:
  do {
    local_10 = *(int *)(param_1 + 0x61c) + 1;
    *(int *)(param_1 + 0x61c) = local_10;
    uVar3 = *(uint *)(param_1 + 0x628);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
      if (*(int *)(uVar3 + 0x10) == local_10) goto LAB_0043c310;
    }
    if (local_10 != 0) {
      piVar1[4] = local_10;
      Import_InterlockedIncrement();
      InterlockedIncrement((LONG *)(param_1 + 0x614));
      iVar2 = thunk_SThread_Create_0(OsNet_ResolveHostAppendAddrs,&local_14,&param_3,0,s_OsTcp_DNS_00834b40);
      if (iVar2 == 0) {
        OsNet_ReleaseAndDelete();
        if (piVar1[2] != 0) {
          SMem3_FreeLockedAlways1(piVar1[2],s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x3b8,0);
        }
        CloseHandle((HANDLE)piVar1[5]);
        NETADDR_Free();
        OsTcp_DnsReq_Unlink();
        SMem3_FreeLockedAlways1(piVar1,s_delete_0082e1f8,0xffffffff,0);
        OsNet_LogWsaError(&DAT_008349e4,PTR_s_CreateThread_failed_00834818);
        InterlockedDecrement((LONG *)(param_1 + 0x614));
        SetEvent(*(HANDLE *)(param_1 + 0x618));
        if (local_c != (HANDLE)0x0) {
          CloseHandle(local_c);
        }
        return 0;
      }
      piVar1[5] = iVar2;
      if (*piVar1 != 0) {
        piVar4 = (int *)OsTcp_StartDns_PrevLink(0xffffffff);
        *piVar4 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      *piVar1 = param_1 + 0x624;
      piVar1[1] = *(int *)(param_1 + 0x628);
      puVar5 = (undefined4 *)OsTcp_StartDns_PrevLink(*(undefined4 *)(param_1 + 0x620));
      *puVar5 = piVar1;
      *(int **)(param_1 + 0x628) = piVar1;
      SetEvent(*(HANDLE *)(param_1 + 0x618));
      WaitForSingleObject(local_c,0xffffffff);
      if (local_c != (HANDLE)0x0) {
        CloseHandle(local_c);
      }
      return 1;
    }
  } while( true );
}

