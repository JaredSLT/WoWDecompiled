
void SheatheSoundLookups_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d984 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d978) {
      do {
        RetOnly_176();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d978);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d974,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d97c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d97c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

