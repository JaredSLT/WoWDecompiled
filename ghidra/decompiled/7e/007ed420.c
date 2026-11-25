
void SetCursorSpanToBasePlusCountTimes4(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  param_1[1] = iVar1 + param_2[1] * 4;
  return;
}

