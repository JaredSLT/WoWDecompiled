
void SoundSamplePreferences_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d8bc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d8b0) {
      do {
        RetOnly_186();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d8b0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d8ac,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d8b4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d8b4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

