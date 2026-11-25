
void Player_C_SyncBagContainers(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int local_18;
  int local_14;
  uint local_8;
  
  uVar9 = 0x90;
  uVar8 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar8,uVar9);
  if (iVar2 != 0) {
    piVar6 = &DAT_00bdd060;
    local_8 = 1;
    do {
      iVar4 = -0xbdce88;
      if ((int)(local_8 - 1) < 4) {
        uVar5 = local_8 + 0x12;
        iVar4 = -0xbdcfc8;
      }
      else {
        uVar5 = local_8 + 0x3a;
      }
      if (uVar5 < *(uint *)(iVar2 + 0x1d38)) {
        local_18 = *(int *)((int)piVar6 + *(int *)(iVar2 + 0x1d3c) + iVar4);
        local_14 = *(int *)((int)piVar6 + *(int *)(iVar2 + 0x1d3c) + iVar4 + 4);
      }
      else {
        local_18 = 0;
        local_14 = 0;
      }
      iVar4 = *piVar6;
      iVar1 = piVar6[1];
      if ((local_18 != iVar4) || (local_14 != iVar1)) {
        if (iVar4 != 0 || iVar1 != 0) {
          piVar3 = (int *)TheTypedLookup(iVar4,iVar1,0x109);
          if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x10))(), iVar4 != 0)) {
            piVar3 = (int *)(**(code **)(*piVar3 + 0x10))();
            iVar4 = *piVar3;
            if (0 < iVar4) {
              do {
                CMirrorHandler_DropLookedUpMatch(*piVar6,piVar6[1],ContainerFrame_OnContainedGuid,0);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          FrameScript_SignalEventArgs(0x149,&DAT_00835154,local_8);
        }
        *piVar6 = local_18;
        piVar6[1] = local_14;
        if (local_18 != 0 || local_14 != 0) {
          piVar3 = (int *)TheTypedLookup(local_18,local_14,0x11a);
          if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x10))(), iVar4 != 0)) {
            piVar3 = (int *)(**(code **)(*piVar3 + 0x10))();
            iVar4 = *piVar3;
            if (0 < iVar4) {
              do {
                CMirrorHandler_PushLookedUpField(local_18,local_14,8,ContainerFrame_OnContainedGuid,0,0);
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
          }
          FrameScript_SignalEventArgs(0x148,&DAT_00835154,local_8);
        }
      }
      piVar6 = piVar6 + 2;
      bVar7 = local_8 < 10;
      local_8 = local_8 + 1;
    } while (bVar7);
  }
  return;
}

