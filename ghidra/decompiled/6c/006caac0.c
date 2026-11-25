
bool GxShader_ReturnField2cNonZero(void)

{
  int iVar1;
  
  iVar1 = GxShader_ReadField2c();
  return iVar1 != 0;
}

