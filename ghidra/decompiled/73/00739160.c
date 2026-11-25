
undefined4 BZ2_bzread_lastErr_eq_4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x13c4) == 4) {
    return 0;
  }
  uVar1 = BZ2_bzRead_refill_5000(&param_1,param_1,param_2,param_3);
  if ((param_1 != 0) && (param_1 != 4)) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

