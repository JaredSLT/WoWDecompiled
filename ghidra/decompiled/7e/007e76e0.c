
undefined4 Lookup_DAT_00881c90_OrZero(uint param_1)

{
  if ((0 < (int)param_1) && (param_1 < 0x1b)) {
    return *(undefined4 *)(&DAT_00881c90 + param_1 * 4);
  }
  return 0;
}

