
void __fastcall VirtualFrame_UnlinkSibling(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 4);
    if (piVar2 == param_1) {
      *(int *)(iVar1 + 4) = param_1[7];
      param_1[7] = 0;
      *param_1 = 0;
      return;
    }
    for (piVar3 = (int *)piVar2[7]; piVar3 != param_1; piVar3 = (int *)piVar3[7]) {
      piVar2 = piVar3;
    }
    piVar2[7] = param_1[7];
    param_1[7] = 0;
    *param_1 = 0;
  }
  return;
}

