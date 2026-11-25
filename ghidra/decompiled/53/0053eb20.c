
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Free_DAT_00c0d618_If_DAT_00c0d628(void)

{
  int iVar1;
  
  if (_DAT_00c0d628 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d61c) {
      do {
        RetOnly_211();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d61c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d618,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d620 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d620,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

