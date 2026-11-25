
void __fastcall HandleCastFailed(int param_1,byte param_2,int param_3,char *param_4,char param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 local_a98 [512];
  char local_898 [2048];
  undefined1 local_98 [68];
  undefined *local_54;
  undefined *local_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  char *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  byte local_14;
  
  if ((param_1 < 0) || (DAT_00c0d78c < param_1)) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9 = *(undefined4 **)(DAT_00c0d788 + param_1 * 4);
  }
  local_18 = 0x2c;
  local_20 = 0;
  local_24 = puVar9;
  local_1c = param_1;
  local_14 = param_2;
  if (param_1 == DAT_00bde05c) {
    TradeSkill_ClearRepeatCast();
  }
  uVar11 = 0x90;
  uVar10 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar10,uVar11);
  local_2c = iVar3;
  if (puVar9 != (undefined4 *)0x0) {
    if (iVar3 != 0) {
      uVar11 = 0x1de;
      uVar10 = TheActivePlayerGetter(0x1de);
      TheTypedLookup(uVar10,uVar11);
      Spell_PlayIfResistanceRow();
    }
    if (local_14 == 0x3c) {
      iVar4 = puVar9[2];
      if ((iVar4 == 10) || (iVar4 == 0xb)) {
        local_18 = 0x2f;
      }
      else if ((iVar4 == 4) || (iVar4 == 9)) {
        local_18 = 0x2e;
      }
      else {
        local_18 = (puVar9[6] & 0x10 | 0x300) >> 4;
      }
      if ((param_3 == 0) && (iVar4 = Spell_C_IsHistoryOnCooldown(*puVar9,0), iVar4 != 0)) {
        Spell_StoreMoveRefreshSignalGcdOrVisual(0,1);
      }
    }
    else if (local_14 == 0x28) {
      if ((puVar9[2] == 4) || (puVar9[2] == 9)) {
        local_18 = 0x2e;
      }
      else {
        local_18 = 0x2d;
      }
    }
    else if (local_14 == 0x78) {
      local_18 = 0xd1;
    }
    else if (local_14 == 0x5c) {
      local_18 = 0xd2;
    }
    else if (local_14 == 0x18) {
      local_18 = 0xd4;
    }
    else if (((local_14 == 0x19) || (local_14 == 0x1a)) || (local_14 == 0x1b)) {
      local_18 = 0xd5;
    }
    else if (local_14 == 9) {
      local_18 = 0xb8;
    }
    else if (local_14 == 0x59) {
      local_18 = 0x131;
    }
    else if (local_14 == 0x2f) {
      local_18 = 0x133;
    }
    else if (local_14 == 0x56) {
      local_18 = 0xd6;
    }
    else if (local_14 == 10) {
      if ((*(byte *)(puVar9 + 0xd) & 0x10) != 0) {
        local_18 = 0x13c;
      }
    }
    else if (local_14 == 0x41) {
      local_18 = 0x140;
    }
    else if (local_14 == 1) {
      local_18 = 0x18e;
    }
    else if (local_14 == 2) {
      local_18 = 399;
    }
    else if (local_14 == 0x8e) {
      local_18 = 0x1bf;
    }
    if ((puVar9[0x3d] == 0x39) || ((puVar9[0x3d] == 0x24 && (puVar9[0x52] == 5)))) {
      local_20 = 1;
    }
  }
  iVar4 = local_1c;
  if ((iVar3 != 0) && ((*(uint *)(*(int *)(iVar3 + 8) + 8) >> 4 & 1) != 0)) {
    if (*(int *)(iVar3 + 0xc8c) == local_1c) {
      Unit_C_ClearMatchedInteraction(local_1c,1,1);
      UnitVis_RetargetEffectIdOrFinish(iVar4,0);
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    }
    switch(local_14) {
    case 0x2f:
      TutorialTimer_ScheduleOrPopup();
    case 0x30:
    case 0x31:
    case 0x59:
    case 0x76:
    case 0x7c:
      Unit_C_ClearFollowBit4000();
    }
    if (DAT_00ceac30 == iVar4) {
      if (local_14 == 0x17) {
        return;
      }
      StopAutoRepeat();
    }
  }
  if (local_14 == 0x17) {
    return;
  }
  local_898[0x400] = '\0';
  if (local_20 == 0) {
LAB_006e1d59:
    SpellFailed_StringForCode();
    uVar11 = FrameScript_GetText(0);
    SStr_CopyCapped(local_898 + 0x400,uVar11,0x400);
  }
  else {
    uVar11 = SpellFailed_StringForCode();
    SStr_PrintfVaStack(local_98,0x40,s__s_PET_0086fa5c,uVar11);
    uVar11 = FrameScript_GetText(0);
    SStr_CopyCapped(local_898 + 0x400,uVar11,0x400);
    if (local_898[0x400] == '\0') goto LAB_006e1d59;
  }
  if (param_5 != '\0') {
    Spell_C_ClearHistoryGcd(iVar4);
  }
  uVar6 = (uint)local_14;
  pcVar5 = local_898 + 0x400;
  local_28 = pcVar5;
  if (0x8e < uVar6 - 2) goto switchD_006e1db0_caseD_3;
  switch(uVar6) {
  case 2:
    if (4 < *(byte *)(*(int *)(iVar3 + 0x110) + 0x7b)) {
      return;
    }
    local_54 = &DAT_00862cbc;
    local_50 = &DAT_00862cb4;
    local_4c = s_FOCUS_00862cac;
    local_48 = s_ENERGY_00862ca4;
    local_44 = s_HAPPINESS_0086fa50;
    pcVar5 = (char *)FrameScript_GetText(0);
    if (pcVar5 == (char *)0x0) {
      return;
    }
    if (*pcVar5 == '\0') {
      return;
    }
    SStr_CopyCapped(local_898,pcVar5,0x400);
    goto LAB_006e21d2;
  default:
    goto switchD_006e1db0_caseD_3;
  case 0x19:
  case 0x1a:
  case 0x1b:
    uVar6 = 0;
    piVar8 = DAT_00c0dba4;
    if (DAT_00c0dba8 != 0) {
      do {
        if (((int)uVar6 < 0) || (piVar7 = piVar8, (int)DAT_00c0dba8 <= (int)uVar6)) {
          piVar7 = (int *)0x0;
        }
        if ((*piVar7 == param_3) && ((char *)piVar7[1] == param_4)) {
          puVar12 = (undefined1 *)piVar7[DAT_00c0e080 + 2];
          goto LAB_006e21ca;
        }
        uVar6 = uVar6 + 1;
        piVar8 = piVar8 + 0xc;
      } while (uVar6 < DAT_00c0dba8);
    }
    iVar3 = HandleCastFailed_MatchFailStringRow();
    if (iVar3 == 0) goto switchD_006e1db0_caseD_3;
    puVar12 = *(undefined1 **)(iVar3 + 0x28 + DAT_00c0e080 * 4);
    break;
  case 0x2f:
  case 0x30:
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0xd58) = *(uint *)(iVar3 + 0xd58) & 0xfffffdff;
    }
    goto switchD_006e1db0_caseD_3;
  case 0x31:
    iVar3 = HandleCastFailed_MatchFailStringRow();
    if (iVar3 == 0) goto switchD_006e1db0_caseD_3;
    puVar12 = *(undefined1 **)(iVar3 + 0x28 + DAT_00c0e080 * 4);
    break;
  case 0x4d:
    if (local_24[0x1f] == -2) {
      local_18 = 0x123;
      local_898[0] = '\0';
    }
    else {
      local_18 = *(uint *)(&DAT_008118dc + local_24[0x1f] * 4);
      local_898[0] = '\0';
    }
    goto LAB_006e21d2;
  case 0x56:
    if (local_24 == (undefined4 *)0x0) {
      return;
    }
    uVar6 = 0;
    local_20 = 1;
    local_30 = DAT_00c0d770;
    if (DAT_00c0d770 == 0) {
      return;
    }
    local_28 = (char *)0x0;
    do {
      if ((((local_24[0xb] & 1 << ((byte)uVar6 & 0x1f)) != 0) && (-1 < (int)local_28)) &&
         ((((int)uVar6 < (int)DAT_00c0d770 &&
           ((pcVar5 = local_28 + DAT_00c0d76c, pcVar5 != (char *)0x0 &&
            (pcVar1 = *(char **)(pcVar5 + DAT_00c0e080 * 4 + 8), pcVar1 != (char *)0x0)))) &&
          (*pcVar1 != '\0')))) {
        if (local_20 == 0) {
          SStr_AppendCapped(local_a98,&DAT_0084480c,0x200);
          SStr_AppendCapped(local_a98,*(undefined4 *)(pcVar5 + DAT_00c0e080 * 4 + 8),0x200);
        }
        else {
          SStr_CopyCapped(local_a98,pcVar1,0x200);
          local_20 = 0;
        }
      }
      uVar6 = uVar6 + 1;
      local_28 = local_28 + 0x38;
    } while (uVar6 < local_30);
    if (local_20 != 0) {
      return;
    }
    puVar12 = local_a98;
    break;
  case 0x5c:
  case 0x78:
    local_40 = local_1c;
    local_3c = local_1c >> 0x1f | 0xb0000000;
    iVar3 = ItemStats_GetOrQuery(param_3,&local_40,SpellFail_FormatIndexedMessage,uVar6,0);
    if (iVar3 == 0) {
      return;
    }
    puVar12 = *(undefined1 **)(iVar3 + 8);
    break;
  case 0x5d:
    if (((param_3 < 0) || (DAT_00c0e04c < param_3)) ||
       (iVar3 = *(int *)(DAT_00c0e048 + param_3 * 4), iVar3 == 0)) goto switchD_006e1db0_caseD_3;
    puVar12 = *(undefined1 **)(iVar3 + 0x2c + DAT_00c0e080 * 4);
    break;
  case 0x5e:
    if (((param_3 < 0) || (DAT_00c0d804 < param_3)) ||
       (iVar3 = *(int *)(DAT_00c0d800 + param_3 * 4), iVar3 == 0)) goto switchD_006e1db0_caseD_3;
    puVar12 = *(undefined1 **)(iVar3 + 4 + DAT_00c0e080 * 4);
    break;
  case 0x84:
    local_34 = local_1c >> 0x1f | 0xb0000000;
    local_38 = local_1c;
    iVar3 = ItemStats_GetOrQuery(param_3,&local_38,SpellFail_FormatIndexedMessageCount,param_4,0);
    if (iVar3 == 0) {
      return;
    }
    pcVar5 = param_4;
    param_4 = *(char **)(iVar3 + 8 + DAT_00c0e080 * 4);
    goto LAB_006e1f42;
  case 0x8d:
    if (((param_3 < 0) || (DAT_00c0d7c8 < param_3)) ||
       (iVar3 = *(int *)(DAT_00c0d7c4 + param_3 * 4), iVar3 == 0)) goto switchD_006e1db0_caseD_3;
    puVar12 = *(undefined1 **)(iVar3 + 4 + DAT_00c0e080 * 4);
    break;
  case 0x90:
    if (((param_3 < 0) || (DAT_00c0d930 < param_3)) ||
       (iVar3 = *(int *)(DAT_00c0d92c + param_3 * 4), iVar3 == 0)) {
      pcVar5 = s_UNKNOWN_00838044;
    }
    else {
      pcVar5 = *(char **)(iVar3 + 0xc + DAT_00c0e080 * 4);
    }
LAB_006e1f42:
    SStr_PrintfVaStack(local_898,0x400,local_898 + 0x400,pcVar5,param_4);
    goto LAB_006e21d2;
  }
LAB_006e21ca:
  SStr_PrintfVaStack(local_898,0x400,local_898 + 0x400,puVar12);
LAB_006e21d2:
  pcVar5 = local_898;
switchD_006e1db0_caseD_3:
  Player_C_FormatIndexedMessage(local_18,pcVar5);
  if (*pcVar5 == '\0') {
    pcVar5 = (char *)GlobalMessage_TextBuffer();
  }
  iVar3 = local_1c;
  UnitCombatLog_C_LogSpellFail(pcVar5);
  if (iVar3 != DAT_00ceca88) {
    cVar2 = IsCasting();
    if ((cVar2 == '\0') && (local_14 != 0x61)) {
      FrameScript_SignalEvent();
    }
    return;
  }
  AbortCast(local_14);
  return;
}

