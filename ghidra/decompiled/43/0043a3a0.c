
void __thiscall
OsNet_OpenTcpConn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x610) == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x630,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa1d,0);
    if (iVar1 != 0) {
      OsNet_NETCONN_ConstructTcp(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  else {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x650,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa13,0);
    if (iVar1 != 0) {
      OsNet_NETCONN_ConstructTcpIocp(param_1,*(undefined4 *)(param_1 + 0x610),param_2,param_3,param_4,param_5,param_6,
                   param_7);
      return;
    }
  }
  return;
}

