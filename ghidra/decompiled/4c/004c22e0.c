
undefined4 __fastcall LootSlot_Quantity(uint param_1)

{
  if (DAT_00b71b48 == 0 && DAT_00b71b4c == 0) {
    return 0;
  }
  if (DAT_00b71ba0 != 0) {
    if (param_1 == 0) {
      return 0;
    }
    param_1 = param_1 - 1;
  }
  if (0xf < param_1) {
    return 0;
  }
  return (&DAT_00b71974)[param_1 * 7];
}

