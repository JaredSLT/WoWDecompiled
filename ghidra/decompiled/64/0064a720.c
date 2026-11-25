
int SStr_LenWide(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    return (int)psVar2 - (int)param_1 >> 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

