
void PaperDollItemFrame_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0da10 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0da04) {
      do {
        RetOnly_169();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0da04);
    }
    SMem3_FreeLockedAlways1(DAT_00c0da00,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0da08 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0da08,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

