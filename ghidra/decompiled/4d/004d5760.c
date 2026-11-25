
undefined4 Player_C_OnFactionStanding(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  char cStack_16;
  char cStack_15;
  char cStack_14;
  char cStack_13;
  char cStack_12;
  byte bStack_11;
  
  cStack_14 = '\0';
  cStack_15 = '\0';
  cStack_12 = '\0';
  cStack_13 = '\0';
  cStack_16 = '\0';
  CDataStore_ReadU32_ObjectUpdate(&uStack_28);
  uStack_24 = 0;
  if (uStack_28 != 0) {
    do {
      CDataStore_ReadU32(&iStack_1c);
      CDataStore_ReadU32(&uStack_2c);
      bStack_11 = *(byte *)(&DAT_00b73294 + iStack_1c * 4);
      if ((uStack_24 == 0) && ((bStack_11 & 4) == 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      FactionStanding_IdAtSlot();
      iStack_20 = Faction_RankFromIndexedBar();
      FactionStanding_StoreAndLog(uVar3);
      iVar1 = Faction_RankFromIndexedBar();
      if ((bStack_11 & 5) == 0) {
        bStack_11 = bStack_11 | 1;
        iVar2 = Faction_AppendStandingOrReturn0();
        if (iVar2 != 0) {
          cStack_13 = '\x01';
        }
      }
      if (iVar1 < 2) {
        bStack_11 = bStack_11 | 2;
      }
      else if (iStack_20 < iVar1) {
        bStack_11 = bStack_11 & 0xfd;
      }
      if (bStack_11 != *(byte *)(&DAT_00b73294 + iStack_1c * 4)) {
        SendFactionAtWar_StoreByte();
        cStack_14 = '\x01';
        if (((*(byte *)(&DAT_00b73294 + iStack_1c * 4) ^ bStack_11) & 2) != 0) {
          cStack_12 = '\x01';
        }
      }
      if (iVar1 != iStack_20) {
        if ((bStack_11 & 4) == 0) {
          if (cStack_13 == '\0') {
            FACTION_STANDING_CHANGED();
          }
          if (iStack_20 < iVar1) {
            cStack_16 = '\x01';
          }
        }
        cStack_15 = '\x01';
        cStack_12 = '\x01';
      }
      uStack_24 = uStack_24 + 1;
    } while (uStack_24 < uStack_28);
    if (cStack_14 != '\0') {
      Faction_IndexGroupsSortAndSignal();
    }
  }
  uVar3 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar3);
  if (cStack_15 != '\0') {
    Player_C_RebuildQuestLog();
  }
  if ((cStack_12 != '\0') && (iVar1 != 0)) {
    Unit_C_RefreshCharmSummon();
  }
  if (cStack_16 != '\0') {
    if (iVar1 == 0) goto LAB_004d597f;
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Ui__0084a240,0x132,0);
    if (iVar2 != 0) {
      CEffect_ClearToDefaults();
    }
    uStack_30 = **(undefined4 **)(iVar1 + 8);
    uStack_2c = (*(undefined4 **)(iVar1 + 8))[1];
    CEffect_AddHardcodedSlot(0xd,&uStack_30,CEffect_FinishVisualKind5);
    CEffect_DecRefAt84();
  }
  if ((iVar1 != 0) && (9 < *(int *)(*(int *)(iVar1 + 0x110) + 0x70))) {
    TutorialTimer_ScheduleOrPopup();
  }
LAB_004d597f:
  FrameScript_SignalEvent();
  return 1;
}

