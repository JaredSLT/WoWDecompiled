
undefined4 CRT_IsRootUncNameW(short *param_1)

{
  uint uVar1;
  short *psVar2;
  short sVar3;
  
  uVar1 = CRT_wcslen(param_1);
  if (((4 < uVar1) && ((*param_1 == 0x5c || (*param_1 == 0x2f)))) &&
     ((param_1[1] == 0x5c || (param_1[1] == 0x2f)))) {
    psVar2 = param_1 + 3;
    sVar3 = param_1[3];
    while (((sVar3 != 0 && (sVar3 != 0x5c)) && (sVar3 != 0x2f))) {
      psVar2 = psVar2 + 1;
      sVar3 = *psVar2;
    }
    if ((*psVar2 != 0) && (psVar2 = psVar2 + 1, *psVar2 != 0)) {
      for (; (sVar3 = *psVar2, sVar3 != 0 && ((sVar3 != 0x5c && (sVar3 != 0x2f))));
          psVar2 = psVar2 + 1) {
      }
      if ((*psVar2 == 0) || (psVar2[1] == 0)) {
        return 1;
      }
    }
  }
  return 0;
}

