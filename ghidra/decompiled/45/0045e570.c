
int __thiscall FileNameBufferIndex_STRINGENTRY_InsertOrRehashPast13(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint local_c;
  int local_8;
  
  if (param_1[9] == -1) {
    param_1[9] = 3;
    TSExplicitList_FileNameBufferIndex_STRINGENTRY_SetCount(4);
    local_c = 0;
    local_8 = 0;
    do {
      puVar7 = (undefined4 *)(param_1[7] + local_8);
      if (*(int *)(param_1[7] + local_8) != 4) {
        puVar1 = puVar7 + 1;
        while ((uVar6 = puVar7[2], (uVar6 & 1) == 0 && (uVar6 != 0))) {
          FileNameBufferIndex_STRINGENTRY_NodeFromOffset(uVar6);
          FileNameBufferIndex_STRINGENTRY_UnlinkNode();
        }
        *puVar1 = puVar1;
        *puVar7 = 4;
        puVar7[2] = (uint)puVar1 | 1;
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0xc;
    } while (local_c <= (uint)param_1[9]);
  }
  uVar6 = param_1[9] & param_2;
  if ((uint)param_1[9] < 0x1fff) {
    if ((uint)param_1[4] < 4) {
      param_1[4] = 0;
    }
    else {
      param_1[4] = param_1[4] - 3;
    }
    uVar3 = *(uint *)(uVar6 * 0xc + param_1[7] + 8);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    while( true ) {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) goto LAB_0045e678;
      iVar4 = param_1[4];
      param_1[4] = iVar4 + 1U;
      if (0xd < iVar4 + 1U) break;
      iVar4 = FileNameBufferIndex_STRINGENTRY_NodeFromOffset(uVar3);
      uVar3 = *(uint *)(iVar4 + 4);
    }
    param_1[4] = 0;
    FileNameBufferIndex_STRINGENTRY_SetBucketCount(param_1[9] * 2 + 2);
    uVar6 = param_2 & param_1[9];
  }
LAB_0045e678:
  iVar4 = (**(code **)(*param_1 + 4))(param_1[7] + uVar6 * 0xc,param_3,param_4);
  if (iVar4 == 0) {
    piVar8 = param_1 + 2;
  }
  else {
    piVar8 = (int *)(param_1[1] + iVar4);
  }
  if (*piVar8 != 0) {
    piVar5 = (int *)FileNameBufferIndex_STRINGENTRY_PrevFromLink(0xffffffff);
    *piVar5 = *piVar8;
    *(int *)(*piVar8 + 4) = piVar8[1];
    *piVar8 = 0;
    piVar8[1] = 0;
  }
  iVar2 = param_1[2];
  *piVar8 = iVar2;
  piVar8[1] = *(int *)(iVar2 + 4);
  *(int *)(iVar2 + 4) = iVar4;
  param_1[2] = (int)piVar8;
  return iVar4;
}

