
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SendChatMessage(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_a48 [2048];
  undefined1 auStack_248 [256];
  undefined1 auStack_148 [256];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int aiStack_2c [3];
  char *pcStack_20;
  int iStack_1c;
  char *pcStack_18;
  int iStack_14;
  
  uVar16 = 0x90;
  uStack_40 = param_1;
  uVar7 = TheActivePlayerGetter(0x90);
  iStack_1c = TheTypedLookup(uVar7,uVar16);
  if (iStack_1c == 0) {
    return 0;
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 == 0) {
    luaL_error(param_1,s_Usage__SendChatMessage_text___ty_00844a08);
    return 0;
  }
  pcVar4 = (char *)lua_tostring_Index2adr();
  iStack_14 = 0;
  pcStack_18 = pcVar4;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    lua_tostring_Index2adr();
    iVar3 = LookupChatTypeIdByName();
    if (iVar3 == 0) {
      luaL_error(param_1,s_Unknown_chat_type_00844b10);
    }
  }
  if ((((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) && (iStack_14 != 0x15)) && (iStack_14 != 0x14)
     ) {
    return 0;
  }
  uStack_3c = Player_C_RaceLanguageId();
  pcVar4 = (char *)0x0;
  pcStack_20 = (char *)0x0;
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    lua_tostring_Index2adr();
    iVar3 = Languages_IdByLocaleName();
    if (iVar3 == 0) {
      luaL_error(param_1,s_Unknown_language_00844afc);
    }
  }
  iVar3 = Lua_TypeTagIs3Or4();
  if (iVar3 != 0) {
    pcVar4 = (char *)lua_tostring_Index2adr();
    pcStack_20 = pcVar4;
  }
  if (iStack_14 == 6) {
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      luaL_error(param_1,s_Whisper_message_missing_target_p_00844ad4);
      return 0;
    }
  }
  else if (iStack_14 == 1) {
    if (DAT_00bc6f48 == 0 && DAT_00bc6f4c == 0) {
      Player_C_FormatIndexedMessage(0x48);
      return 0;
    }
  }
  else if (((iStack_14 == 2) || (iStack_14 == 0x58)) || (iStack_14 == 0x5c)) {
    if (DAT_00b713e0 == 0) {
      Player_C_FormatIndexedMessage(0x19c);
      return 0;
    }
    if (iStack_14 == 2) {
      if ((DAT_00bc75f8 == **(int **)(iStack_1c + 8)) &&
         (DAT_00bc75fc == (*(int **)(iStack_1c + 8))[1])) {
        iStack_14 = 0x57;
      }
    }
    else {
      if (iStack_14 != 0x5c) {
        uStack_48 = **(undefined4 **)(iStack_1c + 8);
        uStack_44 = (*(undefined4 **)(iStack_1c + 8))[1];
        iVar3 = SendChatMessage_TargetAllowed();
        if (iVar3 == 0) {
          Player_C_FormatIndexedMessage(0x4b);
          return 0;
        }
        goto LAB_0049f4ca;
      }
      if ((DAT_00bc75f8 == **(int **)(iStack_1c + 8)) &&
         (DAT_00bc75fc == (*(int **)(iStack_1c + 8))[1])) {
        iStack_14 = 0x5d;
      }
    }
  }
  else {
LAB_0049f4ca:
    if (iStack_14 == 0xe) {
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        luaL_error(param_1,s_Channel_send_missing_channel_num_00844a7c);
        return 0;
      }
      SStr_AtoiSigned(pcVar4);
      pcStack_20 = (char *)SendChatMessage_RecordIfIdle();
      if (pcStack_20 == (char *)0x0) {
        return 0;
      }
    }
    if (iStack_14 == 0x14) {
      pcVar4 = pcStack_18;
      if (DAT_00b6e5cc == 0) {
        if (*pcStack_18 != '\0') goto LAB_0049f521;
        pcVar4 = (char *)FrameScript_GetText(0);
      }
      if (*pcVar4 == '\0') {
        CLEARED_AFK(1);
        return 0;
      }
LAB_0049f521:
      Player_SendAfkChatMessage(pcVar4);
      return 0;
    }
  }
  if (DAT_00b6e5cc != 0) {
    CLEARED_AFK(0);
  }
  if (iStack_14 != 0x15) goto LAB_0049f592;
  if ((*(byte *)(*(int *)(iStack_1c + 0xe68) + 8) & 4) == 0) {
    if (*pcStack_18 == '\0') {
      pcStack_18 = (char *)FrameScript_GetText(0);
      goto LAB_0049f410;
    }
LAB_0049f41c:
    pcVar4 = pcStack_18;
    uVar16 = FrameScript_GetText(0);
    SStr_PrintfVaStack(auStack_a48,0x800,uVar16,pcVar4);
    uVar17 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar16 = 0;
  }
  else {
LAB_0049f410:
    if (*pcStack_18 != '\0') goto LAB_0049f41c;
    uVar17 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar16 = 0;
    FrameScript_GetText(0);
  }
  ChatFrame_DisplayChatLine(uVar16,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15,uVar17);
