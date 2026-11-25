
void __fastcall Sha1_UpdateKeepBlockTail(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = param_3 - *(int *)(param_1 + 0xc);
  if (-1 < iVar5) {
    if (*(int *)(param_1 + 8) != 0) {
      Sha1_AbsorbLenAndFoldBlocks(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 8));
    }
    if (0 < iVar5) {
      Sha1_AbsorbLenAndFoldBlocks(param_2,iVar5);
    }
    uVar3 = *(uint *)(param_1 + 0xc);
    puVar4 = (undefined4 *)(iVar5 + (int)param_2);
    puVar6 = *(undefined4 **)(param_1 + 0x10);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
    return;
  }
  iVar5 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) + param_3;
  if (0 < iVar5) {
    Sha1_AbsorbLenAndFoldBlocks(*(undefined4 *)(param_1 + 0x10),iVar5);
    iVar1 = *(int *)(param_1 + 8) - iVar5;
    *(int *)(param_1 + 8) = iVar1;
    Crt_Memmove_Alt(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x10) + iVar5,iVar1);
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8));
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  return;
}

