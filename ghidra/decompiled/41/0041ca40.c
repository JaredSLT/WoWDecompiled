
void __thiscall PrefetchNode_SpliceExistingOrGrow(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 0x24) == -1) {
    *(undefined4 *)(param_1 + 0x24) = 3;
    TSExplicitList_PrefetchNode_SetCount(4);
    iVar5 = 0;
    local_8 = 0;
    do {
      puVar7 = (undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5);
      if (*(int *)(*(int *)(param_1 + 0x1c) + iVar5) != 4) {
        while ((uVar6 = puVar7[2], (uVar6 & 1) == 0 && (uVar6 != 0))) {
          TSExplicitList_PrefetchNode_NodeOrSentinel(uVar6);
          TSExplicitList_PrefetchNode_Unlink();
        }
        *puVar7 = 4;
        PrefetchNode_RetargetSelfLinkOdd();
      }
      local_8 = local_8 + 1;
      iVar5 = iVar5 + 0xc;
    } while (local_8 <= *(uint *)(param_1 + 0x24));
  }
  uVar6 = *(uint *)(param_1 + 0x24) & param_3;
  if (*(uint *)(param_1 + 0x24) < 0x1fff) {
    if (*(uint *)(param_1 + 0x10) < 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 3;
    }
    uVar2 = *(uint *)(uVar6 * 0xc + *(int *)(param_1 + 0x1c) + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) goto LAB_0041cb32;
      uVar4 = *(int *)(param_1 + 0x10) + 1;
      *(uint *)(param_1 + 0x10) = uVar4;
      if (0xd < uVar4) break;
      iVar5 = TSExplicitList_PrefetchNode_NodeOrSentinel(uVar2);
      uVar2 = *(uint *)(iVar5 + 4);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    TSExplicitList_PrefetchNode_ResizeToCount(*(int *)(param_1 + 0x24) * 2 + 2);
    uVar6 = param_3 & *(uint *)(param_1 + 0x24);
  }
LAB_0041cb32:
  piVar1 = (int *)(*(int *)(param_1 + 0x1c) + uVar6 * 0xc);
  if (param_2 == 0) {
    piVar8 = piVar1 + 1;
  }
  else {
    piVar8 = (int *)(*piVar1 + param_2);
  }
  if (*piVar8 != 0) {
    piVar3 = (int *)PrefetchNode_LinkPlusOffset(0xffffffff);
    *piVar3 = *piVar8;
    *(int *)(*piVar8 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
  }
  iVar5 = piVar1[1];
  *piVar8 = iVar5;
  piVar8[1] = *(int *)(iVar5 + 4);
  *(int *)(iVar5 + 4) = param_2;
  piVar1[1] = (int)piVar8;
  TSExplicitList_PrefetchNode_SpliceNode(param_2,2,0);
  return;
}

