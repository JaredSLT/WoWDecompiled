
void WeaponSwingSounds2_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d5d8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d5cc) {
      do {
        RetOnly_215();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d5cc);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d5c8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d5d0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d5d0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

