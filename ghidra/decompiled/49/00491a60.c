
void __fastcall
GameUI_ShowItemPush(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  undefined1 local_928 [2048];
  undefined1 local_128 [256];
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar5 = param_5;
  local_28 = 0;
  local_24 = 0;
  local_14 = param_2;
  piVar1 = (int *)ItemStats_GetOrQuery(param_5,&local_28,0,0,0);
  if (piVar1 == (int *)0x0) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Ui__008425d4,0x163b,0);
    *puVar2 = param_3;
    puVar2[1] = param_4;
    puVar2[2] = local_18;
    puVar2[3] = local_14;
    puVar2[4] = param_8;
    puVar2[5] = param_9;
    puVar2[6] = param_10;
    puVar2[7] = param_6;
    puVar2[8] = param_7;
    puVar2[9] = param_11;
    ItemStats_GetOrQuery(iVar5,&param_3,GameUI_ShowItemPush_ThenDelete,puVar2,0);
    return;
  }
  local_1c = TheTypedLookup(param_3,param_4,0x1649);
  if (local_1c != 0) {
    ITEM_SUFFIX_TEMPLATE(iVar5,param_7);
    lVar11 = TheActivePlayerGetter();
    if (lVar11 == CONCAT44(param_4,param_3)) {
      pcVar3 = (char *)ItemRecord_StringAtPlus4();
      local_20 = &DAT_00833184;
      if (*pcVar3 == '\0') {
        local_20 = &DAT_00882748;
      }
      uVar4 = InventoryIcon_OrQuestionMark();
      SStr_PrintfVaStack(local_928,0x800,s__s_s_s_008362d8,pcVar3,local_20,uVar4);
      iVar10 = local_18;
      iVar5 = local_18 + 1;
      if (local_18 == 0xff) {
        if ((local_14 < 0x51) || (0x70 < local_14)) {
          iVar5 = 0;
        }
        else {
          iVar5 = -2;
        }
      }
      FrameScript_SignalEventArgs(0x10a,&DAT_008432cc,iVar5,local_928);
      if (param_10 != 0) {
        if (param_11 < 2) {
          uVar4 = FrameScript_GetText(0);
          uVar6 = FormatItemLink(0,param_7,param_6,local_128);
          SStr_PrintfVaStack(local_928,0x800,uVar4,uVar6);
        }
        else {
          uVar4 = FrameScript_GetText(0);
          iVar5 = param_11;
          uVar6 = FormatItemLink(0,param_7,param_6,local_128);
          SStr_PrintfVaStack(local_928,0x800,uVar4,uVar6,iVar5);
        }
        ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
        iVar10 = local_18;
      }
      TutorialTimer_ScheduleOrPopup();
      uVar9 = 0;
      piVar7 = piVar1 + 0x4c;
      do {
        if ((piVar7[-5] != 0) && (*piVar7 == 0)) {
          TutorialTimer_ScheduleOrPopup();
          break;
        }
        uVar9 = uVar9 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar9 < 5);
      uVar9 = 0;
      do {
        if ((*(uint *)(&DAT_00809200 + piVar1[0xb] * 4) & 1 << ((byte)uVar9 & 0x1f)) != 0) {
          TutorialTimer_ScheduleOrPopup();
          break;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x17);
      if (*piVar1 == 1) {
        TutorialTimer_ScheduleOrPopup();
      }
      if (((iVar10 == 0xff) && (0x50 < local_14)) && (local_14 < 0x71)) {
        TutorialTimer_ScheduleOrPopup();
      }
      if (param_5 == 0x1b24) {
        TutorialTimer_ScheduleOrPopup();
      }
    }
    else if (((param_8 == 0) || (param_9 != 0)) && (param_10 != 0)) {
      if (param_11 < 2) {
        uVar4 = FrameScript_GetText(0);
        uVar6 = FormatItemLink(0,param_7,param_6,local_128);
        uVar8 = Object_C_GetNameOrUnknown(0);
        SStr_PrintfVaStack(local_928,0x800,uVar4,uVar8,uVar6);
      }
      else {
        uVar4 = FrameScript_GetText(0);
        iVar5 = param_11;
        uVar6 = FormatItemLink(0,param_7,param_6,local_128);
        uVar8 = Object_C_GetNameOrUnknown(0);
        SStr_PrintfVaStack(local_928,0x800,uVar4,uVar8,uVar6,iVar5);
      }
      ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
    }
    lVar11 = TheActivePlayerGetter();
    if (((lVar11 == CONCAT44(param_4,param_3)) && (piVar1[0xb] == 0xf)) &&
       (*(char *)(*(int *)(local_1c + 0x110) + 0x79) != '\x03')) {
      TutorialTimer_ScheduleOrPopup();
    }
  }
  return;
}

