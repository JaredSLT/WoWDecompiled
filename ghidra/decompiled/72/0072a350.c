
int LCD_SlotIndexIsValid(void)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)DAT_00c0e080 >> 8);
  if ((-1 < DAT_00c0e080) && (DAT_00c0e080 < 4)) {
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}

