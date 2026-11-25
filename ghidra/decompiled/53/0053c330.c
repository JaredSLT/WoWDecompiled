
void NamesProfanity_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0da60 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0da54) {
      do {
        NamesProfanity_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0da54);
    }
    SMem3_FreeLockedAlways1(DAT_00c0da50,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0da58 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0da58,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

