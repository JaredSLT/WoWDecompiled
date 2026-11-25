
uint * __thiscall
NameCache_GetOrQuery(int param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5,int param_6,
            char param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [4];
  uint *local_14;
  
  if (param_2 != 0 || param_3 != 0) {
    local_24[3] = param_1;
    if (*(uint *)(param_1 + 0x24) == 0xffffffff) {
LAB_0055f120:
      if (param_5 != 0) {
        local_14 = (uint *)NameCache_HashInsertPast13(param_2,0,0);
        *local_14 = param_2;
        local_14[6] = param_2;
        local_14[7] = param_3;
        local_14[0x5a] = param_2;
        local_14[0x5b] = param_3;
        iVar3 = SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          DBCache_ZeroCallbackLinks();
        }
        DBCache_SpliceCallbackNode(iVar3,2,0);
        iVar2 = local_24[3];
        *(int *)(iVar3 + 8) = param_5;
        *(undefined4 *)(iVar3 + 0x10) = *param_4;
        *(undefined4 *)(iVar3 + 0x14) = param_4[1];
        *(int *)(iVar3 + 0x18) = param_6;
        local_2c = 0;
        local_28 = 0;
        local_24[0] = 0;
        local_24[1] = 0;
        local_24[2] = 0xffffffff;
        CDataStore_AppendU32(*(undefined4 *)(local_24[3] + 0x30));
        CDataStore_Append8_SendIgnoredGuid(param_2,param_3);
        if (*(char *)(iVar2 + 0x38) != '\0') {
          CDataStore_Append8_SendIgnoredGuid(*param_4,param_4[1]);
        }
        local_24[2] = 0;
        TheSendFanIn();
        if (local_24[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
        }
      }
      return (uint *)0x0;
    }
    local_14 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_2) * 0xc + 8
                         );
    if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) {
      local_14 = (uint *)0x0;
    }
    while( true ) {
      if ((((uint)local_14 & 1) != 0) || (local_14 == (uint *)0x0)) goto LAB_0055f120;
      if (((*local_14 == param_2) && (local_14[6] == param_2)) && (local_14[7] == param_3)) break;
      iVar3 = TSExplicitList_NameCache_OffsetOrHead(local_14);
      local_14 = *(uint **)(iVar3 + 4);
    }
    if ((char)local_14[0x5c] != '\0') {
      return local_14 + 8;
    }
    if (param_5 == 0) {
      return (uint *)0x0;
    }
    if (param_7 == '\0') goto LAB_0055f280;
    uVar1 = local_14[0x5f];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    do {
      uVar4 = uVar1;
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
LAB_0055f280:
        puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *puVar5 = 0;
          puVar5[1] = 0;
        }
        DBCache_SpliceCallbackNode(puVar5,2,0);
        puVar5[2] = param_5;
        puVar5[4] = *param_4;
        puVar5[5] = param_4[1];
        puVar5[6] = param_6;
        return (uint *)0x0;
      }
      uVar1 = *(uint *)(uVar4 + 4);
    } while ((*(int *)(uVar4 + 8) != param_5) || (*(int *)(uVar4 + 0x18) != param_6));
  }
  return (uint *)0x0;
}

