
void CreatureDisplayInfoExtra_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0deac != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0dea0) {
      do {
        CreatureDisplayInfoExtra_dbc_Destruct();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0dea0);
    }
    SMem3_FreeLockedAlways1(DAT_00c0de9c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0dea4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0dea4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

