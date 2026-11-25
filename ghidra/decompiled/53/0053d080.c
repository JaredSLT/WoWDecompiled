
void SoundAmbience_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d8f8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d8ec) {
      do {
        RetOnly_183();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d8ec);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d8e8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d8f0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d8f0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

