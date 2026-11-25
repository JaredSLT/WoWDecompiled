
undefined4 __fastcall OsTcp_StartBaseThread(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  int local_8;
  
  local_8 = param_1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x544) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    return 0;
  }
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  *(HANDLE *)(param_1 + 0x54c) = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    return 0;
  }
  Import_InterlockedIncrement();
  iVar2 = thunk_SThread_Create_0(OsTcp_ServiceThread,param_1,&local_8,0,s_OsTcp_Base_00834a50);
  if (iVar2 == 0) {
    OsNet_ReleaseAndDelete();
    OsNet_LogWsaError(&DAT_00834970,PTR_s_CreateThread_failed_00834818);
    return 0;
  }
  *(int *)(param_1 + 0x540) = iVar2;
  return 1;
}

