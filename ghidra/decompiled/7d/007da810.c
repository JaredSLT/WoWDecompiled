
uint __fastcall Select_subobj_cases_A0_104_16c(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return param_1 + 0xa0;
  case 1:
    return param_1 + 0x104;
  case 2:
    return param_1 + 0x16cU & (*(short *)(param_1 + 0x16cU) == -1) - 1;
  case 3:
    return param_1 + 0xd8;
  case 4:
    if (*(char *)(param_1 + 0x128) != '\0') {
      return param_1 + 300;
    }
    break;
  case 5:
    return param_1 + 0x1d0;
  case 6:
    return -(uint)(*(int *)(param_1 + 0x228) != 0) & param_1 + 0x228U;
  }
  return 0;
}

