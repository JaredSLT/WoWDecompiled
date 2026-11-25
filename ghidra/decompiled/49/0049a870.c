
void ChatFrame_DisplayChatLine(char *param_1,char *param_2,char *param_3,undefined4 param_4,char *param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,int param_9,int param_10)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *extraout_ECX;
  int iVar7;
  int iVar8;
  int extraout_EDX;
  char *pcVar9;
  char local_1f10;
  undefined4 local_1f0f;
  undefined1 local_1710 [512];
  char local_1510 [2047];
  char local_d11;
  char local_d10 [2048];
  char local_510 [256];
  char local_410 [256];
  char local_310 [304];
  char local_1e0 [256];
  char local_e0;
  undefined4 local_df [34];
  char local_54 [32];
  char local_34 [8];
  undefined **local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  undefined8 local_1c;
  char **local_14;
  undefined4 *puVar10;
  
  Crt_chkstk_Probe();
  if (extraout_ECX == (char *)0x0) {
    local_14 = (char **)0x57;
    local_1c._4_4_ = (char *)0x49a892;
    SErr_SetCachedError();
    return;
  }
  if (param_2 == (char *)0xffffffff) {
    local_1f10 = '\0';
    puVar10 = &local_1f0f;
    for (iVar7 = 0x1ff; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    cVar2 = *extraout_ECX;
    *(undefined2 *)puVar10 = 0;
    *(undefined1 *)((int)puVar10 + 2) = 0;
    pcVar3 = local_1510;
    pcVar9 = extraout_ECX;
    while (cVar2 != '\0') {
      if (((cVar2 == '\t') && (local_1510 <= pcVar3)) && (pcVar3 < local_d10)) {
        *pcVar3 = '\0';
        pcVar3 = &local_1f10;
      }
      else {
        *pcVar3 = cVar2;
        pcVar3 = pcVar3 + 1;
      }
      pcVar6 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
      cVar2 = *pcVar6;
    }
    *pcVar3 = '\0';
    switch(extraout_EDX) {
    case 1:
      local_1c._4_4_ = s_PARTY_008441b0;
      break;
    case 2:
      local_1c._4_4_ = &DAT_00844600;
      break;
    case 3:
      local_1c._4_4_ = s_GUILD_008441a8;
      break;
    default:
      local_1c._4_4_ = s_UNKNOWN_00838044;
      break;
    case 0x5c:
      local_1c._4_4_ = s_BATTLEGROUND_008445f0;
    }
    if (param_1 == (char *)0x0) {
      param_1 = &DAT_00882748;
    }
    local_1c._0_4_ = &local_1f10;
    local_20 = local_1510;
    local_24 = s__s_s_s_s_008445e4;
    local_28 = (char *)0xe3;
    local_2c = (undefined **)0x49a964;
    local_14 = (char **)param_1;
    FrameScript_SignalEventArgs();
    return;
  }
  if (((extraout_EDX == 8) || (extraout_EDX == 0xd)) ||
     ((extraout_EDX == 10 || (extraout_EDX == 0x5a)))) {
    param_2 = (char *)0x0;
  }
  pcVar3 = extraout_ECX;
  if ((extraout_EDX == 8) && (*extraout_ECX == '\0')) {
    local_14 = (char **)0x0;
    local_1c._4_4_ = (char *)0x49a9a2;
    pcVar3 = (char *)FrameScript_GetText();
  }
  local_14 = (char **)0x90;
  local_1c._4_4_ = (char *)0x49a9ae;
  local_1c = TheActivePlayerGetter();
  local_20 = (char *)0x49a9bf;
  iVar7 = TheTypedLookup();
  if ((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 0xe68) + 8) >> 3 & 1) == 0)) {
    if ((param_2 != (char *)0x0) && (iVar7 != 0)) {
      local_14 = (char **)&stack0xfffffff4;
      local_1c._0_4_ = (char *)0x49aa66;
      local_1c._4_4_ = param_2;
      Player_C_AcceptLanguageSkill();
      local_14 = (char **)0x0;
      local_1c._4_4_ = (char *)0x0;
      local_1c._0_4_ = (char *)0x800;
      local_20 = local_d10;
      local_28 = (char *)0x49aa81;
      local_24 = pcVar3;
      Player_C_FilterChatLanguage();
      goto LAB_0049a9f6;
    }
  }
  else {
    param_2 = (char *)0x0;
  }
  local_14 = (char **)0x800;
  local_1c._0_4_ = local_d10;
  local_20 = (char *)0x49a9f6;
  local_1c._4_4_ = pcVar3;
  SStr_CopyCapped();
