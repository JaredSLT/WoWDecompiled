
void __fastcall ObjectMgr_CopyWatchersToShadow(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined4 local_8;
  
  iVar2 = **(int **)(param_2 + 8);
  iVar1 = (*(int **)(param_2 + 8))[1];
  uVar8 = TheActivePlayerGetter();
  if ((iVar2 != (int)uVar8) || (local_8 = 1, iVar1 != (int)((ulonglong)uVar8 >> 0x20))) {
    local_8 = 0;
  }
  uVar5 = *(uint *)(param_1 + 8);
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    iVar2 = field_dynamic_offset(*(undefined4 *)(uVar5 + 0x24),local_8);
    uVar4 = *(uint *)(uVar5 + 0x24);
    puVar6 = (undefined4 *)(*(int *)(param_2 + 8) + *(int *)(uVar5 + 0x1c));
    puVar7 = (undefined4 *)(*(int *)(param_2 + 0xc) + iVar2);
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
  }
  return;
}

