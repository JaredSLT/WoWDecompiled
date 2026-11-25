
void Player_C_WatchBagFields(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = 0x540;
  do {
    uVar8 = 0;
    uVar7 = 0;
    pcVar6 = ContainerFrame_OnBagSlotGuid;
    uVar5 = 8;
    uVar4 = TheActivePlayerGetter(8,ContainerFrame_OnBagSlotGuid,0,0);
    CMirrorHandler_PushLookedUpField(uVar4,uVar5,pcVar6,uVar7,uVar8);
    iVar1 = iVar1 + 8;
  } while (iVar1 < 0x559);
  iVar1 = 0x560;
  do {
    uVar8 = 0;
    uVar7 = 0;
    pcVar6 = ContainerFrame_OnPackKeyringGuid;
    uVar5 = 8;
    uVar4 = TheActivePlayerGetter(8,ContainerFrame_OnPackKeyringGuid,0,0);
    CMirrorHandler_PushLookedUpField(uVar4,uVar5,pcVar6,uVar7,uVar8);
    iVar1 = iVar1 + 8;
  } while (iVar1 < 0x5d9);
  iVar1 = 0x6a0;
  do {
    uVar8 = 0;
    uVar7 = 0;
    pcVar6 = ContainerFrame_OnBagSlotGuid;
    uVar5 = 8;
    uVar4 = TheActivePlayerGetter(8,ContainerFrame_OnBagSlotGuid,0,0);
    CMirrorHandler_PushLookedUpField(uVar4,uVar5,pcVar6,uVar7,uVar8);
    iVar1 = iVar1 + 8;
  } while (iVar1 < 0x6c9);
  iVar1 = 0x730;
  do {
    uVar8 = 0;
    uVar7 = 0;
    pcVar6 = ContainerFrame_OnPackKeyringGuid;
    uVar5 = 8;
    uVar4 = TheActivePlayerGetter(8,ContainerFrame_OnPackKeyringGuid,0,0);
    CMirrorHandler_PushLookedUpField(uVar4,uVar5,pcVar6,uVar7,uVar8);
    iVar1 = iVar1 + 8;
  } while (iVar1 < 0x829);
  DAT_00bdd060 = 0;
  DAT_00bdd064 = 0;
  puVar2 = &DAT_00bdd060;
  puVar3 = &DAT_00bdd068;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Player_C_SyncBagContainers();
  return;
}

