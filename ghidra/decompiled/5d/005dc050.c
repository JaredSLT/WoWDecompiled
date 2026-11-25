
undefined4 Player_C_QuestRequestItems(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_a78 [2048];
  undefined1 local_278 [512];
  undefined1 local_78 [24];
  undefined1 local_60 [24];
  undefined4 local_48 [6];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  TheEightByteReader(&local_c);
  CDataStore_ReadU32(&local_20);
  TheCStringReader(local_278,0x200);
  TheCStringReader(local_a78,0x800);
  CDataStore_ReadU32_ObjectUpdate(local_30);
  CDataStore_ReadU32(local_2c);
  CDataStore_ReadU32(&local_18);
  CDataStore_ReadU32(&local_10);
  CDataStore_ReadU32(&param_1);
  puVar3 = local_48;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar2 = 0;
  if (0 < param_1) {
    do {
      CDataStore_ReadU32(local_48 + iVar2);
      CDataStore_ReadU32(local_60 + iVar2 * 4);
      CDataStore_ReadU32(local_78 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  CDataStore_ReadU32(&local_14);
  CDataStore_ReadU32(&local_28);
  CDataStore_ReadU32(&local_1c);
  CDataStore_ReadU32(&local_24);
  igQuestListComplete(local_c,local_8,local_20);
  if ((((local_14 == 0) || (local_28 == 0)) || (local_1c == 0)) || (local_24 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  QuestFrame_SetRequestItems(local_60,local_78,param_1,local_10,uVar1,local_18);
  iVar2 = TheTypedLookup(local_c,local_8,0xaf8);
  if (iVar2 != 0) {
    Unit_C_QueueEmotePairs(local_30,1);
  }
  return 1;
}

