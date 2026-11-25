
void __fastcall IRect_StoreOverlap(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_3;
  piVar1 = param_3 + 3;
  param_3 = (int *)param_2[3];
  if (*piVar1 <= param_2[3]) {
    param_3 = (int *)*piVar1;
  }
  iVar5 = param_2[2];
  if (piVar2[2] <= param_2[2]) {
    iVar5 = piVar2[2];
  }
  iVar3 = piVar2[1];
  if (piVar2[1] < param_2[1]) {
    iVar3 = param_2[1];
  }
  iVar4 = *param_2;
  if (*param_2 <= *piVar2) {
    iVar4 = *piVar2;
  }
  param_1[1] = iVar3;
  param_1[2] = iVar5;
  *param_1 = iVar4;
  param_1[3] = (int)param_3;
  return;
}

