
undefined4 * __thiscall
OsNet_NETCONN_ConstructFileIocp(undefined4 *param_1,undefined4 param_2,HANDLE param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  HANDLE pvVar1;
  int iVar2;
  
  OsNet_LOOPCONN_CtorTwoSentinels(param_2,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_008024e4;
  pvVar1 = CreateIoCompletionPort((HANDLE)param_1[0x1b],param_3,(ULONG_PTR)param_1,0);
  if (pvVar1 == (HANDLE)0x0) {
    OsNet_LogWsaError(&DAT_008349d4,PTR_s_CreateIoCompletionPort_failed_00834834);
    OsNet_SeqlockFn_CallCode3();
    CloseHandle((HANDLE)param_1[0x1b]);
    param_1[0x1b] = 0xffffffff;
    OsNet_MoveBucket4_DecRef(0);
    return param_1;
  }
  iVar2 = OsNet_SeqlockFn_CallCode0();
  if (iVar2 != 0) {
    OsTcp_ConnectionPump_MoveNodeBucket(param_1,3);
    return param_1;
  }
  OsNet_DecField1a_MoveBucketIf0();
  return param_1;
}

