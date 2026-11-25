
int SpellBook_Step(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)(DAT_00c0d788 + iVar1 * 4);
  }
  iVar1 = *param_2;
  if ((iVar1 < 0) || (DAT_00c0d78c < iVar1)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = *(int **)(DAT_00c0d788 + iVar1 * 4);
  }
  if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
    iVar1 = piVar3[0xa6];
    if ((iVar1 < 0) && (piVar4[0xa6] < 0)) {
      return (uint)(*piVar4 <= *piVar3) * 2 + -1;
    }
    if (iVar1 == -1) {
      return 1;
    }
    iVar2 = piVar4[0xa6];
    if (iVar2 == -1) {
      return -1;
    }
    if (iVar1 != iVar2) {
      return (uint)(iVar2 <= iVar1) * 2 + -1;
    }
  }
  return 0;
}

