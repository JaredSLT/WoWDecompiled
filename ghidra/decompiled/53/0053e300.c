
void StringLookups_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d704 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d6f8) {
      do {
        RetOnly_200();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d6f8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d6f4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d6fc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d6fc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

