
uint * __thiscall
DBCache_GameObjectStats_C_GetOrRequest(int param_1,uint param_2,undefined4 *param_3,int param_4,int param_5,char param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (param_2 != 0) {
    if (*(uint *)(param_1 + 0x24) == 0xffffffff) {
LAB_005585dc:
      if (param_4 != 0) {
        puVar2 = (uint *)DBCache_GameObjectStats_C_CreateHashedNode(param_2,0,0);
        *puVar2 = param_2;
        puVar2[0x25] = param_2;
        iVar3 = SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          DBCache_ZeroCallbackLinks();
        }
        DBCache_SpliceCallbackNode(iVar3,2,0);
        *(int *)(iVar3 + 8) = param_4;
        *(undefined4 *)(iVar3 + 0x10) = *param_3;
        *(undefined4 *)(iVar3 + 0x14) = param_3[1];
        *(int *)(iVar3 + 0x18) = param_5;
        local_18 = 0;
        local_14 = 0;
        local_10[0] = 0;
        local_10[1] = 0;
        local_10[2] = 0xffffffff;
        CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x30));
        CDataStore_AppendU32(param_2);
        if (*(char *)(param_1 + 0x38) != '\0') {
          CDataStore_Append8_SendIgnoredGuid(*param_3,param_3[1]);
        }
        local_10[2] = 0;
        TheSendFanIn();
        if (local_10[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
        }
      }
      return (uint *)0x0;
    }
    puVar2 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_2) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while( true ) {
      if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) goto LAB_005585dc;
      if (*puVar2 == param_2) break;
      iVar3 = TSExplicitList_GameObjectStats_OffsetOrHead(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
    if ((char)puVar2[0x26] != '\0') {
      return puVar2 + 6;
    }
    if (param_4 == 0) {
      return (uint *)0x0;
    }
    if (param_6 == '\0') goto LAB_0055871d;
    uVar1 = puVar2[0x29];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    do {
      uVar4 = uVar1;
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
LAB_0055871d:
        puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
        puVar6 = (undefined4 *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar6 = puVar5;
        }
        DBCache_SpliceCallbackNode(puVar6,2,0);
        puVar6[2] = param_4;
        puVar6[4] = *param_3;
        puVar6[5] = param_3[1];
        puVar6[6] = param_5;
        return (uint *)0x0;
      }
      uVar1 = *(uint *)(uVar4 + 4);
    } while ((*(int *)(uVar4 + 8) != param_4) || (*(int *)(uVar4 + 0x18) != param_5));
  }
  return (uint *)0x0;
}