LAB_0049a9f6:
  local_e0 = DAT_00882748;
  puVar10 = local_df;
  for (iVar8 = 0x22; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 0;
  puVar10 = (undefined4 *)0x0;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    local_14 = (char **)0x49aa2c;
    puVar10 = (undefined4 *)SStr_CmpNI_2();
    if (puVar10 == (undefined4 *)0x0) {
      local_14 = (char **)0x8a;
      local_1c._4_4_ = param_3;
      local_1c._0_4_ = &local_e0;
      local_20 = (char *)0x49aa98;
      SStr_CopyCapped();
    }
    else {
      local_1c._4_4_ = (char *)*puVar10;
      local_14 = (char **)param_3;
      local_1c._0_4_ = s__d___s_008445c8;
      local_24 = &local_e0;
      local_20 = (char *)0x8a;
      local_28 = (char *)0x49aa4d;
      SStr_PrintfVaStack();
    }
  }
  bVar1 = false;
  if (DAT_00843600 != 0) {
    uVar4 = 0;
    do {
      if (extraout_EDX == *(int *)((int)&DAT_008046d8 + uVar4)) {
        bVar1 = true;
        break;
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x38);
  }
  iVar8 = DAT_00843604;
  if (extraout_EDX == 0x5b) {
    iVar8 = 0;
  }
  if (param_5 != (char *)0x0) {
    local_14 = (char **)0x7fffffff;
    local_1c._4_4_ = &DAT_008445c4;
    local_1c._0_4_ = param_5;
    local_20 = (char *)0x49aaed;
    iVar5 = SStr_CmpN();
    if (iVar5 == 0) {
      iVar8 = 0;
    }
  }
  if (((iVar7 == 0) || ((*(uint *)(*(int *)(iVar7 + 0xe68) + 8) >> 3 & 1) == 0)) && (iVar8 != 0)) {
    local_14 = (char **)local_1710;
    local_1c._4_4_ = (char *)0x49ab28;
    cVar2 = ChatFrame_CachedPatternMatch();
    if (cVar2 != '\0') {
      if (extraout_EDX != 6) {
        return;
      }
      if (param_9 == 0 && param_10 == 0) {
        return;
      }
      local_14 = (char **)0x331;
      local_28 = (char *)0x0;
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c._0_4_ = (char *)0x0;
      local_2c = &PTR_FUN_007ff9e4;
      local_1c._4_4_ = (char *)0x49ab73;
      CDataStore_AppendU32();
      local_14 = (char **)param_10;
      local_1c._4_4_ = (char *)param_9;
      local_1c._0_4_ = (char *)0x49ab7d;
      CDataStore_Append8_SendIgnoredGuid();
      local_1c._4_4_ = (char *)0x0;
      local_14 = (char **)0x49ab8c;
      TheSendFanIn();
      local_2c = &PTR_FUN_007ff9e4;
      if (local_20 == (char *)0xffffffff) {
        return;
      }
      local_14 = &local_20;
      local_1c._4_4_ = (char *)&local_24;
      local_1c._0_4_ = (char *)&local_28;
      local_20 = (char *)0x49abae;
      (*(code *)PTR_FUN_007ff9e8)();
      return;
    }
  }
  if (bVar1) {
    local_14 = (char **)0x49abcb;
    ChatFrame_FilterProfanity();
  }
  pcVar3 = param_1;
  if ((((puVar10 != (undefined4 *)0x0) && (0 < param_8)) &&
      ((iVar7 = puVar10[0x25], -1 < iVar7 &&
       ((iVar7 <= DAT_00c0df20 && (iVar7 = *(int *)(DAT_00c0df1c + iVar7 * 4), iVar7 != 0)))))) &&
     ((*(uint *)(iVar7 + 4) & 0x10000) != 0)) {
    local_14 = (char **)0x49ac18;
    local_14 = (char **)Player_C_RaceFactionSide();
    local_1c._4_4_ = (char *)param_8;
    local_1c._0_4_ = s_PVP_RANK__d__d_008445b4;
    local_24 = local_34;
    local_20 = (char *)0x20;
    local_28 = (char *)0x49ac2a;
    SStr_PrintfVaStack();
    local_14 = (char **)param_1;
    local_1c._4_4_ = (char *)0x0;
    local_1c._0_4_ = "Pj";
    local_1c._4_4_ = (char *)FrameScript_GetText();
    local_1c._0_4_ = (char *)0x0;
    local_20 = (char *)0x49ac4b;
    local_1c._0_4_ = (char *)FrameScript_GetText();
    local_24 = local_510;
    local_20 = (char *)0x100;
    local_28 = (char *)0x49ac5d;
    SStr_PrintfVaStack();
    pcVar3 = local_510;
  }
  local_14 = (char **)param_3;
  local_1c._4_4_ = param_1;
  local_1c._0_4_ = (char *)0x49ac79;
  ChatLog_AppendLine();
  local_1c._4_4_ = param_5;
  local_1c._0_4_ = (char *)param_4;
  local_20 = &local_e0;
  local_24 = param_2;
  local_2c = (undefined **)0x49ac9f;
  local_28 = pcVar3;
  local_14 = (char **)puVar10;
  UnitCombatLog_C_FormatLine();
  if (extraout_EDX == 6) {
    local_14 = (char **)0x49acac;
    Lcd_CommitLineAndArm();
  }
  local_14 = (char **)0x5ef;
  local_1c._4_4_ = (char *)param_7;
  local_1c._0_4_ = (char *)param_6;
  local_20 = (char *)0x49acc8;
  iVar7 = TheTypedLookup();
  if (iVar7 != 0) {
    local_14 = (char **)local_d10;
    local_1c._0_4_ = (char *)0x49acde;
    local_1c._4_4_ = (char *)extraout_EDX;
    Player_C_ShowChatBubble();
  }
  if (DAT_00b4fdb4 == 0) {
    return;
  }
  local_14 = (char **)pcVar3;
  switch(extraout_EDX) {
  case 0x11:
    if (local_e0 == '\0') {
      local_1e0[0] = '\0';
    }
    else {
      local_14 = (char **)&local_e0;
      local_1c._4_4_ = (char *)0x0;
      local_1c._0_4_ = (char *)0x49ad76;
      local_1c._4_4_ = (char *)FrameScript_GetText();
      local_20 = local_1e0;
      local_1c._0_4_ = (char *)0x100;
      local_24 = (char *)0x49ad88;
      SStr_PrintfVaStack();
    }
    local_14 = (char **)local_d10;
    local_1c._4_4_ = local_1e0;
    local_1c._0_4_ = &DAT_0082e424;
    local_20 = DAT_00b50540;
    local_24 = (char *)0x49adb2;
    thunk_StormLog_VPrintStampAndFlush();
    return;
  case 0x12:
  case 0x13:
    local_14 = (char **)local_d10;
    local_1c._4_4_ = s_CHAT__s_NOTICE_0084455c;
    local_20 = local_54;
    local_1c._0_4_ = (char *)0x40;
    local_24 = (char *)0x49add5;
    SStr_PrintfVaStack();
    local_14 = (char **)param_4;
    local_1c._0_4_ = &local_e0;
    local_20 = (char *)0x0;
    local_24 = (char *)0x49adee;
    local_1c._4_4_ = pcVar3;
    local_20 = (char *)FrameScript_GetText();
    local_24 = DAT_00b50540;
    local_28 = (char *)0x49adfb;
    thunk_StormLog_VPrintStampAndFlush();
    return;
  default:
    if (local_e0 == '\0') {
      local_1e0[0] = '\0';
    }
    else {
      local_14 = (char **)&local_e0;
      local_1c._4_4_ = s___s__00844554;
      local_20 = local_1e0;
      local_1c._0_4_ = (char *)0x100;
      local_24 = (char *)0x49ae2e;
      SStr_PrintfVaStack();
      local_14 = (char **)0x49ae41;
      local_1c._0_4_ = (char *)SStr_FindSubstrCmpN_Alt();
      if ((char *)local_1c != (char *)0x0) {
        local_14 = (char **)0x7fffffff;
        local_1c._4_4_ = &DAT_0084454c;
        local_20 = (char *)0x49ae55;
        SStr_CopyCapped();
      }
    }
    local_14 = (char **)(&DAT_00804710 + extraout_EDX * 0x43);
    local_1c._4_4_ = s_CHAT__s_GET_00844540;
    local_20 = local_54;
    local_1c._0_4_ = (char *)0x40;
    local_24 = (char *)0x49ae78;
    SStr_PrintfVaStack();
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_00882748;
    }
    local_1c._4_4_ = (char *)0x0;
    local_1c._0_4_ = (char *)0x49ae92;
    local_14 = (char **)pcVar3;
    local_1c._4_4_ = (char *)FrameScript_GetText();
    local_20 = local_310;
    local_1c._0_4_ = (char *)0x130;
    local_24 = (char *)0x49aea4;
    SStr_PrintfVaStack();
    if ((param_2 != (char *)0x0) && (local_14 != (char **)0x0)) {
      local_14 = (char **)0x49aeba;
      pcVar3 = (char *)Player_C_RaceLanguageId();
      if (param_2 != pcVar3) {
        if (((int)param_2 < 0) || (DAT_00c0db4c < (int)param_2)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(DAT_00c0db48 + (int)param_2 * 4);
        }
        local_14 = *(char ***)(iVar7 + 4 + DAT_00c0e080 * 4);
        local_1c._4_4_ = s___s__00844554;
        local_20 = local_410;
        local_1c._0_4_ = (char *)0x100;
        local_24 = (char *)0x49aef7;
        SStr_PrintfVaStack();
        local_14 = (char **)0x130;
        local_1c._4_4_ = local_410;
        local_1c._0_4_ = local_310;
        local_20 = (char *)0x49af12;
        SStr_AppendCapped();
      }
    }
    local_14 = (char **)0x49af1d;
    pcVar9 = (char *)CSimpleFontString_ExpandPipeCodes();
    pcVar3 = local_1510;
    break;
  case 0x16:
    local_1c._4_4_ = (char *)0x0;
    local_1c._0_4_ = (char *)0x49ad15;
    local_1c._4_4_ = (char *)FrameScript_GetText();
    local_1c._0_4_ = DAT_00b50540;
    local_20 = (char *)0x49ad21;
    thunk_StormLog_VPrintStampAndFlush();
    return;
  case 0x5b:
    local_1c._4_4_ = (char *)0x0;
    local_1c._0_4_ = (char *)0x49ad3d;
    local_1c._4_4_ = (char *)FrameScript_GetText();
    local_1c._0_4_ = DAT_00b50540;
    local_20 = (char *)0x49ad4a;
    thunk_StormLog_VPrintStampAndFlush();
    return;
  }
