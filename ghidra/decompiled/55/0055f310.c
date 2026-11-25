
/* re-data.md: named as code in this sentence */

void __thiscall NameCache_StoreRecord(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(uint *)(param_1 + 0x24) != 0xffffffff) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x1c) + (*(uint *)(param_1 + 0x24) & param_3) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    while ((((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0))) {
      if ((*puVar2 == param_3) && ((puVar2[6] == param_3 && (puVar2[7] == param_4))))
      goto LAB_0055f3a6;
      iVar3 = TSExplicitList_NameCache_OffsetOrHead(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
  }
  puVar2 = (uint *)NameCache_HashInsertPast13(param_3,0,0);
  *puVar2 = param_3;
  puVar2[6] = param_3;
  puVar2[7] = param_4;
LAB_0055f3a6:
  *(undefined1 *)((int)puVar2 + 0x181) = 1;
  puVar2[0x54] = *(uint *)(param_2 + 0x130);
  puVar2[0x55] = *(uint *)(param_2 + 0x134);
  SStr_CopyCapped(puVar2 + 8,param_2,0x30);
  SStr_CopyCapped(puVar2 + 0x14,param_2 + 0x30,0x100);
  puVar2[0x56] = *(uint *)(param_2 + 0x138);
  puVar2[0x57] = *(uint *)(param_2 + 0x13c);
  puVar2[0x58] = *(uint *)(param_2 + 0x140);
  *(undefined1 *)(puVar2 + 0x5c) = 1;
  puVar2[0x5a] = param_3;
  puVar2[0x5b] = param_4;
  uVar4 = puVar2[0x5f];
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(uVar4 + 4);
    (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
    uVar4 = uVar1;
  }
  while ((uVar4 = puVar2[0x5f], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    DBCache_StatsHash_UnlinkNode();
    DBCache_StatsHash_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  *(undefined1 *)((int)puVar2 + 0x181) = 0;
  return;
}

