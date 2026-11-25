
void CGxDevice_DeleteChildListObj(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      uVar2 = param_1[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
    while (((param_1[10] & 1U) == 0 && (param_1[10] != 0))) {
      CGxDevice_ChildOrPool_UnlinkNode();
    }
    CGxDevice_ChildOrPool_UnlinkNode();
    if (*param_1 != 0) {
      piVar3 = (int *)CGxPool_ChildList_LinkNeighbor(0xffffffff);
      *piVar3 = *param_1;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

