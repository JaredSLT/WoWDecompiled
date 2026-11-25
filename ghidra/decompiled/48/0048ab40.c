
undefined4 NetClient_SendOpcode4eOnServicesConn(void)

{
  ClientServices_GetNetConnection();
  NetClient_SendOpcode4eClear1b1d();
  return 0;
}

