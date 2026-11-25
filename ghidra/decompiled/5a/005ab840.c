
void ClientServices_Status9ThenRealmOrDns(void)

{
  char extraout_CL;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  uVar2 = 0x22;
  uVar1 = 9;
  ClientServices_GetNetConnection(9,0x22,0);
  NetClient_StoreStatusAndLog(uVar1,uVar2,uVar3);
  ClientServices_GetLogonObject();
  ClientServices_GetLogonObject();
  if (extraout_CL != '\0') {
    thunk_Grunt_SendRealmListIfState6();
    return;
  }
  NetObj_MarkCAndStartDns();
  return;
}

