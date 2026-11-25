
void CMirrorHandler_DropActivePlayerLookup(void)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  pcVar2 = Player_C_BuildWorldMapOverlay_Return1;
  uVar1 = TheActivePlayerGetter(Player_C_BuildWorldMapOverlay_Return1,0);
  CMirrorHandler_DropLookedUpMatch(uVar1,pcVar2,uVar3);
  return;
}

