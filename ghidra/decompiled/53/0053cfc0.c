
void SkillTiers_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d90c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d900) {
      do {
        RetOnly_182();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d900);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d8fc,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d904 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d904,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

