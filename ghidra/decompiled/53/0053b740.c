
void ItemSubClass_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0dba0 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0db94) {
      do {
        ItemSubClass_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0db94);
    }
    SMem3_FreeLockedAlways1(DAT_00c0db90,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0db98 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0db98,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

