
void LightFloatBand_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00ce9d98 != 0) {
    iVar1 = 0;
    if (0 < DAT_00ce9d8c) {
      do {
        RetOnly_223();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00ce9d8c);
    }
    SMem3_FreeLockedAlways1(DAT_00ce9d88,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00ce9d90 != 0) {
      SMem3_FreeLockedAlways1(DAT_00ce9d90,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

