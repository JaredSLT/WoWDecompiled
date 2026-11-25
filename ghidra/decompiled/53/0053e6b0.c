
void TaxiPath_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d6a0 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d694) {
      do {
        RetOnly_205();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d694);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d690,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d698 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d698,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

