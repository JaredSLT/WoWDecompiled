
void SpellDispelType_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d844 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d838) {
      do {
        SpellDispelType_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d838);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d834,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d83c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d83c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

