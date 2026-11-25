
undefined4 __thiscall
Blp_DispatchPalExpandByFormat(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x14) >> (param_3 & 0x1f);
  if (uVar1 < 2) {
    uVar1 = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x10) >> (param_3 & 0x1f);
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  iVar3 = uVar2 * uVar1;
  switch(param_2) {
  case 2:
    break;
  case 3:
    Blp_PalTo1555_Field0d(param_4,param_5,iVar3);
    return 1;
  case 4:
    Blp_PalTo4444_DAT_0085c8c4(param_4,param_5,iVar3);
    return 1;
  case 5:
    Blp_PalTo565_Field98(param_4,param_5,iVar3);
    return 1;
  default:
    return 0;
  }
  if (*(char *)(param_1 + 0xd) != '\b') {
    Blp_ExpandPaletteByAlphaMode(param_4,param_5,iVar3);
    return 1;
  }
  Blp_ExpandIndexAndAlphaByte(param_4,param_5,iVar3);
  return 1;
}

