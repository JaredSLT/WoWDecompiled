
void SpellChainEffects_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d858 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d84c) {
      do {
        RetOnly_191();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d84c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d848,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d850 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d850,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

