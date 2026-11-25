
undefined4 ClientServices_SendLogoutArgsOne(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = 1;
  ClientServices_GetNetConnection(1,0);
  NetClient_SendLogout4bOr4a(uVar1,uVar2);
  return 0;
}

