
short * CRT_wcspbrk(short *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  short sVar3;
  
  sVar3 = *param_1;
  if (sVar3 != 0) {
    sVar1 = *param_2;
    psVar2 = param_2;
    do {
      while (sVar1 != 0) {
        if (sVar1 == sVar3) {
          return param_1;
        }
        sVar1 = psVar2[1];
        psVar2 = psVar2 + 1;
      }
      param_1 = param_1 + 1;
      sVar3 = *param_1;
      sVar1 = *param_2;
      psVar2 = param_2;
    } while (sVar3 != 0);
  }
  return (short *)0x0;
}

