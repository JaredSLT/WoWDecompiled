
void CGxDevice_ClampRectToFourTrunc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  CGxDevice_ReturnPtr1ec();
  iVar1 = TheTruncateItCalls();
  iVar2 = TheTruncateItCalls();
  iVar3 = TheTruncateItCalls();
  iVar4 = TheTruncateItCalls();
  iVar5 = param_1[3];
  if (iVar4 <= param_1[3]) {
    iVar5 = iVar4;
  }
  if (param_1[2] < iVar3) {
    iVar3 = param_1[2];
  }
  if (iVar2 < param_1[1]) {
    iVar2 = param_1[1];
  }
  iVar4 = *param_1;
  if (*param_1 <= iVar1) {
    iVar4 = iVar1;
  }
  *param_1 = iVar4;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar5;
  return;
}

