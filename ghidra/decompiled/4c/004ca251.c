
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 MeetingStoneInfo_OnSetQueue(void)

{
  int iVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined8 uVar2;
  undefined4 uVar3;
  
  CDataStore_ReadU32(unaff_EBP + -8);
  TheByteReader(unaff_EBP + -1);
  DAT_00b72038 = *(int *)(unaff_EBP + -8);
  switch(*(undefined1 *)(unaff_EBP + -1)) {
  case 0:
    if (((-1 < unaff_ESI) && (unaff_ESI <= DAT_00c0e04c)) &&
       (iVar1 = *(int *)(DAT_00c0e048 + unaff_ESI * 4), iVar1 != 0)) {
      Player_C_FormatIndexedMessage(0x1a7,*(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4));
    }
    goto switchD_004ca27f_default;
  case 1:
    if (DAT_00b72038 != unaff_ESI) {
      if (((DAT_00b72038 < 0) || (DAT_00c0e04c < DAT_00b72038)) ||
         (iVar1 = *(int *)(DAT_00c0e048 + DAT_00b72038 * 4), iVar1 == 0)) {
        uVar3 = FrameScript_GetText(0);
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x2c + DAT_00c0e080 * 4);
      }
      Player_C_FormatIndexedMessage(0x1a6,uVar3);
      iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Ui__00848d50,0x88,0);
      if (iVar1 != 0) {
        CEffect_ClearToDefaults();
      }
      uVar2 = TheActivePlayerGetter();
      *(undefined8 *)(unaff_EBP + -0x10) = uVar2;
      CEffect_AddHardcodedSlot(0xc,unaff_EBP + -0x10,CEffect_FinishVisualKind5);
      CEffect_DecRefAt84();
      TutorialTimer_ScheduleOrPopup();
    }
    goto switchD_004ca27f_default;
  case 2:
    uVar3 = 0x1a8;
    break;
  case 3:
    uVar3 = 0x1a9;
    break;
  case 4:
    uVar3 = 0x1aa;
    break;
  default:
    goto switchD_004ca27f_default;
  }
  Player_C_FormatIndexedMessage(uVar3);
switchD_004ca27f_default:
  MEETINGSTONE_TOOLTIP();
  FrameScript_SignalEvent();
  return 1;
}

