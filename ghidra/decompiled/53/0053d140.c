
void SoundEntries_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d8e4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d8d8) {
      do {
        RetOnly_184();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d8d8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d8d4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d8dc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d8dc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

