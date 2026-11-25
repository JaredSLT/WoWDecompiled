
undefined4 CDataStore_ReadU32_2(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  undefined1 local_8 [2];
  undefined2 local_6;
  
  Clear10_DAT_00b71438_And_DAT_00b71428();
  thunk_SpellNodeList_MoveLiveHeadToTail();
  local_14 = 0;
  TheEightByteReader(&local_24);
  if (local_24 == 0 && local_20 == 0) {
    SpellBook_ZeroPreparedTables();
  }
  else {
    CDataStore_ReadU32_ApplyValues(&local_14);
    CDataStore_ReadU32_ObjectUpdate(local_18);
    Set_DAT_00b71468_FromParam();
    uVar1 = 0;
    do {
      local_c = 0;
      CDataStore_ReadU32_ObjectUpdate(&local_c);
      PetInfo_PlaceActionSend174(0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < 10);
    TheByteReader((int)&param_2 + 3);
    PetAction_GrowCount();
    SpellBook_ZeroPreparedTables();
    uVar1 = 0;
    if (param_2._3_1_ != 0) {
      do {
        local_c = 0;
        CDataStore_ReadU32_ObjectUpdate(&local_c);
        StoreIndexed_DAT_00b7142c();
        Append_DAT_00b6f098_If_DAT_00c0d788_Byte18();
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2._3_1_);
    }
    TheByteReader((int)&param_2 + 3);
    uVar1 = 0;
    if (param_2._3_1_ != 0) {
      do {
        CDataStore_ReadU16_WorldPacket(local_8);
        CDataStore_ReadU16_WorldPacket(&local_6);
        CDataStore_ReadU32(&local_1c);
        CDataStore_ReadU32(&local_10);
        local_c = CONCAT31(local_c._1_3_,(byte)(local_10 >> 0x1f));
        local_10 = local_10 & 0x7fffffff;
        SPELLHISTORY_PushItemScaledTimes(local_6,local_1c,local_10,local_c,1,0);
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2._3_1_);
    }
  }
  SpellBook_QsortListsThenSignal();
  Macro_BindSlashCastIfNeg564();
  PetInfo_SetPetTarget(local_24,local_20);
  Player_C_RefreshTrainerList();
  CraftInfo_RebuildAlloc16();
  return 1;
}

