
undefined4 __fastcall Unit_C_IsMeleeCombatAnim(undefined4 param_1)

{
  switch(param_1) {
  case 10:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1e:
  case 0x24:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x5f:
  case 0x75:
  case 0x76:
    return 1;
  default:
    return 0;
  }
}

