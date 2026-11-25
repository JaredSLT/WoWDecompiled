
void GameUI_EndInteractDropActivePlayerMatch(void)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  GameUI_EndInteractClearCursor();
  uVar3 = 0;
  pcVar2 = Player_C_OrderBuybackAndSignal;
  uVar1 = TheActivePlayerGetter(Player_C_OrderBuybackAndSignal,0);
  CMirrorHandler_DropLookedUpMatch(uVar1,pcVar2,uVar3);
  return;
}

