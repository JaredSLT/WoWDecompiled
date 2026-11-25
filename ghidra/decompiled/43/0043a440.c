
void __thiscall
OsNet_OpenUdpConn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x68,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa34,0);
  if (iVar1 != 0) {
    OsNet_NETCONN_ConstructUdp(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

