
undefined4 LootRoll_SMSG_LOOT_ROLL_WON(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  byte local_6;
  undefined1 local_5;
  
  TheEightByteReader(&local_20);
  CDataStore_ReadU32(&local_c);
  CDataStore_ReadU32(&local_10);
  CDataStore_ReadU32(&local_18);
  CDataStore_ReadU32(&local_14);
  TheEightByteReader(&local_28);
  TheByteReader(&local_5);
  TheByteReader(&local_6);
  puVar1 = (undefined4 *)PendingLootRoll_FindGuidSlot(local_20,local_1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x48,s_E__build_buildWoW_WoW_Source_Obj_008615a4,0x10d,0);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
    puVar1[4] = local_20;
    puVar1[5] = local_1c;
    puVar1[6] = local_c;
    puVar1[7] = local_10;
    puVar1[2] = 0xffffffff;
    puVar1[8] = local_14;
    puVar1[9] = local_18;
    *(undefined1 *)((int)puVar1 + 0x3a) = 1;
    puVar1[0x10] = 0;
  }
  *(undefined1 *)(puVar1 + 0xe) = local_5;
  puVar1[0x10] = (uint)local_6;
  puVar1[0xc] = local_28;
  puVar1[0xd] = local_24;
  iVar2 = ItemStats_GetOrQuery(local_10,&local_20,PendingLootRoll_WonItemCallback,puVar1,0);
  if (iVar2 != 0) {
    LootRoll_ShowWonChatAfterNameCache();
  }
  Player_C_ClearOpenLootSlot(local_20,local_1c);
  return 1;
}

