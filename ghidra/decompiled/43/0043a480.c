
void __thiscall
OsNet_OpenFileConn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x610) == 0) {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa53,0);
    if (iVar1 != 0) {
      OsNet_NETCONN_ConstructFileThread(param_1,param_2,param_3,param_4,param_5);
    }
  }
  else {
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x88,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xa4b,0);
    if (iVar1 != 0) {
      OsNet_NETCONN_ConstructFileIocp(param_1,*(undefined4 *)(param_1 + 0x610),param_2,param_3,param_4,param_5);
      return;
    }
  }
  return;
}

