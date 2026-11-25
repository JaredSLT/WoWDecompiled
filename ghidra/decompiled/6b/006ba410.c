
void __thiscall VBBList_MergeTwoIntoParentArea(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_c;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar5 = *(int **)(*(int *)*param_2 + 4);
    if (((((uint)piVar5 & 1) != 0) || (piVar5 == (int *)0x0)) ||
       ((piVar5 != (int *)0x0 && (piVar5[6] != 0)))) {
      piVar5 = (int *)0x0;
    }
    piVar6 = (int *)param_2[1];
    if (((((uint)piVar6 & 1) != 0) || (piVar6 == (int *)0x0)) ||
       ((piVar6 != (int *)0x0 && (piVar6[6] != 0)))) {
      piVar6 = (int *)0x0;
    }
    local_c = param_2[3];
    iVar3 = param_2[4];
    if (piVar5 != (int *)0x0) {
      local_c = piVar5[3];
      iVar1 = *piVar5;
      iVar3 = iVar3 + piVar5[4];
      if (iVar1 != 0) {
        uVar2 = piVar5[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar4 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar4 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar4 = iVar1;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      if (*piVar5 != 0) {
        piVar4 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
        *piVar4 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 8);
      *piVar5 = iVar1;
      piVar5[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar5;
      *(int **)(param_1 + 8) = piVar5;
    }
    if (piVar6 != (int *)0x0) {
      iVar1 = *piVar6;
      iVar3 = iVar3 + piVar6[4];
      if (iVar1 != 0) {
        uVar2 = piVar6[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar5 = (int *)((int)piVar6 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar5 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar5 = iVar1;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      if (*piVar6 != 0) {
        piVar5 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
        *piVar5 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 8);
      *piVar6 = iVar1;
      piVar6[1] = *(int *)(iVar1 + 4);
      *(int **)(iVar1 + 4) = piVar6;
      *(int **)(param_1 + 8) = piVar6;
    }
    Dims_StoreAreaThenWHProduct(iVar3,1,local_c);
    *(undefined4 *)param_2[6] = 0;
    param_2[6] = 0;
    param_2[2] = 0;
    Code_8b411856();
  }
  return;
}

