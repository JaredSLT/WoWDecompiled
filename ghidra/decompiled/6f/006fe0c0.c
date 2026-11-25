
undefined4 __fastcall lparser_getbinopr(undefined4 param_1)

{
  switch(param_1) {
  case 0x2a:
    return 2;
  case 0x2b:
    return 0;
  default:
    return 0xe;
  case 0x2d:
    return 1;
  case 0x2f:
    return 3;
  case 0x3c:
    return 8;
  case 0x3e:
    return 10;
  case 0x5e:
    return 4;
  case 0x101:
    return 0xc;
  case 0x10f:
    return 0xd;
  case 0x117:
    return 5;
  case 0x119:
    return 7;
  case 0x11a:
    return 0xb;
  case 0x11b:
    return 9;
  case 0x11c:
    return 6;
  }
}

