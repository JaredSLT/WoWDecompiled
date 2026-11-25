
void LightIntBand_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00ce9dac != 0) {
    iVar1 = 0;
    if (0 < DAT_00ce9da0) {
      do {
        RetOnly_224();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00ce9da0);
    }
    SMem3_FreeLockedAlways1(DAT_00ce9d9c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00ce9da4 != 0) {
      SMem3_FreeLockedAlways1(DAT_00ce9da4,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

