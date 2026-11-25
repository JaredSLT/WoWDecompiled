
undefined4 Player_C_OnCoinage(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  
  MasterSoundEffects_PlayNamed();
  Player_C_RefreshTrainerList();
  FrameScript_SignalEvent();
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar7);
  if (iVar2 != 0) {
    Player_C_WalkObjectsIfPlayer();
  }
  uVar3 = Player_ReadCoinageAdjust();
  if ((uVar3 != 0) && (iVar2 != 0)) {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar6 = TheActivePlayerGetter();
    if (lVar6 == lVar1) {
      uVar4 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 < uVar3) {
      TheActivePlayerGetter();
      NetClient_SendSetTradeGold();
    }
  }
  return 1;
}

