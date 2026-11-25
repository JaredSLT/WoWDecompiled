
void GameObjectArtKit_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dd08 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dcfc) {
      do {
        GameObjectArtKitRec_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dcfc);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dcf8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dd00 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dd00,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

