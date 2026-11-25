
void PetLoyalty_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d9fc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d9f0) {
      do {
        RetOnly_170();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d9f0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d9ec,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d9f4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d9f4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

