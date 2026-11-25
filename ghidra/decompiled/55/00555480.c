
/* re-data.md: size stated next to this address */

undefined4 PetNameCache_StoreOrReleaseByName(void)

{
  char local_5c [80];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_5c[0] = '\0';
  local_8 = 0;
  CDataStore_ReadU32_ObjectUpdate(&local_c);
  TheCStringReader(local_5c,0x50);
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  if (local_5c[0] != '\0') {
    PetNameCache_StoreRecord(local_5c,local_c);
    return 1;
  }
  PetNameCache_ReleaseKeyedRecord(local_c);
  return 1;
}

