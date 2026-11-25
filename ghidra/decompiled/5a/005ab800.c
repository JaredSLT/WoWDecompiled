
void ClientServices_StartRealmOrStatus26(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  
  if (DAT_00c28134 == '\0') {
    cVar1 = ClientServices_CopyMatchingRealm();
    if (cVar1 == '\0') {
      uVar3 = 0x26;
      uVar2 = 0;
      ClientServices_GetNetConnection(0,0x26);
      NetClient_Set1b14AndLogStatus(uVar2,uVar3);
      return;
    }
  }
  puVar4 = &DAT_00c280c1;
  ClientServices_GetNetConnection(&DAT_00c280c1);
  NetClient_StartConnectFromInitialized(puVar4);
  return;
}

