
undefined4 __fastcall LookupChatTypeIdByName(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  char *local_6c [26];
  
  uVar2 = 0;
  local_6c[0] = (char *)0x0;
  local_6c[1] = &DAT_008441c8;
  local_6c[2] = (char *)0x1;
  local_6c[3] = s_PARTY_008441b0;
  local_6c[4] = (char *)0x2;
  local_6c[5] = &DAT_00844600;
  local_6c[6] = (char *)0x3;
  local_6c[7] = s_GUILD_008441a8;
  local_6c[8] = (char *)0x4;
  local_6c[9] = s_OFFICER_00844b3c;
  local_6c[10] = (char *)0x5;
  local_6c[0xb] = &DAT_008441c0;
  local_6c[0xc] = (char *)0x6;
  local_6c[0xd] = s_WHISPER_008441b8;
  local_6c[0xe] = (char *)0x8;
  local_6c[0xf] = s_EMOTE_00844b34;
  local_6c[0x10] = (char *)0xe;
  local_6c[0x11] = s_CHANNEL_00844194;
  local_6c[0x12] = (char *)0x14;
  local_6c[0x13] = &DAT_00844848;
  local_6c[0x14] = (char *)0x15;
  local_6c[0x15] = &DAT_0084484c;
  local_6c[0x16] = (char *)0x58;
  local_6c[0x17] = s_RAID_WARNING_00844b24;
  local_6c[0x18] = (char *)0x5c;
  local_6c[0x19] = s_BATTLEGROUND_008445f0;
  do {
    iVar1 = SStr_CmpNI(local_6c[uVar2 * 2 + 1],param_1,0x7fffffff);
    if (iVar1 == 0) {
      *param_2 = local_6c[uVar2 * 2];
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xd);
  return 0;
}

