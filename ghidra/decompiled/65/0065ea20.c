
uint * __thiscall
RGN_HashInsertKeyAndByte(int *param_1,uint param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  uint local_8;
  
  if (param_1[9] == -1) {
    param_1[9] = 3;
    RGN_ExplicitListSetSize(4);
    iVar4 = 0;
    local_8 = 0;
    do {
      puVar5 = (undefined4 *)(param_1[7] + iVar4);
      if (*(int *)(param_1[7] + iVar4) != 4) {
        while ((uVar6 = puVar5[2], (uVar6 & 1) == 0 && (uVar6 != 0))) {
          RGN_LinkAtOffsetOrSentinel(uVar6);
          RGN_UnlinkAndClearLinks();
        }
        *puVar5 = 4;
        InitSelfPtrAt4_or1();
      }
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0xc;
    } while (local_8 <= (uint)param_1[9]);
  }
  uVar6 = param_1[9] & param_2;
  if ((uint)param_1[9] < 0x1fff) {
    if ((uint)param_1[4] < 4) {
      param_1[4] = 0;
    }
    else {
      param_1[4] = param_1[4] - 3;
    }
    uVar1 = *(uint *)(uVar6 * 0xc + param_1[7] + 8);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    while( true ) {
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_0065eb12;
      iVar4 = param_1[4];
      param_1[4] = iVar4 + 1U;
      if (0xd < iVar4 + 1U) break;
      iVar4 = RGN_LinkAtOffsetOrSentinel(uVar1);
      uVar1 = *(uint *)(iVar4 + 4);
    }
    param_1[4] = 0;
    TSExplicitList_RGN_SetSlotCount_UnlinkLive(param_1[9] * 2 + 2);
    uVar6 = param_2 & param_1[9];
  }
LAB_0065eb12:
  puVar2 = (uint *)(**(code **)(*param_1 + 4))(param_1[7] + uVar6 * 0xc,param_4,param_5);
  if (puVar2 == (uint *)0x0) {
    piVar7 = param_1 + 2;
  }
  else {
    piVar7 = (int *)(param_1[1] + (int)puVar2);
  }
  if (*piVar7 != 0) {
    piVar3 = (int *)RGN_NextLinkOrMasked(0xffffffff);
    *piVar3 = *piVar7;
    *(int *)(*piVar7 + 4) = piVar7[1];
    *piVar7 = 0;
    piVar7[1] = 0;
  }
  iVar4 = param_1[2];
  *piVar7 = iVar4;
  piVar7[1] = *(int *)(iVar4 + 4);
  *(uint **)(iVar4 + 4) = puVar2;
  param_1[2] = (int)piVar7;
  *puVar2 = param_2;
  *(undefined1 *)(puVar2 + 5) = *param_3;
  return puVar2;
}

