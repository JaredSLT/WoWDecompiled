
undefined4 TheByteReader_Switch_Store_DAT_00b72038(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  int iStack_18;
  undefined1 uStack_11;
  
  iVar1 = DAT_00b72038;
  CDataStore_ReadU32(&iStack_18);
  TheByteReader(&uStack_11);
  DAT_00b72038 = iStack_18;
  uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
  switch(uStack_11) {
  case 0:
    uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
    if (((-1 < iVar1) &&
        (uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20), iVar1 <= DAT_00c0e04c)) &&
       (iVar1 = *(int *)(DAT_00c0e048 + iVar1 * 4),
       uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20), iVar1 != 0)) {
      Player_C_FormatIndexedMessage(0x1a7,*(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4));
    }
    goto switchD_004ca27f_default;
  case 1:
    uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
    if (iStack_18 != iVar1) {
      if (((iStack_18 < 0) || (DAT_00c0e04c < iStack_18)) ||
         (iVar1 = *(int *)(DAT_00c0e048 + iStack_18 * 4), iVar1 == 0)) {
        uVar2 = FrameScript_GetText(0);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
      }
      Player_C_FormatIndexedMessage(0x1a6,uVar2);
      iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Ui__00848d50,0x88,0);
      if (iVar1 != 0) {
        CEffect_ClearToDefaults();
      }
      uStack_20 = TheActivePlayerGetter();
      CEffect_AddHardcodedSlot(0xc,&uStack_20,CEffect_FinishVisualKind5);
      CEffect_DecRefAt84();
      TutorialTimer_ScheduleOrPopup();
    }
    goto switchD_004ca27f_default;
  case 2:
    uVar2 = 0x1a8;
    break;
  case 3:
    uVar2 = 0x1a9;
    break;
  case 4:
    uVar2 = 0x1aa;
    break;
  default:
    goto switchD_004ca27f_default;
  }
  Player_C_FormatIndexedMessage(uVar2);
  uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
switchD_004ca27f_default:
  MEETINGSTONE_TOOLTIP();
  FrameScript_SignalEvent();
  return 1;
}

