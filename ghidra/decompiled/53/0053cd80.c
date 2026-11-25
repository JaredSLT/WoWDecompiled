
void SkillLineCategory_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d948 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d93c) {
      do {
        RetOnly_179();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d93c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d938,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d940 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d940,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

