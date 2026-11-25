
bool ClientServices_EcxIsNetConnection(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = ClientServices_GetNetConnection();
  return extraout_ECX == iVar1;
}

