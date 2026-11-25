
/* re-device.md: introduced as the function */

undefined4 __thiscall Tga_DecodeImageType(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[1] != 0) {
    SErr_SetCachedError(0x57);
    return 1;
  }
  if (*param_1 != 0) {
    param_1[0xf] = ((int)(*(byte *)(param_1 + 6) + 7) >> 3) * (uint)*(ushort *)((int)param_1 + 0x16)
                   * (uint)*(ushort *)(param_1 + 5);
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0:
      SErr_SetCachedError(0xf7200078);
      return 0;
    case 1:
    case 9:
      uVar2 = Tga_ReadColormapImage(param_2);
      return uVar2;
    case 2:
      iVar1 = Tga_ColorBitsAre24();
      if (iVar1 != 0) {
        uVar2 = Tga_ReadRaw(param_2);
        return uVar2;
      }
      break;
    case 3:
    case 0xb:
      SErr_SetCachedError(0xf720007a);
      return 0;
    default:
      SErr_SetCachedError(0xf720007b);
      break;
    case 10:
      iVar1 = Tga_ColorBitsAre24();
      if (iVar1 != 0) {
        uVar2 = Tga_ReadRle(param_2);
        return uVar2;
      }
    }
    return 0;
  }
  SErr_SetCachedError(0xf720007e);
  return 0;
}

