
void LfgDungeons_FreeTable(void)

{
  int iVar1;
  
  if (DAT_00c0db3c != 0) {
    iVar1 = 0;
    if (0 < DAT_00c0db30) {
      do {
        LfgDungeons_Destroy();
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_00c0db30);
    }
    SMem3_FreeLockedAlways1(DAT_00c0db2c,s_______DB_WowClientDB_h_0085580c,0x8e,0);
    if (DAT_00c0db34 != 0) {
      SMem3_FreeLockedAlways1(DAT_00c0db34,s_delete___0082e204,0xffffffff,0);
    }
  }
  return;
}

