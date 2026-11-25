
char * __fastcall MoneyDenom_GlobalString(int param_1)

{
  if (param_1 == 0) {
    return s_COPPER_0086c534;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return s_ERROR_CAPS_0086c54c;
    }
    return &DAT_0086c544;
  }
  return s_SILVER_0086c53c;
}

