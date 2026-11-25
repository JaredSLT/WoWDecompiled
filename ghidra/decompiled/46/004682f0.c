
void ObjectMgr_QueueLookedUpNode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  iVar4 = ObjectMgr_LookupGuidAndField34(param_1,param_2);
  iVar3 = DAT_00b41414;
  if (iVar4 != 0) {
    if (*(int *)(*(int *)(DAT_00b41414 + 0xa4) + 4 + iVar4) == 0) {
      piVar5 = (int *)(*(int *)(DAT_00b41414 + 0xa4) + iVar4);
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        uVar2 = piVar5[1];
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar6 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar6 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar6 = iVar1;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      iVar1 = *(int *)(iVar3 + 0xa8);
      *piVar5 = iVar1;
      piVar5[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar4;
      *(int **)(iVar3 + 0xa8) = piVar5;
    }
  }
  return;
}

