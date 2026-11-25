
void SpellVisualKit_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d754 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d748) {
      do {
        RetOnly_196();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d748);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d744,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d74c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d74c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

