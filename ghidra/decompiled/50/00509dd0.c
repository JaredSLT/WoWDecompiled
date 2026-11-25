
int Screen_TruncScaledExtentProduct(void)

{
  int iVar1;
  int iVar2;
  
  GetScreenWidth_MulByScaleX(0x3f800000);
  scaleY(0x3f800000);
  iVar1 = TheTruncateItCalls();
  iVar2 = TheTruncateItCalls();
  return (iVar2 + 1) * (iVar1 + 1);
}

