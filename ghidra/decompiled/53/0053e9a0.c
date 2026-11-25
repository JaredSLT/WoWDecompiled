
void UISoundLookups_dbc_Unload(void)

{
  int iVar1;
  
  if (DAT_00c0d650 != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0d644) {
      do {
        RetOnly_209();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0d644);
    }
    SMem3_FreeLockedAlways1(DAT_00c0d640,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0d648 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0d648,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

