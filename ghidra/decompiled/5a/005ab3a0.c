
undefined4 NetClient_LogoutIfConn1b18(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = ClientServices_GetNetConnection();
  if (*(int *)(iVar1 + 0x1b18) != 0) {
    uVar3 = 1;
    uVar2 = 0;
    ClientServices_GetNetConnection(0,1);
    NetClient_SendLogout4bOr4a(uVar2,uVar3);
  }
  return 1;
}

