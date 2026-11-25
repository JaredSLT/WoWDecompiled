
undefined4 __fastcall MapIndexToByteCount4_8_20_10(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 4;
  case 1:
  case 6:
  case 7:
    return 8;
  case 2:
    return 0x20;
  case 3:
  case 4:
  case 5:
    return 0x10;
  default:
    return 0;
  }
}

