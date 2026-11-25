
undefined4 AnimQuery_Return1_ForCodes_2_20_21_35_36(void)

{
  undefined4 uVar1;
  
  uVar1 = Unit_C_CurrentAnimIdOrMinus1();
  switch(uVar1) {
  case 2:
  case 0x20:
  case 0x21:
  case 0x35:
  case 0x36:
    return 1;
  default:
    return 0;
  }
}

