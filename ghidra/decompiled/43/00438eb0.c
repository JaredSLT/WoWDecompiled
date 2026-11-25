
void OsNet_LogWsaError(undefined4 param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_404 [1024];
  
  DVar1 = GetLastError();
  uVar2 = Ordinal_111(DVar1);
  DVar1 = GetCurrentThreadId();
  iVar3 = SStr_PrintfVaStack(local_404,0x400,s_t_0x_08x__se__u__we__u__00834a08,DVar1,uVar2);
  SStr_PrintfExplicitVa(local_404 + iVar3,0x400 - iVar3,param_1,&stack0x00000008);
  RetOnly_37(s_OsNet___INFO____s_008349f4,local_404);
  if (DAT_00885024 != 0) {
    thunk_StormLog_VPrintStampAndFlush(DAT_00885024,local_404);
    StormLog_FlushThenLeaveCs(DAT_00885024);
  }
  return;
}

