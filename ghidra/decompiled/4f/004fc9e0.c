
uint Find_DAT_00bddfc0_RowMatching_DAT_00bde044(void)

{
  uint uVar1;
  
  if (DAT_00bde044 != 0) {
    uVar1 = 0;
    if (DAT_00bde04c != 0) {
      do {
        if (**(int **)(DAT_00bddfc0 + uVar1 * 4) == DAT_00bde044) break;
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00bde04c);
    }
    if (uVar1 != DAT_00bde04c) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

