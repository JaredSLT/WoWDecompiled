
void OsNet_TCPACCEPT_OpenIfSocketTaken(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [32];
  
  iVar1 = OsNet_TCPACCEPT_TakeSocket(local_24,param_2);
  if (iVar1 != -1) {
    OsNet_OpenTcpConn(iVar1,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x18),local_24,0,0);
  }
  return;
}

