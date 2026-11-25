
void ContainerFrame_BindBagWatchers(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_8;
  
  piVar3 = &DAT_00bdd060;
  local_8 = 10;
  do {
    if ((*piVar3 != 0 || piVar3[1] != 0) &&
       (piVar1 = (int *)TheTypedLookup(*piVar3,piVar3[1],0xc3), piVar1 != (int *)0x0)) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
      iVar2 = *piVar1;
      if (0 < iVar2) {
        do {
          CMirrorHandler_DropLookedUpMatch(*piVar3,piVar3[1],ContainerFrame_OnContainedGuid,0);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    piVar3 = piVar3 + 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar2 = 0x560;
  do {
    uVar6 = 0;
    pcVar5 = ContainerFrame_OnPackKeyringGuid;
    uVar4 = TheActivePlayerGetter(ContainerFrame_OnPackKeyringGuid,0);
    CMirrorHandler_DropLookedUpMatch(uVar4,pcVar5,uVar6);
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x5d9);
  iVar2 = 0x540;
  do {
    uVar6 = 0;
    pcVar5 = ContainerFrame_OnBagSlotGuid;
    uVar4 = TheActivePlayerGetter(ContainerFrame_OnBagSlotGuid,0);
    CMirrorHandler_DropLookedUpMatch(uVar4,pcVar5,uVar6);
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x559);
  iVar2 = 0x6a0;
  do {
    uVar6 = 0;
    pcVar5 = ContainerFrame_OnBagSlotGuid;
    uVar4 = TheActivePlayerGetter(ContainerFrame_OnBagSlotGuid,0);
    CMirrorHandler_DropLookedUpMatch(uVar4,pcVar5,uVar6);
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x6c9);
  iVar2 = 0x730;
  do {
    uVar6 = 0;
    pcVar5 = ContainerFrame_OnPackKeyringGuid;
    uVar4 = TheActivePlayerGetter(ContainerFrame_OnPackKeyringGuid,0);
    CMirrorHandler_DropLookedUpMatch(uVar4,pcVar5,uVar6);
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x829);
  return;
}

