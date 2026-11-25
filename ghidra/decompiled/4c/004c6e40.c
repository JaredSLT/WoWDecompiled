
undefined4 InspectHonor_StoreStatsOnGuidMatch(undefined4 param_1,int param_2)

{
  int local_c;
  int local_8;
  
  TheEightByteReader(&local_c);
  if ((local_c == DAT_00b71fc0) && (local_8 == DAT_00b71fc4)) {
    TheByteReader(&DAT_00b71f28);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f74);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f88);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f4c);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f66);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f10);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f64);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f86);
    CDataStore_ReadU16_WorldPacket(&DAT_00b71f7c);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71f90);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71f8c);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71f3c);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71f80);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71f30);
    CDataStore_ReadU32_ObjectUpdate(&DAT_00b71fb8);
    TheByteReader(&DAT_00b71f84);
    DAT_00b71fc8 = 1;
    DAT_00b71fcc = 0;
    FrameScript_SignalEvent();
    return 1;
  }
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x10);
  return 1;
}

