
void PageTextMaterial_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0da24 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0da18) {
      do {
        RetOnly_168();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0da18);
    }
    SMem3_FreeLockedAlways1(DAT_00c0da14,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0da1c != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0da1c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

