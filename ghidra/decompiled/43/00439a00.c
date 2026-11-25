
undefined4 __thiscall OsTcp_StartListenAndUdp(int param_1,byte param_2)

{
  int iVar1;
  HANDLE pvVar2;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x610) == 0) {
    iVar1 = OsNet_SpawnWorkerThreads();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((param_2 & 2) != 0) {
    Import_InterlockedIncrement();
    pvVar2 = (HANDLE)thunk_SThread_Create_0(OsTcp_ListenThread,param_1,&local_8,0,s_OsTcp_Listen_00834ab8);
    if (pvVar2 == (HANDLE)0x0) {
      OsNet_ReleaseAndDelete();
      OsNet_LogWsaError(&DAT_008349cc,PTR_s_CreateThread_failed_00834818);
      return 0;
    }
    *(HANDLE *)(param_1 + 0x50c) = pvVar2;
    SetThreadPriority(pvVar2,-1);
  }
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x1c) = pvVar2;
  if (pvVar2 == (HANDLE)0x0) {
    return 0;
  }
  Import_InterlockedIncrement();
  iVar1 = thunk_SThread_Create_0(OsTcp_ConnectionPump_WaitHandle_Cap3f,param_1,&local_8,0,s_OsTcp_UdpPump_00834aa8);
  if (iVar1 == 0) {
    OsNet_ReleaseAndDelete();
    OsNet_LogWsaError(&DAT_008349d4,PTR_s_CreateThread_failed_00834818);
    return 0;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return 1;
}

