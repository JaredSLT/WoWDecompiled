
void TalentTab_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d6dc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d6d0) {
      do {
        RetOnly_202();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d6d0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d6cc,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d6d4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d6d4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

