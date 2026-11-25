
undefined4 SpellHistory_ReadCountsThenPushItems(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 local_c [2];
  undefined1 local_a [2];
  undefined2 local_8;
  ushort local_6;
  
  TheByteReader(&stack0x0000000b);
  CDataStore_ReadU16_WorldPacket(&local_6);
  uVar5 = (uint)local_6;
  if ((DAT_00c4d2a4 < uVar5) && (DAT_00c4d2a0 < uVar5)) {
    uVar2 = DAT_00c4d2ac;
    if (DAT_00c4d2ac == 0) {
      if (uVar5 < 0x40) {
        uVar2 = uVar5;
        for (uVar1 = uVar5 - 1 & uVar5; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar2 = uVar1;
        }
        if (uVar2 == 0) {
          uVar2 = 1;
        }
      }
      else {
        DAT_00c4d2ac = 0x40;
        uVar2 = 0x40;
      }
    }
    uVar3 = AlignUp_AddGap_WhenModulo(uVar5,uVar2);
    InitialSpellStruct_ReallocPtrs(uVar3);
  }
  DAT_00c4d2a4 = uVar5;
  if (local_6 != 0) {
    uVar4 = 0;
    do {
      CDataStore_ReadU16_WorldPacket((uint)uVar4 * 4 + DAT_00c4d2a8);
      TheTwoByteReader((uint)uVar4 * 4 + 2 + DAT_00c4d2a8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_6);
  }
  CDataStore_ReadU16_WorldPacket(&local_6);
  uVar4 = 0;
  if (local_6 != 0) {
    do {
      CDataStore_ReadU16_WorldPacket(local_c);
      CDataStore_ReadU16_WorldPacket(local_a);
      CDataStore_ReadU16_WorldPacket(&local_8);
      CDataStore_ReadU32(&local_18);
      CDataStore_ReadU32(&local_10);
      local_14 = CONCAT31(local_14._1_3_,(byte)(local_10 >> 0x1f));
      local_10 = local_10 & 0x7fffffff;
      SPELLHISTORY_PushItemScaledTimes(local_8,local_18,local_10,local_14,0,0);
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_6);
  }
  return 1;
}

