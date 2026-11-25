
undefined4 __fastcall Unit_C_IsUnarmedAnim(undefined4 param_1)

{
  switch(param_1) {
  case 0x10:
  case 0x14:
  case 0x19:
  case 0x75:
  case 0x76:
    return 1;
  default:
    return 0;
  }
}

