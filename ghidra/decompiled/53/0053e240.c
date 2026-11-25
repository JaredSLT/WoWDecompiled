
void Stationery_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d718 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d70c) {
      do {
        RetOnly_199();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d70c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d708,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d710 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d710,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

