
/* WARNING: Type propagation algorithm not settling */

undefined4 Player_C_QuestOfferReward(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_aa8 [2048];
  undefined1 local_2a8 [512];
  undefined1 local_a8 [24];
  undefined4 local_90 [6];
  undefined1 local_78 [16];
  undefined4 local_68 [6];
  undefined1 local_50 [4];
  undefined4 local_4c [9];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_14);
  CDataStore_ReadU32(local_4c + 8);
  TheCStringReader(local_2a8,0x200);
  TheCStringReader(local_aa8,0x800);
  CDataStore_ReadU32(&local_28);
  CDataStore_ReadU32(&local_c);
  iVar2 = local_c;
  Crt_chkstk_Probe();
  iVar3 = 0;
  local_1c = iVar2;
  local_18 = &stack0xfffff54c;
  puVar1 = &stack0xfffff54c;
  if (0 < iVar2) {
    do {
      CDataStore_ReadU32_ObjectUpdate(local_18 + iVar3 * 8);
      CDataStore_ReadU32(local_18 + iVar3 * 8 + 4);
      iVar3 = iVar3 + 1;
      puVar1 = local_18;
    } while (iVar3 < local_c);
  }
  local_18 = puVar1;
  iVar2 = TheTypedLookup(local_14,local_10,0xb20);
  if (iVar2 != 0) {
    Unit_C_QueueEmotePairsSwapped(&local_1c);
  }
  CDataStore_ReadU32(&local_8);
  puVar4 = local_90;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = local_68;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar2 = 0;
  if (0 < local_8) {
    do {
      CDataStore_ReadU32(local_90 + iVar2);
      CDataStore_ReadU32(local_a8 + iVar2 * 4);
      CDataStore_ReadU32(local_68 + iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_8);
  }
  CDataStore_ReadU32(&param_1);
  local_4c[0] = 0;
  local_4c[4] = 0;
  local_4c[1] = 0;
  local_4c[5] = 0;
  local_4c[2] = 0;
  local_4c[6] = 0;
  iVar2 = 0;
  local_4c[3] = 0;
  local_4c[7] = 0;
  if (0 < param_1) {
    do {
      CDataStore_ReadU32(local_4c + iVar2);
      CDataStore_ReadU32(local_78 + iVar2 * 4);
      CDataStore_ReadU32(local_4c + iVar2 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  CDataStore_ReadU32(&local_20);
  CDataStore_ReadU32(local_50);
  CDataStore_ReadU32(&local_24);
  igQuestListComplete(local_14,local_10,local_4c[8]);
  QuestFrame_SetDetailReward(local_68,local_a8,local_8,local_4c,local_4c + 4,local_78,param_1,local_20,local_24,
               local_28);
  return 1;
}

