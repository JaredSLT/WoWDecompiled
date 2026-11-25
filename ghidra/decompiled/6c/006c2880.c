
void __fastcall CMap_LinkGridCellRecord(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  
  iVar10 = param_3 * 0x10 + param_2;
  iVar5 = iVar10 * 0x10;
  puVar1 = (uint *)(*(int *)(param_1 + 0x680) + 8 + iVar5);
  uVar2 = *puVar1;
  *puVar1 = uVar2 | 1;
  iVar6 = Alloc_Stride50Grid_RelinkHead();
  iVar7 = MapObj_AllocNodeInc0eLink1c();
  *(int *)(iVar7 + 8) = param_1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x26c) + iVar7);
  piVar9 = (int *)(*(int *)(param_1 + 0x26c) + iVar7);
  if (iVar3 != 0) {
    uVar4 = piVar9[1];
    if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
      piVar8 = (int *)((int)piVar9 + (uVar4 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar8 = (int *)(uVar4 & 0xfffffffe);
    }
    *piVar8 = *piVar9;
    *(int *)(*piVar9 + 4) = piVar9[1];
    *piVar9 = 0;
    piVar9[1] = 0;
  }
  iVar3 = *(int *)(param_1 + 0x270);
  *piVar9 = iVar3;
  piVar9[1] = *(int *)(iVar3 + 4);
  *(int *)(iVar3 + 4) = iVar7;
  *(int **)(param_1 + 0x270) = piVar9;
  *(int *)(iVar6 + 0x7c) = param_2;
  *(int *)(iVar6 + 0x80) = param_3;
  *(undefined2 *)(iVar6 + 0xc) = 0;
  *(int *)(iVar6 + 0xb4) = iVar10;
  *(int *)(iVar6 + 0x8c) = *(int *)(param_1 + 0x90) + param_2;
  *(int *)(iVar6 + 0x90) = *(int *)(param_1 + 0x94) + param_3;
  *(int *)(iVar6 + 0x84) = (*(int *)(param_1 + 0x90) + param_2) * 8;
  *(int *)(iVar6 + 0x88) = (*(int *)(param_1 + 0x94) + param_3) * 8;
  CMapObj_PushLayerCopyFieldsMaybeFirstTex_2(*(int *)(*(int *)(param_1 + 0x680) + iVar5) + *(int *)(param_1 + 0x678),
               (uVar2 & 1) == 0);
  return;
}

