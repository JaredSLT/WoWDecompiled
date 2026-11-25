
void SpellRange_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d7a4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d798) {
      do {
        RetOnly_192();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d798);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d794,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d79c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d79c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

