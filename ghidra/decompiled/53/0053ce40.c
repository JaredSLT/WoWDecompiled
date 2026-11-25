
void SkillLine_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d934 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d928) {
      do {
        RetOnly_180();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d928);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d924,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d92c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d92c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

