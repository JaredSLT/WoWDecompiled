
/* WARNING: Removing unreachable block (ram,0x006f09cb) */
/* WARNING: Removing unreachable block (ram,0x006f0b2c) */
/* WARNING: Removing unreachable block (ram,0x006f0b4b) */
/* WARNING: Removing unreachable block (ram,0x006f0b52) */

void __thiscall LuaHashB_RebuildBucketsToCount(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *local_24;
  uint local_1c;
  int local_18;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  pcStack_c = crt_inconsistency_2_2_23;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x24);
  local_24 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  LuaHashB_ResetSelfLink();
  local_8 = 1;
  LuaHashB_ResetSelfLink();
  local_8._1_3_ = 0;
  local_8._0_1_ = 2;
  LuaHashB_ResetSelfLink();
  local_1c = 0;
  if (iVar2 != -1) {
    local_18 = 0;
    piVar4 = (int *)0x0;
    do {
      while ((uVar5 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + local_18), (uVar5 & 1) == 0 &&
             (uVar5 != 0))) {
        piVar1 = (int *)(uVar5 + 4);
        if (*piVar1 != 0) {
          TSExplicitList_FrameFactoryNode_Unlink();
          piVar4 = local_24;
        }
        *piVar1 = (int)piVar4;
        *(int *)(uVar5 + 8) = piVar4[1];
        piVar4[1] = uVar5;
        piVar4 = piVar1;
        local_24 = piVar1;
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 0xc;
    } while (local_1c < iVar2 + 1U);
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  if (uVar5 < param_2) {
    TSExplicitList_FrameFactoryNode_Grow(param_2 - uVar5,1);
    for (uVar5 = *(uint *)(param_1 + 0x18); uVar5 < param_2; uVar5 = uVar5 + 1) {
      local_8._0_1_ = 3;
      if (*(int *)(param_1 + 0x1c) + uVar5 * 0xc != 0) {
        LuaHashB_InitBucketDddd();
      }
      local_8._0_1_ = 2;
    }
  }
  else {
    uVar6 = param_2;
    if (param_2 < uVar5) {
      do {
        TSExplicitList_FrameFactoryNode_BucketScalarDtor(0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x18));
    }
  }
  *(uint *)(param_1 + 0x18) = param_2;
  if (param_2 != 0) {
    param_2 = 0;
    local_1c = uVar3;
    do {
      iVar2 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar2 + param_2) != 4) {
        TSExplicitList_FrameFactoryNode_UnlinkChain();
        *(undefined4 *)(iVar2 + param_2) = 4;
        LuaHashB_ResetSelfLink();
      }
      param_2 = param_2 + 0xc;
      local_1c = local_1c - 1;
    } while (local_1c != 0);
  }
  *(uint *)(param_1 + 0x24) = uVar3 - 1;
  local_8 = 0xffffffff;
  TSExplicitList_FrameFactoryNode_UnlinkChain();
  TSExplicitList_FrameFactoryNode_Unlink();
  ExceptionList = local_10;
  return;
}

