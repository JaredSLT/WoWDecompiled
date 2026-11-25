
/* re-data.md: introduced as the function */

undefined4 chat_cache_txt(void)

{
  undefined1 *puVar1;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  puVar1 = &DAT_0085dcf0;
  do {
    WTF_Account_Md5FileOrZero(local_24);
    thunk_CDataStore_ReadBytes(local_14,0x10);
    AccountData_SyncSlotByHash(puVar1 + 0x1c,local_14);
    puVar1 = puVar1 + 0x2c;
  } while ((int)puVar1 < 0x85de50);
  CacheMd5_WriteDigests();
  return 1;
}

