
undefined4 __fastcall lparser_block_follow(undefined4 param_1)

{
  switch(param_1) {
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x114:
  case 0x11f:
    return 1;
  default:
    return 0;
  }
}

