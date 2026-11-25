
void EnvironmentalDamage_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dd94 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dd88) {
      do {
        RetOnly_156();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dd88);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dd84,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dd8c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dd8c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

