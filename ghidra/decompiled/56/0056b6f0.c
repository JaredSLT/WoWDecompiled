
void __thiscall
WardenCachedModule_StoreRecord(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  uint local_18 [4];
  int local_8;
  
  local_18[1] = param_4;
  local_18[0] = param_3;
  local_18[2] = param_5;
  local_18[3] = param_6;
  local_8 = param_1;
  uVar4 = (((param_6 & 0x7f) << 8 | param_6 >> 8 & 0xff) << 8 | param_6 >> 0x10 & 0xff) << 8 |
          param_6 >> 0x18;
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & uVar4) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while ((((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0))) {
      if (*puVar2 == uVar4) {
        iVar3 = 4;
        bVar7 = true;
        puVar5 = puVar2 + 5;
        puVar6 = local_18;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar7 = *puVar5 == *puVar6;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (bVar7);
        if (bVar7) goto LAB_0056b7d1;
      }
      iVar3 = WardenCachedModule_ExplicitLinkOrEmbedded(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
  }
  puVar2 = (uint *)WardenCachedModule_HashInsertPast13(uVar4,0,0);
  *puVar2 = uVar4;
  puVar2[5] = param_3;
  puVar2[6] = param_4;
  puVar2[7] = param_5;
  puVar2[8] = param_6;
LAB_0056b7d1:
  *(undefined1 *)((int)puVar2 + 0x4d) = 1;
  WardenClient_CopyByteRecord_FromPair(param_2);
  *(undefined1 *)(puVar2 + 0xf) = 1;
  puVar2[0xb] = param_3;
  puVar2[0xc] = param_4;
  puVar2[0xd] = param_5;
  puVar2[0xe] = param_6;
  uVar4 = puVar2[0x12];
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(uVar4 + 4);
    (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
    uVar4 = uVar1;
  }
  while ((uVar4 = puVar2[0x12], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    DBCache_StatsHash_UnlinkNode();
    DBCache_StatsHash_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  *(undefined1 *)((int)puVar2 + 0x4d) = 0;
  return;
}

