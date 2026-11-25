
undefined4 Expat_StringPool_Grow(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  
  piVar1 = param_1;
  piVar4 = (int *)param_1[1];
  if (piVar4 != (int *)0x0) {
    if (param_1[4] == 0) {
      *param_1 = (int)piVar4;
      param_1[1] = *piVar4;
      *(undefined4 *)*param_1 = 0;
      iVar2 = *param_1 + 8;
      param_1[4] = iVar2;
      iVar8 = *(int *)(*param_1 + 4);
      param_1[3] = iVar2;
      param_1[2] = iVar8 + iVar2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    if (param_1[2] - param_1[4] < piVar4[1]) {
      iVar2 = *piVar4;
      *piVar4 = *param_1;
      iVar8 = param_1[1];
      param_1[1] = iVar2;
      uVar5 = param_1[2] - param_1[4];
      *param_1 = iVar8;
      puVar7 = (undefined4 *)param_1[4];
      puVar10 = (undefined4 *)(iVar8 + 8);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      iVar2 = *param_1;
      param_1[3] = param_1[3] + (iVar2 - param_1[4]) + 8;
      param_1[4] = iVar2 + 8;
      param_1[2] = *(int *)(iVar2 + 4) + iVar2 + 8;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (param_1[4] == iVar2 + 8)) {
    iVar8 = (param_1[2] - param_1[4]) * 2;
    iVar2 = (**(code **)(param_1[5] + 4))(iVar2,iVar8 + 8);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = iVar8;
      iVar2 = param_1[4];
      iVar3 = *param_1 + 8;
      param_1[4] = iVar3;
      iVar3 = iVar3 + iVar8;
      param_1[2] = iVar3;
      param_1[3] = param_1[3] + (*param_1 - iVar2) + 8;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    return 0;
  }
  if (param_1[2] - param_1[4] < 0x400) {
    param_1 = (int *)0x400;
  }
  else {
    param_1 = (int *)((param_1[2] - param_1[4]) * 2);
  }
  piVar4 = (int *)(**(code **)piVar1[5])((int)param_1 + 8);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = (int)param_1;
    *piVar4 = *piVar1;
    piVar9 = (int *)piVar1[4];
    *piVar1 = (int)piVar4;
    if ((int *)piVar1[3] != piVar9) {
      uVar5 = piVar1[3] - (int)piVar9;
      piVar11 = piVar4 + 2;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *piVar11 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar11 = piVar11 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)piVar11 = (char)*piVar9;
        piVar9 = (int *)((int)piVar9 + 1);
        piVar11 = (int *)((int)piVar11 + 1);
      }
    }
    piVar1[3] = (int)piVar4 + piVar1[3] + (8 - piVar1[4]);
    iVar2 = (int)piVar4 + (int)param_1 + 8;
    piVar1[2] = iVar2;
    piVar1[4] = (int)(piVar4 + 2);
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return 0;
}

