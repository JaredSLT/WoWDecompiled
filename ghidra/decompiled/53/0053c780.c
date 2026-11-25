
void PetPersonality_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d9e8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d9dc) {
      do {
        RetOnly_171();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d9dc);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d9d8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d9e0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d9e0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

