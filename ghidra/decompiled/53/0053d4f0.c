
void SpellCastTimes_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0d880 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d874) {
      do {
        RetOnly_189();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d874);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d870,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d878 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d878,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

