
void CameraShakes_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0dfd8 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dfcc) {
      do {
        RetOnly_142();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dfcc);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dfc8,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dfd0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dfd0,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

