
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ReturnFieldB8_UnlessOddOrZero(int param_1)

{
  uint uVar1;
  
  uVar1 = _DAT_000000c4;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0xb8);
  }
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

