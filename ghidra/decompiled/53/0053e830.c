
void TerrainTypeSounds_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d678 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d66c) {
      do {
        RetOnly_207();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d66c);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d668,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d670 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d670,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

