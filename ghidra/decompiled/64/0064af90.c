
uint SStr_HashPathTable(byte *param_1,byte param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == (byte *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_3 == 0) {
    param_3 = 0x7fed7fed;
  }
  uVar1 = (uint)*param_1;
  iVar2 = -0x11111112;
  if ((param_2 & 1) == 0) {
    while (uVar1 != 0) {
      param_1 = param_1 + 1;
      if ((0x60 < uVar1) && (uVar1 < 0x7b)) {
        uVar1 = uVar1 - 0x20;
      }
      if (uVar1 == 0x2f) {
        uVar1 = 0x5c;
      }
      param_3 = param_3 + iVar2 ^
                *(int *)(&DAT_0080e4e0 + (uVar1 >> 4) * 4) -
                *(int *)(&DAT_0080e4e0 + (uVar1 & 0xf) * 4);
      iVar2 = iVar2 * 0x21 + uVar1 + 3 + param_3;
      uVar1 = (uint)*param_1;
    }
  }
  else {
    while (uVar1 != 0) {
      param_1 = param_1 + 1;
      param_3 = param_3 + iVar2 ^
                *(int *)(&DAT_0080e4e0 + (uVar1 >> 4) * 4) -
                *(int *)(&DAT_0080e4e0 + (uVar1 & 0xf) * 4);
      iVar2 = iVar2 * 0x21 + uVar1 + 3 + param_3;
      uVar1 = (uint)*param_1;
    }
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  return param_3;
}

