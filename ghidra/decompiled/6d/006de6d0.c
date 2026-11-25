
void SKILLLINEREC_DataAllocAndLink(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = CDataAllocator_Alloc(1,s___AUSKILLLINEREC___0086f8f8,0xfffffffe);
  if (iVar2 == 0) {
    piVar3 = param_1 + 1;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined1 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 0x15) = 0;
    *(undefined2 *)(iVar2 + 0x16) = 0;
    piVar3 = (int *)(*param_1 + iVar2);
  }
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar5 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar5;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar4 = param_1 + 1;
  *piVar3 = (int)piVar4;
  piVar3[1] = param_1[2];
  uVar1 = param_1[2];
  iVar5 = *param_1;
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar5 < 0) {
      iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    *(int **)(uVar1 + iVar5) = piVar3;
    param_1[2] = iVar2;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar3;
  param_1[2] = iVar2;
  return;
}

