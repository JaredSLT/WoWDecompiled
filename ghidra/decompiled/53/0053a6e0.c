
void Faction_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dd58 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dd4c) {
      do {
        RetOnly_159();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dd4c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dd48,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dd50 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dd50,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

