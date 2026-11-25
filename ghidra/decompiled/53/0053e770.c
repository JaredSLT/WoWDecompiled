
void TerrainType_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d68c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d680) {
      do {
        RetOnly_206();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d680);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d67c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d684 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d684,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

