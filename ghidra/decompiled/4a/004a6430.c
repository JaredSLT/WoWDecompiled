
void WorldMap_WatchExploredZones(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  pcVar3 = Player_C_BuildWorldMapOverlay_Return1;
  uVar2 = 0x100;
  uVar1 = TheActivePlayerGetter(0x100,Player_C_BuildWorldMapOverlay_Return1,0,0);
  CMirrorHandler_PushLookedUpField(uVar1,uVar2,pcVar3,uVar4,uVar5);
  return;
}

