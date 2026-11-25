
uint * EventReg_FindOrAllocObserverKey(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  piVar2 = (int *)CObserver_EnsureTable(param_2);
  if (piVar2 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piVar2[9] != 0xffffffff) {
    puVar4 = *(uint **)(piVar2[7] + (piVar2[9] & param_1) * 0xc + 8);
    if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)0x0;
    }
    for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
        puVar4 = *(uint **)((int)puVar4 + *(int *)(piVar2[7] + (piVar2[9] & param_1) * 0xc) + 4)) {
      if (*puVar4 == param_1) {
        return puVar4;
      }
    }
  }
  puVar4 = (uint *)0x0;
  if (param_2 != 0) {
    if (piVar2[9] == -1) {
      piVar2[9] = 3;
      TSExplicitList_EventReg_ResizeSlots(4);
      iVar5 = 0;
      param_2 = 0;
      do {
        iVar1 = piVar2[7];
        if (*(int *)(iVar1 + iVar5) != 4) {
          EventReg_UnlinkRelativeChain();
          *(undefined4 *)(iVar1 + iVar5) = 4;
          OffsetLink_SelfLinkHeadBit();
        }
        param_2 = param_2 + 1;
        iVar5 = iVar5 + 0xc;
      } while (param_2 <= (uint)piVar2[9]);
    }
    uVar6 = piVar2[9] & param_1;
    if ((uint)piVar2[9] < 0x1fff) {
      if ((uint)piVar2[4] < 4) {
        piVar2[4] = 0;
      }
      else {
        piVar2[4] = piVar2[4] - 3;
      }
      uVar3 = *(uint *)(piVar2[7] + uVar6 * 0xc + 8);
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = 0;
      }
      while( true ) {
        if (((uVar3 & 1) != 0) || (uVar3 == 0)) goto LAB_0042680c;
        iVar5 = piVar2[4];
        piVar2[4] = iVar5 + 1U;
        if (0xd < iVar5 + 1U) break;
        iVar5 = EventReg_MemberOrSentinel(uVar3);
        uVar3 = *(uint *)(iVar5 + 4);
      }
      piVar2[4] = 0;
      EventReg_ResetBucketCount(piVar2[9] * 2 + 2);
      uVar6 = piVar2[9] & param_1;
    }
LAB_0042680c:
    puVar4 = (uint *)(**(code **)(*piVar2 + 4))(piVar2[7] + uVar6 * 0xc,0,0);
    OffsetLink_UnlinkThenSplice(puVar4,2,0);
    *puVar4 = param_1;
    *(undefined1 *)(puVar4 + 5) = DAT_00884028;
  }
  return puVar4;
}

