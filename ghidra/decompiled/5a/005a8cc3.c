
undefined4 __fastcall Blp_DitherOrExpandByFormat(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  undefined2 in_DS;
  
  *param_2 = in_DS;
  iVar1 = *(int *)(param_2 + unaff_EBX + 0x2d463901);
  (&stack0x9090005a)[iVar1 * 4] = (&stack0x9090005a)[iVar1 * 4] + (char)((uint)in_EAX >> 8);
  switch(param_3) {
  case 2:
    break;
  case 3:
    Blp_Dither1555();
    return 1;
  case 4:
    Blp_Dither4444();
    return 1;
  case 5:
    Blp_Dither565();
    return 1;
  default:
    return 0;
  case 9:
    Blp_Dither565A2();
    return 1;
  }
  if (*(char *)(iVar1 + 0xd) == '\b') {
    Blp_ExpandIndexAndAlphaByte();
    return 1;
  }
  Blp_ExpandPaletteByAlphaMode();
  return 1;
}

