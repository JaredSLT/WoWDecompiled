
undefined4 ClientServices_SendLogout4bOr4aReturn0(void)

{
  ClientServices_GetNetConnection();
  thunk_NetClient_SendLogout4bOr4a();
  return 0;
}

