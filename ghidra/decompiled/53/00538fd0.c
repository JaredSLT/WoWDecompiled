
void Cfg_Categories_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0dfc4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dfb8) {
      do {
        Cfg_Categories_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dfb8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dfb4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dfbc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dfbc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

