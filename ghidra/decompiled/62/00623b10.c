
char Unit_C_AnimFromFlagBit20(undefined4 param_1)

{
  char cVar1;
  
  switch(param_1) {
  case 0:
  case 1:
    cVar1 = Unit_C_CacheFlagBit20();
    return (-(cVar1 != '\0') & 6U) + 5;
  case 2:
  case 3:
  case 9:
    cVar1 = Unit_C_CacheFlagBit20();
    return (-(cVar1 != '\0') & 5U) + 7;
  default:
    return '\0';
  }
}

