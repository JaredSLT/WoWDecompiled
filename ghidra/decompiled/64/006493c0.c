
uint * __thiscall
StplH_chain13_insert(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  if (param_1[9] == -1) {
    param_1[9] = 3;
    TSExplicitList_FILEMAP_ResizeUsed(4);
    iVar4 = 0;
    local_8 = 0;
    do {
      iVar1 = param_1[7];
      if (*(int *)(iVar1 + iVar4) != 4) {
        TSExplicitList_UnlinkOffsetChain();
        *(undefined4 *)(iVar1 + iVar4) = 4;
        StplH_chain13_InitSentinel();
      }
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0xc;
    } while (local_8 <= (uint)param_1[9]);
  }
  uVar5 = param_1[9] & param_2;
  if ((uint)param_1[9] < 0x1fff) {
    if ((uint)param_1[4] < 4) {
      param_1[4] = 0;
    }
    else {
      param_1[4] = param_1[4] - 3;
    }
    uVar2 = *(uint *)(uVar5 * 0xc + param_1[7] + 8);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    while( true ) {
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) goto LAB_006494a2;
      iVar4 = param_1[4];
      param_1[4] = iVar4 + 1U;
      if (0xd < iVar4 + 1U) break;
      iVar4 = TSExplicitList_FILEMAP_NodeAtOffsetOrSentinel(uVar2);
      uVar2 = *(uint *)(iVar4 + 4);
    }
    param_1[4] = 0;
    StplH_RehashToCount(param_1[9] * 2 + 2);
    uVar5 = param_2 & param_1[9];
  }
LAB_006494a2:
  puVar3 = (uint *)(**(code **)(*param_1 + 4))(param_1[7] + uVar5 * 0xc,param_4,param_5);
  FILEMAP_UnlinkThenInsert(puVar3,2,0);
  *puVar3 = param_2;
  uVar5 = puVar3[5];
  if (uVar5 != param_3) {
    if (uVar5 != 0) {
      SMem3_FreeLockedAlways1(uVar5,s____h_stpl_h_00865b80,0x8c2,0);
    }
    uVar5 = SStr_Dup(param_3,s____h_stpl_h_00865b80,0x8c3);
    puVar3[5] = uVar5;
  }
  return puVar3;
}

