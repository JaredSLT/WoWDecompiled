
void CharBaseInfo_dbc_destroy(void)

{
  int iVar1;
  
  if (DAT_00c0df9c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0df90) {
      do {
        CharBaseInfo_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0df90);
    }
    SMem3_FreeLockedAlways1(DAT_00c0df8c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0df94 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0df94,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

