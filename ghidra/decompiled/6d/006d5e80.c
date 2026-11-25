
void LightParams_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00ce9d84 != 0) {
    iVar1 = 0;
    if (0 < DAT_00ce9d78) {
      do {
        RetOnly_225();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00ce9d78);
    }
    SMem3_FreeLockedAlways1(DAT_00ce9d74,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00ce9d7c != 0) {
      SMem3_FreeLockedAlways1(DAT_00ce9d7c,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

