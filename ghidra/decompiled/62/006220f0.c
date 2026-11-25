
uint __thiscall ClampDiff_ThisMinusArg_To4(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1 - param_2;
  if (4 < uVar1) {
    uVar1 = 4;
  }
  return uVar1;
}

