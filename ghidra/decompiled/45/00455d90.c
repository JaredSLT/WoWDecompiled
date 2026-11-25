
uint __fastcall ReturnMaxAbsSpanOfThreeInts(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_3 - param_2;
  uVar1 = param_1 - param_2;
  if ((int)(uVar2 ^ uVar1) < 0) {
    uVar1 = param_3 - param_1;
  }
  else if ((int)(param_1 - param_3 ^ uVar1) < 0) {
    if (0 < (int)uVar2) {
      return uVar2;
    }
    return -uVar2;
  }
  if ((int)uVar1 < 1) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

