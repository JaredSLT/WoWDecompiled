
undefined4 LootRoll_SMSG_LOOT_ALL_PASSED(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_1c);
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32(&local_c);
  CDataStore_ReadU32(&local_10);
  CDataStore_ReadU32(&local_14);
  puVar1 = (undefined4 *)PendingLootRoll_FindGuidSlot(local_1c,local_18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Obj_008615a4,0xa2,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    puVar1[4] = local_1c;
    puVar1[5] = local_18;
    puVar1[6] = local_8;
    puVar1[7] = local_c;
    puVar1[2] = 0xffffffff;
    puVar1[8] = local_10;
    puVar1[9] = local_14;
    *(undefined1 *)((int)puVar1 + 0x3a) = 1;
    puVar1[0x10] = 0;
  }
  iVar2 = ItemStats_GetOrQuery(local_c,&local_1c,PendingLootRoll_AllPassedItemCallback,puVar1,0);
  if (iVar2 != 0) {
    LOOT_ROLL_ALL_PASSED();
  }
  Player_C_ClearOpenLootSlot(local_1c,local_18);
  return 1;
}

