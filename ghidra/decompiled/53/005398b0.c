
void CinematicCamera_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0ded4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dec8) {
      do {
        CinematicCamera_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dec8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dec4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0decc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0decc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

