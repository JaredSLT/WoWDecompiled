
void ClientServices_StatusFromArgOrStartRealm(int param_1)

{
  int iVar1;
  
  iVar1 = ClientServices_GetNetConnection();
  if (param_1 == 1) {
    NetClient_Set1b14AndLogStatus(0,0x17);
    return;
  }
  if (param_1 == 3) {
    NetClient_Set1b14AndLogStatus(0,0x24);
    return;
  }
  if (param_1 == 2) {
    NetClient_Set1b14AndLogStatus(0,0x24);
    return;
  }
  if (param_1 == 4) {
    NetClient_Set1b14AndLogStatus(0,0x24);
    return;
  }
  if (*(int *)(iVar1 + 0x1b10) == 2) {
    ClientServices_StartRealmOrStatus26();
    return;
  }
  if (*(int *)(iVar1 + 0x1b10) == 9) {
    NetClient_Set1b14AndLogStatus(1,0x23);
  }
  return;
}

