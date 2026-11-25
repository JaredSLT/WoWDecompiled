
undefined4 LootRoll_SMSG_LOOT_ROLL(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_8;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Obj_008615a4,0x191,0);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar3 = puVar1;
  }
  TheEightByteReader(puVar3 + 4);
  CDataStore_ReadU32(puVar3 + 6);
  TheEightByteReader(puVar3 + 0xc);
  CDataStore_ReadU32(puVar3 + 7);
  CDataStore_ReadU32(puVar3 + 9);
  CDataStore_ReadU32(puVar3 + 8);
  uStack_8 = uStack_8 & 0xffffff;
  TheByteReader((int)&uStack_8 + 3);
  *(undefined1 *)(puVar3 + 0xe) = uStack_8._3_1_;
  uStack_8 = uStack_8 & 0xffffff;
  TheByteReader((int)&uStack_8 + 3);
  puVar3[0x10] = uStack_8 >> 0x18;
  iVar2 = ItemStats_GetOrQuery(puVar3[7],puVar3 + 4,PendingLootRoll_ChoiceItemCallback,puVar3,0);
  if (iVar2 != 0) {
    LootRoll_ShowChoiceChatAfterNameCache();
  }
  return 1;
}

