
/* re-data.md: introduced as the function */

void CacheMd5_WriteDigests(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_8 [4];
  
  iVar1 = WTF_Account_OpenFile(1);
  if (iVar1 != -1) {
    puVar2 = &DAT_0085dd0c;
    do {
      OsFile_WriteFile(0x10,local_8);
      puVar2 = puVar2 + 0xb;
    } while ((int)puVar2 < 0x85de6c);
    CloseHandle_SkipInvalid();
  }
  return;
}

