
void SkillCostsData_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d970 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d964) {
      do {
        RetOnly_177();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d964);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d960,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d968 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d968,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

