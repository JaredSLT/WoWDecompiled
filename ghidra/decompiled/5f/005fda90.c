
undefined4 Unit_C_IsDeathAnim(undefined4 param_1)

{
  switch(param_1) {
  case 1:
  case 6:
  case 0x83:
  case 0x84:
    return 1;
  default:
    return 0;
  }
}

