
void __fastcall InsertionSortIndicesByUintKeys(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 != param_4) {
    iVar5 = param_4;
    if (3 < param_4 - param_3) {
      for (iVar6 = param_4 + -4; param_3 <= iVar6; iVar6 = iVar6 + -1) {
        iVar1 = *(int *)(param_1 + iVar6 * 4);
        uVar2 = *(uint *)(param_2 + iVar1 * 4);
        iVar4 = iVar6;
        while ((iVar4 = iVar4 + 4, iVar4 <= param_4 &&
               (iVar3 = *(int *)(param_1 + iVar4 * 4), *(uint *)(param_2 + iVar3 * 4) < uVar2))) {
          *(int *)(param_1 + -0x10 + iVar4 * 4) = iVar3;
        }
        *(int *)(param_1 + -0x10 + iVar4 * 4) = iVar1;
      }
    }
    while (iVar6 = iVar5 + -1, param_3 <= iVar6) {
      iVar1 = *(int *)(param_1 + iVar6 * 4);
      uVar2 = *(uint *)(param_2 + iVar1 * 4);
      while ((iVar5 <= param_4 &&
             (iVar4 = *(int *)(param_1 + iVar5 * 4), *(uint *)(param_2 + iVar4 * 4) < uVar2))) {
        *(int *)(param_1 + -4 + iVar5 * 4) = iVar4;
        iVar5 = iVar5 + 1;
      }
      *(int *)(param_1 + -4 + iVar5 * 4) = iVar1;
      iVar5 = iVar6;
    }
  }
  return;
}

