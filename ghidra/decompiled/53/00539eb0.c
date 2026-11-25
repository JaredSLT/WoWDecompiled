
void CreatureType_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0de34 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0de28) {
      do {
        RetOnly_148();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0de28);
    }
    SMem3_FreeLockedAlways1(DAT_00c0de24,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0de2c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0de2c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

