
uint * __fastcall TextureCache_FindOrInsertPathHash(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = SStr_HashPathTable(param_1,0,0);
  if (DAT_00b4274c != 0xffffffff) {
    puVar2 = *(uint **)(DAT_00b42744 + (DAT_00b4274c & uVar1) * 0xc + 8);
    if ((((uint)puVar2 & 1) != 0) || (puVar2 == (uint *)0x0)) {
      puVar2 = (uint *)0x0;
    }
    for (; (((uint)puVar2 & 1) == 0 && (puVar2 != (uint *)0x0));
        puVar2 = *(uint **)((int)puVar2 + *(int *)(DAT_00b42744 + (DAT_00b4274c & uVar1) * 0xc) + 4)
        ) {
      if (*puVar2 == uVar1) {
        puVar2[0x2f] = puVar2[0x2f] + 1;
        return puVar2;
      }
    }
  }
  puVar2 = (uint *)TextureCache_AllocTCacheEntry();
  if (DAT_00b4274c == 0xffffffff) {
    DAT_00b4274c = 3;
    TSExplicitList_CACHEENTRY_SetCount(4);
    uVar4 = 0;
    do {
      List_ClearLinksSetHead(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00b4274c);
  }
  if (DAT_00b4274c < 0x1fff) {
    if (DAT_00b42738 < 4) {
      DAT_00b42738 = 0;
    }
    else {
      DAT_00b42738 = DAT_00b42738 - 3;
    }
    uVar4 = *(uint *)((DAT_00b4274c & uVar1) * 0xc + 8 + DAT_00b42744);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    while( true ) {
      if (((uVar4 & 1) != 0) || (uVar4 == 0)) goto LAB_0047af9a;
      DAT_00b42738 = DAT_00b42738 + 1;
      if (0xd < DAT_00b42738) break;
      iVar3 = CACHEENTRY_ExplicitLinkOrEmbedded(uVar4);
      uVar4 = *(uint *)(iVar3 + 4);
    }
    DAT_00b42738 = 0;
    PrimaryHash_CACHEENTRY_SetBuckets(DAT_00b4274c * 2 + 2);
  }
LAB_0047af9a:
  List_SpliceByOffsets(puVar2,2,0);
  List_SpliceByOffsets(puVar2,2,0);
  *puVar2 = uVar1;
  *(undefined1 *)(puVar2 + 5) = DAT_00b4275c;
  SStr_CopyCapped(puVar2 + 0xe,param_1,0x7f);
  puVar2[0x2f] = puVar2[0x2f] + 1;
  puVar2[0xd] = param_2;
  return puVar2;
}

