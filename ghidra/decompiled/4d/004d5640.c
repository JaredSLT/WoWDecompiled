
undefined4 Faction_ApplyInitializeOpcode122(void)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  CDataStore_ReadU32(&local_8);
  iVar1 = 0;
  if (0 < local_8) {
    do {
      TheByteReader(&stack0x0000000b);
      SendFactionAtWar_StoreByte();
      CDataStore_ReadU32(local_c);
      FactionStanding_StoreAndLog(0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  Player_C_RebuildFactionList();
  FrameScript_SignalEvent();
  return 1;
}

