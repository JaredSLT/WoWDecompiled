
int __fastcall CountHalvesUntilBothUnit(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 1;
  while ((1 < param_1 || (1 < param_2))) {
    param_1 = param_1 >> 1;
    iVar1 = iVar1 + 1;
    if (param_1 == 0) {
      param_1 = 1;
    }
    param_2 = param_2 >> 1;
    if (param_2 == 0) {
      param_2 = 1;
    }
  }
  return iVar1;
}

