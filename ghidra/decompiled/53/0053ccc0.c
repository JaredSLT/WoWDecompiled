
void SkillLineAbility_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d95c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d950) {
      do {
        RetOnly_178();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d950);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d94c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d954 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d954,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

