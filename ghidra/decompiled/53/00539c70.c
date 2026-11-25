
void CreatureModelData_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0de70 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0de64) {
      do {
        RetOnly_145();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0de64);
    }
    SMem3_FreeLockedAlways1(DAT_00c0de60,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0de68 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0de68,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

