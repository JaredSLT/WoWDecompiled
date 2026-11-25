
void WorldMapArea_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d5c4 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d5b8) {
      do {
        RetOnly_216();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d5b8);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d5b4,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d5bc != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d5bc,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

