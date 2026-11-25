
int LCD_LocaleUsesCjkFont(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_00c0e080 >> 8);
  if ((DAT_00c0e080 != 1) && ((DAT_00c0e080 < 4 || (5 < DAT_00c0e080)))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

