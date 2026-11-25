
undefined4 __fastcall AppendSixDwords_Cap8_OrErr31(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return 0x22;
  }
  if (param_2 == (int *)0x0) {
    return 6;
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2 + *piVar2 * 6 + 2;
    if (7 < *piVar2) {
      return 0x31;
    }
    piVar4 = piVar1;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *param_2;
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
    }
    piVar1[5] = piVar2[1];
    *piVar2 = *piVar2 + 1;
    piVar2[1] = piVar2[1] + (piVar1[1] + 7U & 0xfffffff8);
  }
  return 0;
}

