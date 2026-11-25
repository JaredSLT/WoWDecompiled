
void __fastcall M2_BindSpansStoreFlag1d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  M2_BindMOHDThroughMCVPSpans();
  ClearStride40Fields_38_3c_Count_1dc();
  *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(*(int *)(param_1 + 0x120) + 0x1c);
  iVar1 = *(int *)(param_1 + 0x168);
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x120) + 0x24);
  puVar6 = (undefined4 *)(param_1 + 0x1a0);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar5 = 0;
  *(int *)(param_1 + 0x1f0) = iVar1;
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)(param_1 + 500);
    do {
      uVar2 = MapObjGroup_AllocZeroAabbStoreVtable();
      *puVar4 = uVar2;
      uVar5 = uVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x168));
  }
  *(undefined1 *)(param_1 + 0x1d4) = 1;
  return;
}

