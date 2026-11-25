
void __thiscall LODIndexFix_WriteBands(int param_1,int param_2,short param_3,short param_4)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint local_8;
  
  uVar9 = param_2 * 4;
  *(int *)(param_1 + 0x30) = param_2;
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar10 = 0;
  if (uVar1 <= uVar9 && uVar9 - uVar1 != 0) {
    LODIndexFix_Grow(uVar9 - uVar1,1);
  }
  *(uint *)(param_1 + 0x38) = uVar9;
  sVar5 = 1;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      psVar4 = (short *)(*(int *)(param_1 + 0x3c) + uVar10 * 4);
      *psVar4 = sVar5;
      psVar4[1] = sVar5 + -1;
      uVar10 = uVar10 + 1;
      sVar5 = sVar5 + 2;
    } while (uVar10 < *(uint *)(param_1 + 0x30));
  }
  sVar5 = param_3 * 2 + -1;
  sVar7 = sVar5 + param_3 * -2 + 1;
  sVar8 = param_3 * 4;
  local_8 = 0;
  if ((*(uint *)(param_1 + 0x30) & 0xfffffffe) != 0) {
    sVar2 = (sVar8 + -1) - sVar5;
    iVar6 = uVar10 * 4;
    do {
      psVar4 = (short *)(*(int *)(param_1 + 0x3c) + iVar6);
      psVar4[1] = sVar7;
      *psVar4 = sVar5;
      psVar4 = (short *)(*(int *)(param_1 + 0x3c) + iVar6 + 4);
      *psVar4 = sVar2 + sVar5;
      psVar4[1] = sVar8;
      sVar3 = param_3 * 4;
      sVar7 = sVar7 + sVar3;
      sVar8 = sVar8 + sVar3;
      sVar5 = sVar5 + sVar3;
      uVar10 = uVar10 + 2;
      iVar6 = iVar6 + 8;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0x30) >> 1);
  }
  sVar8 = param_4 * param_3;
  sVar5 = sVar8 + 1;
  uVar9 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      psVar4 = (short *)(*(int *)(param_1 + 0x3c) + uVar10 * 4);
      uVar10 = uVar10 + 1;
      *psVar4 = sVar5;
      psVar4[1] = sVar8;
      uVar9 = uVar9 + 1;
      sVar5 = sVar5 + 2;
      sVar8 = sVar8 + 2;
    } while (uVar9 < *(uint *)(param_1 + 0x30));
  }
  sVar8 = param_4 * param_4 + -1;
  uVar9 = 0;
  sVar5 = param_4 * param_4 + -2;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar6 = uVar10 * 4;
    do {
      psVar4 = (short *)(*(int *)(param_1 + 0x3c) + iVar6);
      *psVar4 = sVar8;
      psVar4[1] = sVar5;
      sVar8 = sVar8 + param_3 * -2;
      uVar9 = uVar9 + 1;
      sVar5 = sVar8 + -1;
      iVar6 = iVar6 + 4;
    } while (uVar9 < *(uint *)(param_1 + 0x30));
  }
  return;
}

