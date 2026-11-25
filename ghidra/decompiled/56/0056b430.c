
/* WARNING: Type propagation algorithm not settling */

uint * __thiscall
WardenCachedModule_FindOrRequest(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,undefined4 *param_6,
            int param_7,int param_8,uint *param_9)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  undefined4 local_20;
  uint local_1c [5];
  uint *local_8;
  
  local_1c[4] = param_1;
  uVar3 = 0;
  while (*(char *)((int)&param_2 + uVar3) == '\0') {
    uVar3 = uVar3 + 1;
    if (0xf < uVar3) {
      return (uint *)0x0;
    }
  }
  local_1c[1] = param_3;
  local_1c[3] = param_5;
  local_1c[2] = param_4;
  local_1c[0] = param_2;
  uVar3 = (((param_5 & 0x7f) << 8 | param_5 >> 8 & 0xff) << 8 | param_5 >> 0x10 & 0xff) << 8 |
          param_5 >> 0x18;
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    local_8 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & uVar3) * 0xc + 8);
    if ((((uint)local_8 & 1) == 0) && (local_8 != (uint *)0x0)) {
    }
    else {
      local_8 = (uint *)0x0;
    }
    while ((iVar2 = param_8, iVar4 = param_7, ((uint)local_8 & 1) == 0 && (local_8 != (uint *)0x0)))
    {
      if (*local_8 == uVar3) {
        iVar6 = 4;
        bVar9 = true;
        puVar7 = local_8 + 5;
        puVar8 = local_1c;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar9 = *puVar7 == *puVar8;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        } while (bVar9);
        param_1 = local_1c[4];
        if (bVar9) {
          if ((char)local_8[0xf] != '\0') {
            return local_8 + 9;
          }
          if (param_7 != 0) {
            if ((char)param_9 != '\0') {
              uVar3 = local_8[0x12];
              if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
                uVar3 = 0;
              }
              while ((uVar5 = uVar3, (uVar5 & 1) == 0 && (uVar5 != 0))) {
                uVar3 = *(uint *)(uVar5 + 4);
                if ((*(int *)(uVar5 + 8) == param_7) && (*(int *)(uVar5 + 0x18) == param_8)) {
                  return (uint *)0x0;
                }
              }
            }
            iVar6 = SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              DBCache_ZeroCallbackLinks();
            }
            DBCache_SpliceCallbackNode(iVar6,2,0);
            *(int *)(iVar6 + 8) = iVar4;
            *(undefined4 *)(iVar6 + 0x10) = *param_6;
            *(undefined4 *)(iVar6 + 0x14) = param_6[1];
            *(int *)(iVar6 + 0x18) = iVar2;
            return (uint *)0x0;
          }
          return (uint *)0x0;
        }
      }
      iVar4 = WardenCachedModule_ExplicitLinkOrEmbedded(local_8);
      local_8 = *(uint **)(iVar4 + 4);
    }
  }
  uVar5 = param_2;
  if (param_7 != 0) {
    param_9 = (uint *)WardenCachedModule_HashInsertPast13(uVar3,0,0);
    *param_9 = uVar3;
    param_9[5] = uVar5;
    param_9[6] = param_3;
    param_9[7] = param_4;
    param_9[8] = param_5;
    param_9[0xb] = uVar5;
    param_9[0xc] = param_3;
    param_9[0xd] = param_4;
    param_9[0xe] = param_5;
    iVar4 = SMem3_AllocThenZeroIfFlag8(0x20,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,8);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = WardenCachedModule_ZeroCallbackLinks();
    }
    DBCache_SpliceCallbackNode(iVar4,2,0);
    *(int *)(iVar4 + 8) = param_7;
    *(undefined4 *)(iVar4 + 0x10) = *param_6;
    uVar1 = param_6[1];
    *(int *)(iVar4 + 0x18) = param_8;
    *(undefined4 *)(iVar4 + 0x14) = uVar1;
    local_20 = 0;
    local_1c[0] = 0;
    local_1c[1] = 0;
    local_1c[2] = 0;
    local_1c[3] = 0xffffffff;
    CDataStore_AppendU32(*(undefined4 *)(param_1 + 0x30));
    CDataStore_AppendU32_SendChat(uVar3);
    if (*(char *)(param_1 + 0x38) != '\0') {
      CDataStore_Append8_SendIgnoredGuid(*param_6,param_6[1]);
    }
    local_1c[3] = 0;
    TheSendFanIn();
    if (local_1c[1] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_20,local_1c,local_1c + 1);
    }
  }
  return (uint *)0x0;
}

