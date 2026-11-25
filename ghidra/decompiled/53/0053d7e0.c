
void SpellDuration_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d830 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d824) {
      do {
        SpellDuration_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d824);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d820,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d828 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d828,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

