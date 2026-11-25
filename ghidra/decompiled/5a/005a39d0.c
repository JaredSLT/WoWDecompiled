
undefined4 __thiscall Tga_ReadColormapImage(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 9) == '\0') {
    SErr_SetCachedError(0xf7200084);
    return 0;
  }
  if (*(byte *)(param_1 + 10) < 9) {
    uVar1 = Tga_ReadRaw(0);
  }
  else {
    uVar1 = Tga_ReadRle(0);
  }
  if ((*(char *)(param_1 + 9) != '\0') && ((param_2 & 2) != 0)) {
    Tga_ExpandPalette(param_2);
  }
  return uVar1;
}

