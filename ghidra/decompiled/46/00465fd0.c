
void ObjectMgr_ReadUpdateGuidList(void)

{
  uint uVar1;
  uint local_8;
  
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  uVar1 = 0;
  if (local_8 != 0) {
    do {
      TheByteReader_OrShiftedBytes();
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_8);
  }
  return;
}

