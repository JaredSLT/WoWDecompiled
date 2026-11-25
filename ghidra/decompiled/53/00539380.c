
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void WowClientDB_ReleaseRows_c0df50(void)

{
  int iVar1;
  
  if (_DAT_00c0df60 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0df54) {
      do {
        RetOnly_143();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0df54);
    }
    SMem3_FreeLockedAlways1(DAT_00c0df50,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0df58 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0df58,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

