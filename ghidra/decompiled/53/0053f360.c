
void ZoneMusic_Free(void)

{
  int iVar1;
  
  if (DAT_00c0d54c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d540) {
      do {
        RetOnly_222();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d540);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d53c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d544 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d544,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

