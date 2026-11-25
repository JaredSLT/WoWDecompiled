
void __thiscall PtrVec_PAX_HeapRemoveAt(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4) + *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(int *)(param_1 + 8) + -4 + iVar2 * 4);
  }
  iVar1 = *piVar3;
  uVar5 = iVar2 - 1;
  if (*(uint *)(param_1 + 4) < uVar5) {
    PtrVec_PAX_Reserve(uVar5 - *(uint *)(param_1 + 4),1);
  }
  *(uint *)(param_1 + 4) = uVar5;
  if (uVar5 != param_2) {
    if (param_2 < iVar2 - 2U) {
      while (param_2 <= iVar2 - 3U >> 1) {
        uVar5 = param_2 * 2 + 1;
        if ((uVar5 < iVar2 - 2U) &&
           (iVar4 = (*(code *)**(undefined4 **)
                                (*(int *)(*(int *)(param_1 + 8) + 4 + uVar5 * 4) +
                                *(int *)(param_1 + 0x10)))
                              (*(int *)(*(int *)(param_1 + 8) + uVar5 * 4) +
                               *(int *)(param_1 + 0x10)), iVar4 != 0)) {
          uVar5 = param_2 * 2 + 2;
        }
        iVar4 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x10) + iVar1))
                          (*(int *)(*(int *)(param_1 + 8) + uVar5 * 4) + *(int *)(param_1 + 0x10));
        if (iVar4 != 0) break;
        *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + uVar5 * 4);
        iVar4 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4) + *(int *)(param_1 + 0x10);
        *(uint *)(iVar4 + 8) = param_2;
        *(int *)(iVar4 + 4) = param_1;
        param_2 = uVar5;
      }
    }
    *(int *)(*(int *)(param_1 + 8) + param_2 * 4) = iVar1;
    iVar2 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4) + *(int *)(param_1 + 0x10);
    *(int *)(iVar2 + 4) = param_1;
    *(uint *)(iVar2 + 8) = param_2;
  }
  return;
}

