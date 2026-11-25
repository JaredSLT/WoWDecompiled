
void SpellRadius_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d7b8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d7ac) {
      do {
        SpellRadius_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d7ac);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d7a8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d7b0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d7b0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

