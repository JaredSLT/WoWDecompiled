
void __thiscall OsNet_LOOPCONN_RecycleOrDelete(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2[6] != 0x5b4) {
    piVar2 = param_2 + 2;
    if (param_2[2] != 0) {
      piVar3 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
      *piVar3 = *piVar2;
      *(int *)(*piVar2 + 4) = param_2[3];
      *piVar2 = 0;
      param_2[3] = 0;
    }
    if (*param_2 != 0) {
      piVar2 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
      *piVar2 = *param_2;
      *(int *)(*param_2 + 4) = param_2[1];
      *param_2 = 0;
      param_2[1] = 0;
    }
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x38) + (int)param_2);
  piVar2 = (int *)(*(int *)(param_1 + 0x38) + (int)param_2);
  if (iVar4 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  piVar3 = (int *)(param_1 + 0x3c);
  *piVar2 = (int)piVar3;
  piVar2[1] = *(int *)(param_1 + 0x40);
  uVar1 = *(uint *)(param_1 + 0x40);
  iVar4 = *(int *)(param_1 + 0x38);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar4 < 0) {
      iVar4 = (int)piVar3 - *(int *)(*piVar3 + 4);
    }
    *(int **)(uVar1 + iVar4) = piVar2;
    *(int **)(param_1 + 0x40) = param_2;
    return;
  }
  *(int **)(uVar1 & 0xfffffffe) = piVar2;
  *(int **)(param_1 + 0x40) = param_2;
  return;
}

