
undefined4 __fastcall Return0Or18OrC0OrMinusOneByMode(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
  case 3:
    return 0x18;
  case 2:
    return 0xc0;
  default:
    return 0xffffffff;
  }
}

