
undefined4 __fastcall Unit_C_IsSpellCastAnim(undefined4 param_1)

{
  switch(param_1) {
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

