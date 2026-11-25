
undefined4 SmsgGossipMessage_ReadOptions(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  uint local_c;
  undefined1 local_5;
  
  TheEightByteReader(local_18);
  Gossip_SetInteractGuid();
  TextSlotTables_ClearIdFields();
  CDataStore_ReadU32(local_10);
  CDataStore_ReadU32(&local_c);
  if (0xf < local_c) {
    local_c = 0xf;
  }
  iVar1 = 0;
  if (0 < (int)local_c) {
    puVar2 = &DAT_00bbc698;
    do {
      CDataStore_ReadU32(puVar2 + -2);
      TheByteReader((int)&param_2 + 3);
      TheByteReader(&local_5);
      *(undefined1 *)(puVar2 + -1) = local_5;
      *puVar2 = (uint)param_2._3_1_;
      TheCStringReader(puVar2 + -0x202,0x800);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0x203;
    } while (iVar1 < (int)local_c);
  }
  CDataStore_ReadU32(&local_c);
  iVar1 = 0;
  if (0 < (int)local_c) {
    puVar3 = &DAT_00bb74c8;
    do {
      CDataStore_ReadU32(puVar3 + -2);
      CDataStore_ReadU32(puVar3);
      CDataStore_ReadU32(puVar3 + -1);
      TheCStringReader(puVar3 + 1,0x200);
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 0x83;
    } while (iVar1 < (int)local_c);
  }
  GossipInfo_PickText();
  return 1;
}