joined_r0x0049af27:
  do {
    if (((pcVar9 == (char *)0x0) || (cVar2 = *pcVar9, cVar2 == '\0')) || (&local_d11 <= pcVar3)) {
LAB_0049afab:
      local_14 = (char **)local_1510;
      local_1c._4_4_ = local_310;
      local_1c._0_4_ = local_1e0;
      local_20 = s__s_s_s_008362d8;
      local_24 = DAT_00b50540;
      *pcVar3 = '\0';
      local_28 = (char *)0x49afd4;
      thunk_StormLog_VPrintStampAndFlush();
      return;
    }
    if (cVar2 == '|') {
      if (pcVar9[1] != '|') {
        local_14 = (char **)0x49af5a;
        pcVar6 = (char *)SStr_Chr();
        do {
          if (pcVar6 == (char *)0x0) goto LAB_0049afab;
          cVar2 = *pcVar6;
          pcVar9 = pcVar6;
          if (cVar2 == '\0') goto joined_r0x0049af27;
          if (cVar2 != '[') {
            if (cVar2 == ']') {
              local_14 = (char **)0x2;
              local_1c._4_4_ = &DAT_0084453c;
              pcVar9 = pcVar6 + 1;
              local_20 = (char *)0x49af86;
              local_1c._0_4_ = pcVar9;
              iVar7 = SStr_CmpN();
              if (iVar7 == 0) {
                pcVar9 = pcVar6 + 3;
              }
              local_14 = (char **)0x2;
              local_1c._4_4_ = &DAT_00844538;
              local_20 = (char *)0x49af9a;
              local_1c._0_4_ = pcVar9;
              iVar7 = SStr_CmpN();
              if (iVar7 == 0) {
                pcVar9 = pcVar9 + 2;
              }
              goto joined_r0x0049af27;
            }
            *pcVar3 = cVar2;
            pcVar3 = pcVar3 + 1;
          }
          pcVar6 = pcVar6 + 1;
        } while( true );
      }
      *pcVar3 = '|';
      pcVar3 = pcVar3 + 1;
      pcVar9 = pcVar9 + 2;
      goto joined_r0x0049af27;
    }
    *pcVar3 = cVar2;
    pcVar3 = pcVar3 + 1;
    pcVar9 = pcVar9 + 1;
  } while( true );
}

