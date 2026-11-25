
/* WARNING: Removing unreachable block (ram,0x005c9b2f) */

undefined4 __thiscall FontDescHash_RehashIfChainOver13(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *local_18;
  uint local_14;
  uint local_c;
  
  if (*(uint *)(param_1 + 0x24) < 0x1fff) {
    if (*(uint *)(param_1 + 0x10) < 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 3;
    }
    uVar4 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + param_2 * 0xc);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    for (; ((uVar4 & 1) == 0 && (uVar4 != 0));
        uVar4 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 0xc) + uVar4 + 4)) {
      uVar6 = *(int *)(param_1 + 0x10) + 1;
      *(uint *)(param_1 + 0x10) = uVar6;
      if (0xd < uVar6) {
        uVar4 = *(int *)(param_1 + 0x24) + 1;
        iVar2 = uVar4 * 2;
        *(undefined4 *)(param_1 + 0x10) = 0;
        CGxStringBatch_InitFontDescHead();
        CGxStringBatch_ResetFontDescSentinel();
        BATCHEDRENDERFONTDESC_UnlinkLiveNodes();
        CGxStringBatch_ResetFontDescSentinel();
        local_c = 0;
        if (uVar4 != 0) {
          param_2 = 0;
          do {
            while ((uVar6 = *(uint *)(param_2 + 8 + *(int *)(param_1 + 0x1c)), (uVar6 & 1) == 0 &&
                   (uVar6 != 0))) {
              piVar3 = (int *)BATCHEDRENDERFONTDESC_NodeAtOffset(uVar6);
              if (*piVar3 != 0) {
                BATCHEDRENDERFONTDESC_UnlinkNode();
              }
              *piVar3 = (int)local_18;
              piVar3[1] = local_18[1];
              local_18[1] = uVar6;
              local_18 = piVar3;
            }
            local_c = local_c + 1;
            param_2 = param_2 + 0xc;
          } while (local_c < uVar4);
        }
        BATCHEDRENDERFONTDESC_ResizeBucketCount(iVar2);
        if (iVar2 != 0) {
          iVar5 = 0;
          param_2 = iVar2;
          do {
            iVar1 = *(int *)(param_1 + 0x1c);
            if (*(int *)(iVar1 + iVar5) != 4) {
              BATCHEDRENDERFONTDESC_UnlinkLiveNodes();
              *(undefined4 *)(iVar1 + iVar5) = 4;
              CGxStringBatch_ResetFontDescSentinel();
            }
            iVar5 = iVar5 + 0xc;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        *(int *)(param_1 + 0x24) = iVar2 + -1;
        while (((local_14 & 1) == 0 && (local_14 != 0))) {
          FontDesc_SpliceLink(local_14,2,0);
        }
        BATCHEDRENDERFONTDESC_UnlinkNode();
        return 1;
      }
    }
  }
  return 0;
}

