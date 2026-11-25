
void __thiscall WorldFrame_OnUpdatePickAndTick(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FrameScript_CallField128FormattedFloat(param_2);
  ChatBubbleFrame_PlaceBubbles();
  iVar2 = *(int *)(param_1 + 0xa0);
  if (*(int *)(iVar2 + 0x7c) == param_1) {
    local_c = 0;
    local_8 = 0;
    CSimpleTop_StoreScaledXY(*(undefined4 *)(iVar2 + 0x1118),*(undefined4 *)(iVar2 + 0x111c));
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    DAT_0083dc2c = 3;
    iVar2 = WorldFrame_ScreenPickStoreGuid(local_c,local_8,&local_3c);
    if (iVar2 == 1) {
      Spell_C_UpdateGroundReticleFromPick(&local_3c);
    }
    else if (iVar2 == 2) {
      WorldFrame_ClickWorldObject(&local_3c,local_c,local_8);
    }
    else {
      cVar1 = IsTargeting();
      if (cVar1 == '\0') {
        thunk_GxPalette_StoreBe2c2cThenBlit();
        GameUI_StoreMouseoverIfChanged(0,0);
      }
      else {
        GxPalette_StoreBe2c2cThenBlit();
        GameUI_StoreMouseoverIfChanged(0,0);
      }
    }
  }
  uVar3 = param_2;
  Client_GetTickPtr(param_2);
  RetPop4_8(uVar3);
  *(undefined4 *)(param_1 + 0x3f4) = param_2;
  GameUI_CloseFarInteract();
  Player_C_UpdateCorpseRange();
  Player_C_CorpseRangeCheck();
  MailInfo_DecayPendingTimer(param_2);
  Player_C_ClearBattlefieldAnchor();
  return;
}

