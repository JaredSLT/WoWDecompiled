
/* re-data.md: size stated next to this address */

undefined4 NameCache_StoreOrRemoveByEmptyName(void)

{
  char local_14c [48];
  undefined1 local_11c [256];
  undefined4 local_1c;
  uint local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [8];
  
  local_1c = 0;
  local_18 = 0;
  local_14c[0] = '\0';
  TheEightByteReader(&local_1c);
  TheCStringReader(local_14c,0x30);
  TheCStringReader(local_11c,0x100);
  CDataStore_ReadU32_ObjectUpdate(local_14);
  CDataStore_ReadU32_ObjectUpdate(local_10);
  CDataStore_ReadU32_ObjectUpdate(local_c);
  if (local_14c[0] == '\0') {
    NameCache_RemoveByGuidSignal(local_1c,local_18);
  }
  else {
    NameCache_StoreRecord(local_14c,local_1c,local_18);
    if ((local_18 & 0xf0000000) == 0x90000000) {
      NameCache_SetHashNodeByte180IfDwords18And1c(local_1c,local_18);
      return 1;
    }
  }
  return 1;
}

