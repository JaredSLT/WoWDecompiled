
void NameGen_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0da88 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0da7c) {
      do {
        NameGen_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0da7c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0da78,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0da80 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0da80,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

