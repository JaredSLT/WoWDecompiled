
undefined4 __thiscall CMapDoodadDef_RehashIfDepthOver13(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *local_18;
  uint local_14;
  uint local_c;
  int local_8;
  
  if (*(uint *)(param_1 + 0x24) < 0x1fff) {
    if (*(uint *)(param_1 + 0x10) < 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 3;
    }
    uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + param_2 * 0xc);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0));
        uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 0xc) + uVar3 + 4)) {
      uVar4 = *(int *)(param_1 + 0x10) + 1;
      *(uint *)(param_1 + 0x10) = uVar4;
      if (0xd < uVar4) {
        uVar4 = *(int *)(param_1 + 0x24) + 1;
        uVar3 = uVar4 * 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
        ZeroHead_SelfLinkOr1();
        SentinelLink_SelfOr1_ForB8Pools();
        TSExplicitList_CMapDoodadDef_UnlinkChain();
        SentinelLink_SelfOr1_ForB8Pools();
        local_c = 0;
        if (uVar4 != 0) {
          local_8 = 0;
          do {
            while ((uVar1 = *(uint *)(local_8 + 8 + *(int *)(param_1 + 0x1c)), (uVar1 & 1) == 0 &&
                   (uVar1 != 0))) {
              piVar2 = (int *)TSExplicitList_CMapDoodadDef_ResolveLink(uVar1);
              if (*piVar2 != 0) {
                CMapDoodadDef_UnlinkNodeIfLinked();
              }
              *piVar2 = (int)local_18;
              piVar2[1] = local_18[1];
              local_18[1] = uVar1;
              local_18 = piVar2;
            }
            local_c = local_c + 1;
            local_8 = local_8 + 0xc;
          } while (local_c < uVar4);
        }
        uVar4 = *(uint *)(param_1 + 0x18);
        if (uVar4 < uVar3) {
          TSExplicitList_CMapDoodadDef_Grow(uVar3 - uVar4,1);
          local_c = *(uint *)(param_1 + 0x18);
          if (local_c < uVar3) {
            iVar5 = local_c * 0xc;
            local_c = uVar3 - local_c;
            do {
              if (*(int *)(param_1 + 0x1c) + iVar5 != 0) {
                InitSentinel_DdddSelfLink();
              }
              iVar5 = iVar5 + 0xc;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
        }
        else {
          local_c = uVar3;
          if (uVar3 < uVar4) {
            do {
              CMapDoodadDef_NodeUnlinkDeletingDtor(0);
              local_c = local_c + 1;
            } while (local_c < *(uint *)(param_1 + 0x18));
          }
        }
        *(uint *)(param_1 + 0x18) = uVar3;
        for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
          RetargetListBase_UnlinkWalk(0xb8);
        }
        *(uint *)(param_1 + 0x24) = uVar3 - 1;
        while (((local_14 & 1) == 0 && (local_14 != 0))) {
          IntrusiveRelink_UnlinkThenInsert(local_14,2,0);
        }
        TSExplicitList_CMapDoodadDef_UnlinkHead();
        return 1;
      }
    }
  }
  return 0;
}

