
void __thiscall VBBList_RelinkNode_StoreWH(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = (int *)VBBList_AcquireBlock();
  piVar5 = piVar1;
  if (piVar1 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x14);
  }
  if (*piVar5 != 0) {
    piVar2 = (int *)VBBList_FreeBlocks_PrevLink(0xffffffff);
    *piVar2 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar4 = param_2;
  if (param_2 == 0) {
    iVar4 = param_1 + 0x14;
  }
  *piVar5 = iVar4;
  piVar5[1] = *(int *)(iVar4 + 4);
  puVar3 = (undefined4 *)VBBList_FreeBlocks_PrevLink(*(undefined4 *)(param_1 + 0x10));
  *puVar3 = piVar5;
  *(int **)(iVar4 + 4) = piVar1;
  iVar4 = (param_5 + 1) * param_4;
  Dims_StoreAreaThenWHProduct(1,*(int *)(param_2 + 0x10) - iVar4,*(int *)(param_2 + 0xc) + iVar4);
  Dims_StoreAreaThenWHProduct(param_4,param_5 + 1,*(undefined4 *)(param_2 + 0xc));
  *(int **)(param_2 + 0x18) = param_3;
  *param_3 = param_2;
  Code_8b411856();
  return;
}

