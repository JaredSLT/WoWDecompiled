
undefined4 W32Joystick_ArmBiasOnChar1_OrClear(char *param_1)

{
  if (*param_1 == '1') {
    if (DAT_008500b4 == -1) {
      DAT_008500b4 = W32Joystick_StoreAxisBiasScale();
      return 1;
    }
  }
  else if (DAT_008500b4 != -1) {
    RetOnly_595();
    DAT_008500b4 = -1;
  }
  return 1;
}

