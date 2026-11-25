
undefined4 Chat_HandleChannelNotify(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_b2c [2048];
  undefined1 local_32c [128];
  char local_2ac [512];
  undefined1 local_ac [128];
  undefined1 local_2c [8];
  int local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  TheByteReader((int)&param_2 + 3);
  TheCStringReader(local_ac,0x80);
  SStr_CopyCapped(local_32c,local_ac,0x80);
  pcVar2 = (char *)0x0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_24 = 0;
  local_b2c[0] = 0;
  local_10 = 0;
  switch((uint)param_2 >> 0x18) {
  case 0:
    goto LAB_0049c00e;
  case 1:
LAB_0049c00e:
    TheEightByteReader(&local_c);
    iVar3 = ChatFrame_JoinedIdByNameState0();
    if (iVar3 == 0) {
      return 1;
    }
    goto LAB_0049c4e9;
  case 2:
    CDataStore_ReadU32(local_2c);
    CDataStore_ReadU32(local_20);
    iVar3 = (**(code **)(*piVar1 + 0x14))();
    if (iVar3 == 0) {
      TheCStringReader(local_2ac,0x200);
    }
    else {
      local_2ac[0] = '\0';
    }
    iVar3 = SStr_CmpNI_2();
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x9c) != 2)) {
      pcVar4 = s_YOU_JOINED_008447f0;
    }
    else {
      pcVar4 = s_YOU_CHANGED_008447fc;
    }
    SStr_CopyCapped(local_b2c,pcVar4,0x800);
    ChatFrame_ClearJoinStateStore98();
    goto LAB_0049c4e9;
  case 3:
    iVar3 = SStr_CmpNI_2();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x9c) == 3)) {
      pcVar4 = s_SUSPENDED_008447e4;
      break;
    }
    SStr_CopyCapped(local_b2c,s_YOU_LEFT_008447d8,0x800);
    local_10 = 1;
    goto LAB_0049c4e9;
  case 4:
    SStr_CopyCapped(local_b2c,s_WRONG_PASSWORD_008447c8,0x800);
    local_10 = 1;
    goto LAB_0049c4e9;
  case 5:
    pcVar4 = s_NOT_MEMBER_008447bc;
    goto LAB_0049c461;
  case 6:
    pcVar4 = s_NOT_MODERATOR_008447ac;
    break;
  case 7:
    TheEightByteReader(&local_c);
    pcVar4 = s_PASSWORD_CHANGED_00844798;
    break;
  case 8:
    TheEightByteReader(&local_c);
    pcVar4 = s_OWNER_CHANGED_00844788;
    break;
  case 9:
    TheCStringReader(local_2ac,0x200);
    pcVar4 = s_PLAYER_NOT_FOUND_00844774;
    pcVar2 = local_2ac;
    break;
  case 10:
    pcVar4 = s_NOT_OWNER_00844744;
    break;
  case 0xb:
    TheCStringReader(local_2ac,0x200);
    pcVar4 = s_CHANNEL_OWNER_00844750;
    goto LAB_0049c4d2;
  case 0xc:
    TheEightByteReader(&local_c);
    TheByteReader(&local_11);
    TheByteReader(&local_12);
    ChatChannel_AnnounceModAndVoice(local_c,local_8,local_ac);
    return 1;
  case 0xd:
    TheEightByteReader(&local_c);
    pcVar4 = s_ANNOUNCEMENTS_ON_00844730;
    break;
  case 0xe:
    TheEightByteReader(&local_c);
    pcVar4 = s_ANNOUNCEMENTS_OFF_0084471c;
    break;
  case 0xf:
    TheEightByteReader(&local_c);
    pcVar4 = s_MODERATION_ON_0084470c;
    break;
  case 0x10:
    TheEightByteReader(&local_c);
    pcVar4 = s_MODERATION_OFF_008446fc;
    break;
  case 0x11:
    pcVar4 = s_MUTED_008446f4;
    break;
  case 0x12:
    TheEightByteReader(&local_c);
    TheEightByteReader(&local_1c);
    pcVar4 = s_PLAYER_KICKED_008446d8;
    break;
  case 0x13:
    pcVar4 = s_BANNED_008446c0;
    goto LAB_0049c43a;
  case 0x14:
    TheEightByteReader(&local_c);
    TheEightByteReader(&local_1c);
    pcVar4 = s_PLAYER_BANNED_008446c8;
    break;
  case 0x15:
    TheEightByteReader(&local_c);
    TheEightByteReader(&local_1c);
    pcVar4 = s_PLAYER_UNBANNED_008446b0;
    break;
  case 0x16:
    TheCStringReader(local_2ac,0x200);
    pcVar4 = s_PLAYER_NOT_BANNED_00844760;
    pcVar2 = local_2ac;
    break;
  case 0x17:
    TheEightByteReader(&local_c);
    pcVar4 = s_PLAYER_ALREADY_MEMBER_00844698;
    break;
  case 0x18:
    TheEightByteReader(&local_c);
    pcVar4 = s_INVITE_00844690;
    break;
  case 0x19:
    pcVar4 = s_INVITE_WRONG_FACTION_00844678;
    break;
  case 0x1a:
    pcVar4 = s_WRONG_FACTION_00844668;
LAB_0049c43a:
    SStr_CopyCapped(local_b2c,pcVar4,0x800);
    local_10 = 1;
    goto LAB_0049c4e9;
  case 0x1b:
    pcVar4 = s_INVALID_NAME_00844658;
LAB_0049c461:
    SStr_CopyCapped(local_b2c,pcVar4,0x800);
    local_10 = 1;
    goto LAB_0049c4e9;
  case 0x1c:
    pcVar4 = s_NOT_MODERATED_00844648;
    break;
  case 0x1d:
    TheCStringReader(local_2ac,0x200);
    pcVar4 = s_PLAYER_INVITED_00844638;
    pcVar2 = local_2ac;
    break;
  case 0x1e:
    TheCStringReader(local_2ac,0x200);
    pcVar4 = s_PLAYER_INVITE_BANNED_00844620;
LAB_0049c4d2:
    pcVar2 = local_2ac;
    break;
  case 0x1f:
    pcVar4 = s_THROTTLED_008446e8;
    break;
  default:
    goto switchD_0049bff3_default;
  }
  SStr_CopyCapped(local_b2c,pcVar4,0x800);
LAB_0049c4e9:
  if (local_c != 0 || local_8 != 0) {
    iVar3 = 0;
    pcVar2 = (char *)NameCache_GetOrQuery(local_c,local_8,&local_c,ChatFrame_FlushPendingChat,0,0);
    if (local_1c != 0 || local_18 != 0) {
      iVar3 = NameCache_GetOrQuery(local_1c,local_18,&local_1c,ChatFrame_FlushPendingChat,0,0);
    }
    if ((pcVar2 == (char *)0x0) || ((local_1c != 0 || local_18 != 0 && (iVar3 == 0)))) {
      ChatFrame_QueuePendingChat(local_c,local_8,0,0,0,1,local_32c,local_1c,local_18,&DAT_00882748,0);
      return 1;
    }
    if (iVar3 != 0) {
      local_24 = iVar3;
    }
  }
switchD_0049bff3_default:
  ChatFrame_DisplayChatLine(pcVar2,0,local_32c,local_24,0,0,0,0,0,0);
  if (local_10 != 0) {
    ChatFrame_ZeroNameByteSetState1();
  }
  if ((param_2._3_1_ == '\x02') && (local_2ac[0] != '\0')) {
    ChatFrame_DisplayChatLine(0,0,local_ac,0,0,0,0,0,0,0);
  }
  return 1;
}

