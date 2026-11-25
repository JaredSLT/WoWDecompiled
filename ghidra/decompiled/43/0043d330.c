
undefined4 * __thiscall
OsNet_NETCONN_ConstructUdp(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  OsNet_LOOPCONN_InitCritTickAndAddr(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_008023b4;
  iVar1 = OsNet_SeqlockFn_CallCode0();
  if (iVar1 == 0) {
    OsNet_MoveBucket4_DecRef(1);
    return param_1;
  }
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,2);
  return param_1;
}

