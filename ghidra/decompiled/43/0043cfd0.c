
void __thiscall OsNet_LOOPCONN_AppendTakeBuffer(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  uVar7 = *(uint *)(**(int **)(param_1 + 0x78) + 4);
  if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
    uVar6 = *(uint *)(uVar7 + 0x14);
    if (uVar6 < *(uint *)(uVar7 + 0x18)) {
      uVar8 = *(uint *)(uVar7 + 0x18) - uVar6;
      if (param_3 < uVar8) {
        uVar8 = param_3;
      }
      puVar10 = param_2;
      puVar11 = (undefined4 *)(uVar6 + 0x1c + uVar7);
      for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      *(uint *)(uVar7 + 0x14) = *(int *)(uVar7 + 0x14) + uVar8;
      param_2 = (undefined4 *)((int)param_2 + uVar8);
      param_3 = param_3 - uVar8;
    }
  }
  if (param_3 != 0) {
    iVar3 = OsNet_LOOPCONN_TakeBuffer(param_3);
    *(uint *)(iVar3 + 0x14) = param_3;
    *(int *)(iVar3 + 0x10) = param_1;
    puVar10 = (undefined4 *)(iVar3 + 0x1c);
    for (uVar7 = param_3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *param_2;
      param_2 = param_2 + 1;
      puVar10 = puVar10 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x74) + iVar3);
    piVar4 = (int *)(*(int *)(param_1 + 0x74) + iVar3);
    if (iVar1 != 0) {
      uVar7 = piVar4[1];
      if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
        piVar9 = (int *)((int)piVar4 + (uVar7 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar9 = (int *)(uVar7 & 0xfffffffe);
      }
      *piVar9 = iVar1;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar1 = *(int *)(param_1 + 0x78);
    *piVar4 = iVar1;
    piVar4[1] = *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar3;
    *(int **)(param_1 + 0x78) = piVar4;
    iVar1 = *(int *)(param_1 + 0x60);
    piVar4 = (int *)(*(int *)(iVar1 + 0x44) + iVar3);
    if (*(int *)(*(int *)(iVar1 + 0x44) + iVar3) != 0) {
      piVar9 = (int *)OsNet_FreeNETCONN_PrevLink(0xffffffff);
      *piVar9 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
    iVar2 = *(int *)(iVar1 + 0x48);
    *piVar4 = iVar2;
    piVar4[1] = *(int *)(iVar2 + 4);
    *(int *)(iVar2 + 4) = iVar3;
    *(int **)(iVar1 + 0x48) = piVar4;
  }
  return;
}

