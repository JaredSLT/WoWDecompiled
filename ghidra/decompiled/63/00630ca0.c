
void __fastcall Movement_DeleteSplineNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    piVar1 = (int *)(param_1 + 100);
    if (*(int *)(param_1 + 100) != 0) {
      piVar2 = (int *)Movement_ResolveSplineNodeLink(0xffffffff);
      *piVar2 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x68);
      *piVar1 = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
    SMem3_FreeField8TagM();
    uVar3 = 0;
    if (*(int *)(param_1 + 0x38) != 0) {
      do {
        TrivialScalarDeletingDtor(0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x38));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3c),s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
    }
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