LAB_0049f592:
  iVar3 = iStack_1c;
  cVar1 = Unit_C_IsDeadOrGhost();
  if ((((((cVar1 != '\0') && (iStack_14 != 6)) && (iStack_14 != 1)) &&
       ((iStack_14 != 2 && (iStack_14 != 0x57)))) &&
      ((((iStack_14 != 0x58 && ((iStack_14 != 3 && (iStack_14 != 4)))) && (iStack_14 != 0xe)) &&
       (((iStack_14 != 0x14 && (iStack_14 != 0x15)) && (iStack_14 != 0x5c)))))) &&
     (iStack_14 != 0x5d)) {
    Player_C_FormatIndexedMessage(0xef);
    return 0;
  }
  TutorialTimer_FinishOrSend();
  TARGET_TOKEN_NOT_FOUND(0x100);
  puVar6 = auStack_148;
  if (*(char *)(*(int *)(iVar3 + 0xe68) + 0x1d) != '\0') {
    bVar2 = *(byte *)(*(int *)(iVar3 + 0xe68) + 0x1d);
    if (99 < bVar2) {
      bVar2 = 100;
    }
    pcStack_18 = (char *)(uint)bVar2;
    SLURRED_SPEECH(0x100,(float)(int)pcStack_18 * _DAT_008029d0);
    puVar6 = auStack_248;
  }
  puVar5 = (undefined1 *)SStr_Chr_EqualsScan();
  do {
    if (puVar5 == (undefined1 *)0x0) {
LAB_0049f6aa:
      iVar3 = Player_C_CheckActionMode();
      if (iVar3 != 0) {
        uStack_34 = 0;
        uStack_30 = 0;
        aiStack_2c[0] = 0;
        aiStack_2c[1] = 0;
        aiStack_2c[2] = 0xffffffff;
        ppuStack_38 = &PTR_FUN_007ff9e4;
        CDataStore_AppendU32(0x95);
        CDataStore_AppendU32(iStack_14);
        CDataStore_AppendU32_SendChat(uStack_3c);
        if ((iStack_14 == 6) || (iStack_14 == 0xe)) {
          Store_Store_AppendBytesOrInvalidParam(pcStack_20);
        }
        Store_Store_AppendBytesOrInvalidParam(puVar6);
        aiStack_2c[2] = 0;
        TheSendFanIn();
        ppuStack_38 = &PTR_FUN_007ff9e4;
        if (aiStack_2c[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&uStack_34,&uStack_30,aiStack_2c);
          return 0;
        }
      }
      return 0;
    }
    if (puVar5[1] != '|') {
      if (puVar5[1] != 'c') {
        luaL_error(uStack_40,s_Invalid_escape_code_in_chat_mess_00844a4c);
        return 0;
      }
      iVar3 = SStr_FindSubstrCmpN_Alt();
      if (iVar3 == 0) {
        *puVar5 = 0;
        goto LAB_0049f6aa;
      }
    }
    puVar5 = (undefined1 *)SStr_Chr_EqualsScan();
  } while( true );
}

