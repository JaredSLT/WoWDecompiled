
void ClientServices_OnLoginState(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_70 [64];
  undefined4 local_30;
  undefined4 local_2c [10];
  
  Grunt_StoreStateResult(param_3,param_4,param_5);
  if (param_1 == 4) {
    uVar5 = 0x40;
    iVar1 = ClientServices_GetLogonObject(0x40);
    SStr_CopyCapped(local_70,iVar1 + 0xd,uVar5);
    iVar1 = ClientServices_GetLogonObject();
    local_30 = *(undefined4 *)(*(int *)(iVar1 + 0x1ec) + 0x74);
    iVar1 = ClientServices_GetLogonObject();
    puVar6 = local_70;
    puVar3 = (undefined4 *)(iVar1 + 0x54);
    puVar4 = local_2c;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    ClientServices_GetNetConnection(puVar6);
    NetClient_CopyLogonSession(puVar6);
    ClientServices_CopyCappedToC27d08();
  }
  return;
}

