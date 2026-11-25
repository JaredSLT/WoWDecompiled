
void SpellVisual_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d740 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d734) {
      do {
        RetOnly_197();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d734);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d730,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d738 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d738,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

