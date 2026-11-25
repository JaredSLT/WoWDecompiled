
undefined4 __thiscall
Blp_ConvertPalette(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  
  switch(param_2) {
  case 2:
    break;
  case 3:
    uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_Dither1555(param_4,param_5,uVar2,uVar1);
    return 1;
  case 4:
    uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_Dither4444(param_4,param_5,uVar2,uVar1);
    return 1;
  case 5:
    uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_Dither565(param_4,param_5,uVar2,uVar1);
    return 1;
  default:
    return 0;
  case 9:
    uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_Dither565A2(param_4,param_5,uVar2,uVar1);
    return 1;
  }
  if (*(char *)(param_1 + 0xd) == '\b') {
    uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
    if (uVar1 < 2) {
      uVar1 = 1;
    }
    uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    Blp_ExpandIndexAndAlphaByte(param_4,param_5,uVar2 * uVar1);
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
  if (uVar1 < 2) {
    uVar1 = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  Blp_ExpandPaletteByAlphaMode(param_4,param_5,uVar2 * uVar1);
  return 1;
}

