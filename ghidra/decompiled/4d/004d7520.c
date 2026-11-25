
uint FindIndex_DAT_00b737b0_Match_DAT_00b73a0c(void)

{
  uint uVar1;
  
  if (DAT_00b73a0c != 0) {
    uVar1 = 0;
    if (DAT_00b73a10 != 0) {
      do {
        if (**(int **)(DAT_00b737b0 + uVar1 * 4) == DAT_00b73a0c) break;
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b73a10);
    }
    if (uVar1 != DAT_00b73a10) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

