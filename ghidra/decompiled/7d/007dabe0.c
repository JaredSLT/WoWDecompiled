
void __fastcall Raster_SetHighPrecision(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *param_1 = 6;
    param_1[5] = 0x20;
    param_1[6] = 2;
  }
  else {
    *param_1 = 10;
    param_1[5] = 0x80;
    param_1[6] = 0x18;
  }
  iVar1 = 1 << ((byte)*param_1 & 0x1f);
  param_1[4] = *param_1 + -6;
  param_1[1] = iVar1;
  param_1[3] = -iVar1;
  param_1[2] = iVar1 / 2;
  return;
}

