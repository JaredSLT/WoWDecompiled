
int * __fastcall Stream_ReadLe32OrErr55(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *local_8;
  
  local_8 = param_1;
  piVar1 = (int *)0x0;
  *param_2 = 0;
  if ((uint)param_1[1] <= param_1[2] + 3U) {
LAB_007cf82f:
    *param_2 = 0x55;
    return (int *)0x0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    ppiVar3 = (int **)(*param_1 + param_1[2]);
    if (ppiVar3 == (int **)0x0) goto LAB_007cf81f;
  }
  else {
    iVar2 = (*(code *)param_1[5])(&local_8,4);
    if (iVar2 != 4) goto LAB_007cf82f;
    ppiVar3 = &local_8;
  }
  piVar1 = *ppiVar3;
LAB_007cf81f:
  param_1[2] = param_1[2] + 4;
  return piVar1;
}

