
void __fastcall OsNet_TCPACCEPT_PostAcceptEx(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x20);
  local_8 = param_1;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(param_1 + 0x7c);
  if (*(int *)(*(int *)(param_1 + 0x78) + 0x1c) == 0) {
    if (iVar1 != -1) {
      Ordinal_3(iVar1);
      *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
    }
  }
  else if (iVar1 == -1) {
    iVar1 = Ordinal_23(2,1,0);
    *(int *)(param_1 + 0x7c) = iVar1;
    if (iVar1 == -1) {
      OsNet_LogWsaError(&DAT_00834970,PTR_s_Socket_failed_00834828);
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    iVar1 = (*DAT_00885028)(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4),iVar1,param_1 + 0x38,0,
                            0x20,0x20,&local_8,param_1 + 8);
    if (iVar1 == 0) {
      iVar1 = Ordinal_111();
      if (iVar1 != 0x3e5) {
        OsNet_LogWsaError(PTR_s_AcceptEx_failed_00834840);
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}

