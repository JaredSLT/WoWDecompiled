
void AreaTable_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0e050 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0e044) {
      do {
        RetOnly_136();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0e044);
    }
    SMem3_FreeLockedAlways1(DAT_00c0e040,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0e048 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0e048,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

