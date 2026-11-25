
void __fastcall Unit_C_RefreshCharmSummon(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  Unit_NameplateReactionIfE60();
  Player_SignalCollectedUnitTokens();
  iVar4 = *(int *)(*(int *)(param_1 + 0x110) + 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0xc);
  if (iVar4 != 0 || iVar1 != 0) {
    iVar4 = TheTypedLookup(iVar4,iVar1,0x1db8);
    if (iVar4 != 0) {
      Unit_NameplateReactionIfE60();
    }
    Player_SignalCollectedUnitTokens();
  }
  piVar2 = *(int **)(param_1 + 0x110);
  if (*piVar2 != 0 || piVar2[1] != 0) {
    iVar4 = TheTypedLookup(*piVar2,piVar2[1],0x1dbf);
    if (iVar4 != 0) {
      Unit_NameplateReactionIfE60();
    }
    Player_SignalCollectedUnitTokens();
  }
  cVar3 = Unit_C_IsActivePlayer();
  if (cVar3 != '\0') {
    Player_C_WalkObjectChainIfPlayer();
    ObjectMgr_WalkChainAcUntilVisitor0();
    return;
  }
  Player_C_QueryUnitQuestAndTaxi();
  return;
}

