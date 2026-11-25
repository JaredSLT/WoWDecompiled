
void ItemRandomProperties_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dbdc != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dbd0) {
      do {
        ItemRandomProperties_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dbd0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0dbcc,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dbd4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dbd4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

