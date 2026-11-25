
void UnitBloodLevels_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d63c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d630) {
      do {
        RetOnly_210();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d630);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d62c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d634 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d634,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

