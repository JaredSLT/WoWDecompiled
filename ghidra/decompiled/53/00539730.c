
void ChrClasses_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0defc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0def0) {
      do {
        ChrClasses_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0def0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0deec,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0def4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0def4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

