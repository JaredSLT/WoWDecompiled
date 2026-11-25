
void GxResourcePtr_UnlinkDelete(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  piVar4 = (int *)(iVar1 + 8);
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar1 + 0xc);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0xc);
    *piVar4 = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8);
    piVar4 = (int *)(iVar1 + 8);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar1 + 0xc);
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar5 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar5 = iVar2;
      *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0xc);
      *piVar4 = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  *param_1 = 0;
  return;
}

