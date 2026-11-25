
void GameObjectDisplayInfo_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dcf4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dce8) {
      do {
        GameObjectDisplayInfoRec_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dce8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dce4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dcec != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dcec,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

