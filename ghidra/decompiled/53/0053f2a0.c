
void ZoneIntroMusicTable_Free(void)

{
  int iVar1;
  
  if (DAT_00c0d560 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d554) {
      do {
        RetOnly_221();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d554);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d550,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d558 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d558,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

