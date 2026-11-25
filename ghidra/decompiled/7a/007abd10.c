
void __thiscall CBaseManagedPtrVec_InsertByFloat18Desc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  for (; ((uVar4 & 1) == 0 && (uVar4 != 0)); uVar4 = *(uint *)(*(int *)(param_1 + 0x14) + uVar4 + 4)
      ) {
    if (*(float *)(uVar4 + 0x18) <= *(float *)(param_2 + 0x18)) {
      piVar5 = (int *)(*(int *)(param_1 + 0x14) + param_2);
      if (*(int *)(*(int *)(param_1 + 0x14) + param_2) != 0) {
        piVar3 = (int *)CBaseManagedPtrVec_ResolveLink(0xffffffff);
        *piVar3 = *piVar5;
        *(int *)(*piVar5 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
      }
      iVar1 = *(int *)(param_1 + 0x14);
      iVar2 = *(int *)(iVar1 + uVar4);
      *piVar5 = iVar2;
      piVar5[1] = *(int *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = param_2;
      *(int **)(iVar1 + uVar4) = piVar5;
      return;
    }
  }
  if (param_2 == 0) {
    piVar5 = (int *)(param_1 + 0x18);
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0x14) + param_2);
  }
  if (*piVar5 != 0) {
    piVar3 = (int *)CBaseManagedPtrVec_ResolveLink(0xffffffff);
    *piVar3 = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    *piVar5 = 0;
    piVar5[1] = 0;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *piVar5 = iVar1;
  piVar5[1] = *(int *)(iVar1 + 4);
  *(int *)(iVar1 + 4) = param_2;
  *(int **)(param_1 + 0x18) = piVar5;
  return;
}

