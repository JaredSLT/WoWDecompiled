
undefined4 * __thiscall
OsNet_NETCONN_ConstructFileThread(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  HANDLE pvVar1;
  int iVar2;
  
  OsNet_LOOPCONN_CtorTwoSentinels(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_00802514;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
  param_1[0x23] = pvVar1;
  if (pvVar1 != (HANDLE)0x0) {
    iVar2 = thunk_SThread_Create_0(FileQueue_WriteFile_Then_ReadFile,param_1,&param_6,0,0);
    param_1[0x22] = iVar2;
    if (iVar2 != 0) {
      iVar2 = OsNet_SeqlockFn_CallCode0();
      if (iVar2 != 0) {
        OsTcp_ConnectionPump_MoveNodeBucket(param_1,3);
        return param_1;
      }
      OsNet_DecField1a_MoveBucketIf0();
      return param_1;
    }
  }
  OsNet_LogWsaError(&DAT_008349ec,PTR_s_CreateThread_failed_00834818);
  OsNet_SeqlockFn_CallCode3();
  OsNet_MoveBucket4_DecRef(0);
  return param_1;
}

