
void OsNet_OpenTcpConn_FillThenClearSock(int param_1)

{
  undefined1 local_24 [32];
  
  FillLocalAndPeerSockaddr(local_24);
  OsNet_OpenTcpConn(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x24),
               *(undefined4 *)(param_1 + 0x10),local_24,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}

