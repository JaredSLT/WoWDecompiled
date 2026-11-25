
void TaxiNodes_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d6c8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d6bc) {
      do {
        RetOnly_203();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d6bc);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d6b8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d6c0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d6c0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

