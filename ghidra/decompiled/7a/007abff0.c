
void __fastcall RecordArray_CopyType4Nine(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((((param_3 != (int *)0x0) && (param_1 != 0)) && (param_2 < *(uint *)(param_1 + 0xc))) &&
     ((piVar2 = *(int **)(*(int *)(param_1 + 0x10) + param_2 * 4), piVar2 != (int *)0x0 &&
      ((char)piVar2[3] == '\x04')))) {
    if ((*(byte *)((int)piVar2 + 0xd) & 4) != 0) {
      if ((*(byte *)((int)piVar2 + 0xd) & 2) != 0) {
        (**(code **)(*piVar2 + 8))();
        piVar2 = piVar2 + 7;
        for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_3 = *piVar2;
          piVar2 = piVar2 + 1;
          param_3 = param_3 + 1;
        }
        return;
      }
      (**(code **)(*piVar2 + 4))(0);
    }
    piVar2 = piVar2 + 7;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_3 = *piVar2;
      piVar2 = piVar2 + 1;
      param_3 = param_3 + 1;
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

