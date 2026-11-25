
void AttackAnimTypes_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0e014 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0e008) {
      do {
        RetOnly_139();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0e008);
    }
    SMem3_FreeLockedAlways1(DAT_00c0e004,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0e00c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0e00c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

