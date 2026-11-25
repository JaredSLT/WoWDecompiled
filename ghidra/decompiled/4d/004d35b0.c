
void ZeroField0x10_Via_DAT_00b7318c_Then_DAT_00b731d0(void)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b731b8 != 0) {
    do {
      *(undefined4 *)(*(int *)(DAT_00b7318c + uVar1 * 4) + 0x10) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b731b8);
  }
  DAT_00b731d0 = 0;
  return;
}

