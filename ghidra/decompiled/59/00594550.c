
void CGxDevice_FreeTrackedNode(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      CGxDevice_FreeTrackedNode_UnlinkClear(iVar1);
    }
    piVar2 = (int *)*param_1;
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      uVar3 = piVar2[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    piVar2 = (int *)*param_1;
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        uVar3 = piVar2[1];
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar4 = (int *)((int)piVar2 + (uVar3 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar4 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar4 = iVar1;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      SMem3_FreeLockedAlways1(piVar2,s_delete_0082e1f8,0xffffffff,0);
    }
    *param_1 = 0;
  }
  return;
}

