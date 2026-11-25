
void CinematicSequences_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dec0 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0deb4) {
      do {
        CinematicSequences_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0deb4);
    }
    SMem3_FreeLockedAlways1(DAT_00c0deb0,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0deb8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0deb8,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

