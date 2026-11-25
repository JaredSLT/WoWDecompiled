
void NamesReserved_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0da4c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0da40) {
      do {
        NamesReserved_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0da40);
    }
    SMem3_FreeLockedAlways1(DAT_00c0da3c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0da44 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0da44,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

