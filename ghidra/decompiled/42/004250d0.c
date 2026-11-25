
void __thiscall ExplicitList_SpliceIfSameVptr(int *param_1,int *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (((param_2 == (int *)0x0) || (param_2 == param_1)) || (iVar7 = *param_1, *param_2 != iVar7)) {
    SErr_SetCachedError(0x57);
    return;
  }
  piVar4 = param_2 + 1;
  if ((int *)param_2[1] != piVar4) {
    if (param_4 == 0) {
      param_1 = param_1 + 1;
    }
    else {
      param_1 = (int *)(iVar7 + param_4);
    }
    if (param_3 != 1) {
      iVar7 = *param_1;
      uVar1 = *(undefined4 *)(iVar7 + 4);
      *(int *)(iVar7 + 4) = param_2[2];
      *param_1 = *piVar4;
      iVar6 = *param_2;
      uVar2 = param_2[2];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        if (iVar6 < 0) {
          iVar6 = (int)piVar4 - *(int *)(*piVar4 + 4);
        }
        *(int *)(uVar2 + iVar6) = iVar7;
        *(undefined4 *)(*piVar4 + 4) = uVar1;
        *piVar4 = (int)piVar4;
        param_2[2] = (uint)piVar4 | 1;
        return;
      }
      *(int *)(uVar2 & 0xfffffffe) = iVar7;
      *(undefined4 *)(*piVar4 + 4) = uVar1;
      *piVar4 = (int)piVar4;
      param_2[2] = (uint)piVar4 | 1;
      return;
    }
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      if (iVar7 < 0) {
        iVar7 = (int)param_1 - *(int *)(*param_1 + 4);
      }
      puVar5 = (undefined4 *)(uVar2 + iVar7);
    }
    else {
      puVar5 = (undefined4 *)(uVar2 & 0xfffffffe);
    }
    *puVar5 = (int *)param_2[1];
    param_1[1] = param_2[2];
    iVar7 = *param_2;
    uVar3 = param_2[2];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      if (iVar7 < 0) {
        iVar7 = (int)piVar4 - *(int *)(*piVar4 + 4);
      }
      puVar5 = (undefined4 *)(uVar3 + iVar7);
    }
    else {
      puVar5 = (undefined4 *)(uVar3 & 0xfffffffe);
    }
    *puVar5 = param_1;
    *(uint *)(*piVar4 + 4) = uVar2;
    *piVar4 = (int)piVar4;
    param_2[2] = (uint)piVar4 | 1;
  }
  return;
}

