
void __thiscall Player_C_ApplyPlayerFlags(int param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  param_2 = *(uint *)(*(int *)(param_1 + 0xe68) + 8) ^ param_2;
  if ((param_2 & 0xe) != 0) {
    Unit_OrField18_Bit1();
    lVar1 = **(longlong **)(param_1 + 8);
    lVar2 = TheActivePlayerGetter();
    if (lVar2 == lVar1) {
      DAT_00b6e5cc = *(uint *)(*(int *)(param_1 + 0xe68) + 8) & 2;
    }
  }
  if ((param_2 & 0x180) != 0) {
    Unit_C_RefreshCharmSummon();
  }
  if ((param_2 & 0xc00) != 0) {
    PortraitButton_WatchGuid();
  }
  Player_SignalCollectedUnitTokens();
  if ((param_2 & 0x400) != 0) {
    if ((~(byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 10) & 1) == 0) {
      Player_C_HideVisibleItem1_2b9();
    }
    else {
      Player_C_ShowVisibleItem1_2b9();
    }
  }
  if ((param_2 & 0x800) != 0) {
    if ((~(byte)(*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 0xb) & 1) == 0) {
      Player_C_HideCloakSlot_2ba();
    }
    else {
      Player_C_ShowCloakSlot_2ba();
    }
  }
  lVar1 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (lVar2 == lVar1) {
    if ((param_2 & 0x10) != 0) {
      Player_C_OnGhostFlag();
      Player_C_SendCorpseQuery();
      Player_C_WalkObjectsIfPlayer();
      WorldText_SetDescriptorFlag2();
    }
    if ((param_2 & 0x20) != 0) {
      if ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 5 & 1) != 0) {
        TutorialTimer_ScheduleOrPopup();
      }
      FrameScript_SignalEvent();
    }
    if ((param_2 & 0x200) != 0) {
      if ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 9 & 1) == 0) {
        Player_C_FormatIndexedMessage(0x1b6);
      }
      else {
        Player_C_FormatIndexedMessage(0x1b5);
      }
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      FrameScript_GetText(0);
      ChatFrame_DisplayChatLine(uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12);
    }
    if ((param_2 & 0x3000) != 0) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

