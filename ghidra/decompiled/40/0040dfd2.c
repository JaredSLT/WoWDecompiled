
uint Crt_SbhFindRegion(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00cf72ac;
  while( true ) {
    if (DAT_00cf72ac + DAT_00cf72a8 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

