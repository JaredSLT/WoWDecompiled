
void SoundProviderPreferences_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d8d0 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d8c4) {
      do {
        RetOnly_185();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d8c4);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d8c0,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d8c8 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d8c8,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

