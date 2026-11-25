
undefined4 * __thiscall
OsNet_NETCONN_ConstructTcpIocp(undefined4 *param_1,undefined4 param_2,HANDLE param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  HANDLE pvVar1;
  int iVar2;
  
  OsNet_LOOPCONN_CtorKeepaliveNonblock(param_2,param_4,param_5,param_6,param_7);
  param_1[0x18c] = 1;
  *param_1 = &PTR_FUN_00802428;
  pvVar1 = CreateIoCompletionPort((HANDLE)param_1[1],param_3,(ULONG_PTR)param_1,0);
  if (pvVar1 == (HANDLE)0x0) {
    OsNet_LogWsaError(&DAT_008349cc,PTR_s_CreateIoCompletionPort_failed_00834834);
    OsNet_MoveBucket4_DecRef(0);
    return param_1;
  }
  if ((param_8 != 0) && (param_9 != 0)) {
    OsNet_TcpSendOrQueue(param_8,param_9);
  }
  iVar2 = OsNet_SeqlockFn_CallCode0();
  if (iVar2 != 0) {
    OsTcp_ConnectionPump_MoveNodeBucket(param_1,1);
    OsNet_NETCONN_PostTcpRead();
  }
  OsNet_DecField18c_MoveBucketIf0();
  return param_1;
}

