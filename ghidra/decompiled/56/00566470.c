
/* re-data.md: named as code in this sentence */

void __thiscall PetNameCache_StoreRecord(int param_1,int param_2,uint param_3)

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
      if (*puVar2 == param_3) goto LAB_005664d5;
      iVar3 = PetNameCache_LinkAtOffset(puVar2);
      puVar2 = *(uint **)(iVar3 + 4);
    }
  }
  puVar2 = (uint *)PetNameCache_HashInsertPast13(param_3,0,0);
  *puVar2 = param_3;
LAB_005664d5:
  *(undefined1 *)((int)puVar2 + 0x85) = 1;
  puVar2[0x1a] = *(uint *)(param_2 + 0x50);
  SStr_CopyCapped(puVar2 + 6,param_2,0x50);
  puVar2[0x1b] = *(uint *)(param_2 + 0x54);
  *(undefined1 *)(puVar2 + 0x1d) = 1;
  puVar2[0x1c] = param_3;
  uVar4 = puVar2[0x20];
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(uVar4 + 4);
    (**(code **)(uVar4 + 8))(*(undefined4 *)(uVar4 + 0x18),1);
    uVar4 = uVar1;
  }
  while ((uVar4 = puVar2[0x20], (uVar4 & 1) == 0 && (uVar4 != 0))) {
    DBCache_StatsHash_UnlinkNode();
    DBCache_StatsHash_UnlinkNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUDBCACHECALLBACK___00855a68,0xfffffffe,0);
  }
  *(undefined1 *)((int)puVar2 + 0x85) = 0;
  return;
}

