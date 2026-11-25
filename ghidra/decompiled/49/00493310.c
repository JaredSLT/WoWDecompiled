
void GameUI_CloseInteractFrames(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = DAT_00b4e2d4;
  iVar2 = DAT_00b4e2d0;
  if (DAT_00b4e2d0 != 0 || DAT_00b4e2d4 != 0) {
    bVar3 = DAT_00b71728 == DAT_00b4e2d0;
    DAT_00b4e2d0 = 0;
    DAT_00b4e2d4 = 0;
    if ((bVar3) && (DAT_00b7172c == iVar1)) {
      TradeFrame_SetSession(0,0);
    }
    else if ((DAT_00bc3fa0 == iVar2) && (DAT_00bc3fa4 == iVar1)) {
      ItemTextFrame_SetGuid();
    }
    else if ((DAT_00bc3f58 == iVar2) && (DAT_00bc3f5c == iVar1)) {
      Gossip_SetInteractGuid();
    }
    else if ((DAT_00be0810 == iVar2) && (DAT_00be0814 == iVar1)) {
      QuestFrame_CloseGiver();
    }
    else if ((DAT_00bddfa0 == iVar2) && (DAT_00bddfa4 == iVar1)) {
      GameUI_EndInteractClearCursor();
    }
    else if ((DAT_00bb4ab8 == iVar2) && (DAT_00bb4abc == iVar1)) {
      TaxiMap_EndInteractFreePaths();
    }
    else if ((DAT_00b73a00 == iVar2) && (DAT_00b73a04 == iVar1)) {
      ClassTrainer_SetInteractGuid();
    }
    else if ((DAT_00bdd038 == iVar2) && (DAT_00bdd03c == iVar1)) {
      BankFrame_SetInteractGuid();
    }
    else if ((DAT_00bdceb0 == iVar2) && (DAT_00bdceb4 == iVar1)) {
      Petition_EndInteractGuid();
    }
    else if ((DAT_00bdcee8 == iVar2) && (DAT_00bdceec == iVar1)) {
      Player_C_ClearOpcode1f2Guid();
    }
    else if ((DAT_00b6ef88 == iVar2) && (DAT_00b6ef8c == iVar1)) {
      MailInfo_ClearLockAndEndInteract();
    }
    else if ((DAT_00b725f8 == iVar2) && (DAT_00b725fc == iVar1)) {
      GameUI_EndStoredInteractAndClearLock();
    }
    else if ((DAT_00b72240 == iVar2) && (DAT_00b72244 == iVar1)) {
      StableInfo_EndNpcInteract();
    }
    else if ((DAT_00b71b48 == iVar2) && (DAT_00b71b4c == iVar1)) {
      RetOnly_83();
    }
    iVar2 = TheTypedLookup(iVar2,iVar1,0x1929);
    if (iVar2 != 0) {
      GameObject_C_StrategyV80();
    }
  }
  return;
}

