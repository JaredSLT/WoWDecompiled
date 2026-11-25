
undefined4 MSG_BATTLEGROUND_PLAYER_POSITIONS_Read(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  CDataStore_ReadU32_ObjectUpdate(&DAT_00b6ebdc);
  uVar1 = 0;
  if (DAT_00b6ebdc != 0) {
    do {
      TheEightByteReader(&DAT_00b6e710 + uVar1 * 2);
      TheFloatReader(&DAT_00b6ea30 + uVar1 * 2);
      TheFloatReader(&DAT_00b6ea34 + uVar1 * 2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b6ebdc);
  }
  TheByteReader((int)&param_2 + 3);
  if (param_2._3_1_ != '\0') {
    TheEightByteReader(&DAT_00b6e6d8);
    TheFloatReader(&DAT_00b6eb94);
    TheFloatReader(&DAT_00b6eb98);
    return 1;
  }
  DAT_00b6e6d8 = 0;
  DAT_00b6e6dc = 0;
  DAT_00b6eb94 = 0;
  DAT_00b6eb98 = 0;
  return 1;
}

