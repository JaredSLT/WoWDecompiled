
undefined4 * __thiscall
OsNet_NETCONN_ConstructTcp(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  
  OsNet_LOOPCONN_CtorKeepaliveNonblock(param_2,param_3,param_4,param_5,param_6);
  *param_1 = &PTR_FUN_00802470;
  if ((param_7 != 0) && (param_8 != 0)) {
    OsNet_TcpSendOrQueue(param_7,param_8);
  }
  iVar1 = OsNet_SeqlockFn_CallCode0();
  if (iVar1 == 0) {
    OsNet_MoveBucket4_DecRef(1);
    return param_1;
  }
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,1);
  return param_1;
}

