
void __thiscall CSimpleFontString_BindFontParent(int *param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  iVar2 = param_1[1];
  if (iVar2 != param_2) {
    if (iVar2 != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 0x70) + (int)param_1);
      piVar5 = (int *)(*(int *)(iVar2 + 0x70) + (int)param_1);
      if (iVar3 != 0) {
        uVar4 = piVar5[1];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar6 = (int *)((int)piVar5 + (uVar4 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar6 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar6 = iVar3;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
    }
    param_1[1] = param_2;
    if (param_2 != 0) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x70) + (int)param_1);
      piVar5 = (int *)(*(int *)(param_2 + 0x70) + (int)param_1);
      if (iVar2 != 0) {
        uVar4 = piVar5[1];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar6 = (int *)((int)piVar5 + (uVar4 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar6 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar6 = iVar2;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      iVar2 = *(int *)(param_2 + 0x74);
      *piVar5 = iVar2;
      piVar5[1] = *(int *)(iVar2 + 4);
      *(int **)(iVar2 + 4) = param_1;
      *(int **)(param_2 + 0x74) = piVar5;
      puVar1 = (uint *)(param_2 + 0x38);
      *puVar1 = *(uint *)(param_2 + 0x38) | 0x1f;
      (**(code **)(*param_1 + 4))(puVar1);
      *puVar1 = *puVar1 & 0xffffffe0;
    }
  }
  return;
}

