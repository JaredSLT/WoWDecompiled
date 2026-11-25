
void __fastcall Gray_SplitCubic(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_1[0xc] = param_1[6];
  iVar3 = (*param_1 + param_1[2]) / 2;
  iVar2 = (param_1[4] + param_1[2]) / 2;
  param_1[2] = iVar3;
  iVar4 = (param_1[4] + param_1[6]) / 2;
  iVar1 = (iVar4 + iVar2) / 2;
  param_1[8] = iVar1;
  iVar2 = (iVar3 + iVar2) / 2;
  param_1[6] = (iVar1 + iVar2) / 2;
  param_1[4] = iVar2;
  param_1[10] = iVar4;
  param_1[0xd] = param_1[7];
  iVar3 = (param_1[1] + param_1[3]) / 2;
  iVar2 = (param_1[5] + param_1[3]) / 2;
  iVar4 = (param_1[5] + param_1[7]) / 2;
  param_1[3] = iVar3;
  iVar1 = (iVar4 + iVar2) / 2;
  iVar2 = (iVar3 + iVar2) / 2;
  param_1[9] = iVar1;
  param_1[0xb] = iVar4;
  param_1[5] = iVar2;
  param_1[7] = (iVar1 + iVar2) / 2;
  return;
}

