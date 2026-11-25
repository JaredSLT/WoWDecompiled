
void QuestInfo_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0d9d4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d9c8) {
      do {
        RetOnly_172();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d9c8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d9c4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d9cc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d9cc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

