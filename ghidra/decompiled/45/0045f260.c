
int * __thiscall FileNameBufferIndex_STRINGENTRY_ClearBucket(int *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = param_1 + 1;
  while ((uVar2 = param_1[2], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar3 = *(int *)(*param_1 + uVar2);
    piVar4 = (int *)(*param_1 + uVar2);
    if (iVar3 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[2];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar1 + 4) = param_1[2];
    *piVar1 = 0;
    param_1[2] = 0;
  }
  if (((param_2 & 1) != 0) && (param_1 != (int *)0x0)) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

