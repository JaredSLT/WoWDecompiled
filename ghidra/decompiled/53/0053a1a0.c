
void Emotes_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dde4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0ddd8) {
      do {
        RetOnly_152();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0ddd8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0ddd4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dddc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dddc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

