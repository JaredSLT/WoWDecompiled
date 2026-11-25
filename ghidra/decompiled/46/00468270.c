
void ObjectMgr_UnlinkLookedUpField34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = ObjectMgr_LookupGuidAndField34(param_1,param_2);
  if ((iVar3 != 0) && (*(int *)(*(int *)(DAT_00b41414 + 0xa4) + 4 + iVar3) != 0)) {
    iVar1 = *(int *)(*(int *)(DAT_00b41414 + 0xa4) + iVar3);
    piVar4 = (int *)(*(int *)(DAT_00b41414 + 0xa4) + iVar3);
    if (iVar1 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar1;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  return;
}

