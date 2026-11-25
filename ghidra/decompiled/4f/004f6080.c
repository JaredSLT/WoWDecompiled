
uint FindIndex_DAT_00bdcfbc_In_DAT_00bdcf78(void)

{
  uint uVar1;
  
  if (DAT_00bdcfbc != 0) {
    uVar1 = 0;
    if (DAT_00bdcfc0 != 0) {
      do {
        if (**(int **)(DAT_00bdcf78 + uVar1 * 4) == DAT_00bdcfbc) break;
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00bdcfc0);
    }
    if (uVar1 != DAT_00bdcfc0) {
      return uVar1;
    }
  }
  return 0xffffffff;
}

