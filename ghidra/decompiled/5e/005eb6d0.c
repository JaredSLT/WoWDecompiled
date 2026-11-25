
undefined4 __fastcall Player_C_IsBowRifleThrownAnim(undefined4 param_1)

{
  switch(param_1) {
  case 0x2e:
  case 0x31:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
    return 1;
  default:
    return 0;
  }
}

