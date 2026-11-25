
undefined4 __thiscall OsNet_TcpSendBlocking(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_114;
  int local_110;
  int local_10;
  uint local_c;
  int local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  *param_4 = 0;
  EnterCriticalSection(lpCriticalSection);
  if (param_1[1] == -1) {
    LeaveCriticalSection(lpCriticalSection);
    return 1;
  }
  local_8 = thunk_ServerLink_TruncTickOrTsc();
  iVar3 = param_5;
  uVar1 = local_c;
  local_c = *(uint *)(*(int *)param_1[0x1b] + 4);
  if ((*(uint *)(*(int *)param_1[0x1b] + 4) & 1) == 0) {
    while (local_c != 0) {
      SSync_CreateAnonEvent(0,0);
      *(int **)(local_c + 0x34) = &param_5;
      LeaveCriticalSection(lpCriticalSection);
      iVar2 = SSync_WaitOne(iVar3);
      if (iVar2 != 0) {
        EnterCriticalSection(lpCriticalSection);
        uVar1 = *(uint *)(*(int *)param_1[0x1b] + 4);
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          *(undefined4 *)(uVar1 + 0x34) = 0;
        }
LAB_0043dc46:
        LeaveCriticalSection(lpCriticalSection);
        thunk_CloseHandleAndClear();
        return 2;
      }
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      iVar3 = iVar3 + (local_8 - iVar2);
      EnterCriticalSection(lpCriticalSection);
      local_c = *(uint *)(*(int *)param_1[0x1b] + 4);
      if (((local_c & 1) == 0) && (local_c != 0)) {
        if ((local_c != 0) && (iVar3 < 1)) goto LAB_0043dc46;
      }
      else {
        local_c = 0;
      }
      thunk_CloseHandleAndClear();
      uVar1 = local_c;
    }
  }
  while( true ) {
    while (local_c = uVar1, iVar2 = Ordinal_19(param_1[1],param_2,param_3,0), iVar2 != -1) {
      *param_4 = *param_4 + iVar2;
      if (param_3 <= iVar2) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
      param_2 = param_2 + iVar2;
      param_3 = param_3 - iVar2;
      uVar1 = local_c;
    }
    iVar2 = Ordinal_111();
    if (iVar2 != 0x2733) break;
    local_110 = param_1[1];
    local_114 = 1;
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    iVar3 = iVar3 + (local_8 - iVar2);
    local_10 = iVar3 / 1000;
    local_c = (iVar3 % 1000) * 1000;
    LeaveCriticalSection(lpCriticalSection);
    Ordinal_18(param_1[1] + 1,0,&local_114,0,&local_10);
    EnterCriticalSection(lpCriticalSection);
    iVar2 = thunk_ServerLink_TruncTickOrTsc();
    iVar3 = iVar3 + (local_8 - iVar2);
    iVar2 = Ordinal_151(param_1[1],&local_114);
    uVar1 = local_c;
    if ((iVar2 == 0) && (iVar3 < 0)) {
      LeaveCriticalSection(lpCriticalSection);
      return 2;
    }
  }
  if ((iVar2 != 0x2745) && (iVar2 != 0x2746)) {
    OsNet_LogWsaError(&DAT_00834970,PTR_s_Send_failed_00834814);
  }
  (**(code **)(*param_1 + 0x24))();
  LeaveCriticalSection(lpCriticalSection);
  return 3;
}

