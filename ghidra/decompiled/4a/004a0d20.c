
int __fastcall GetChatWindowMessages(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetChatWindowMessages_ind_00844d94);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (9 < iVar1 - 1U) {
    return 0;
  }
  uVar3 = 0;
  pcVar2 = (char *)(&DAT_00b4fe70 + (iVar1 - 1U) * 0x26);
  local_8 = 0;
  do {
    if (*pcVar2 != '\0') {
      luaD_checkstack();
      Lua_PushCStringOrNil();
      local_8 = local_8 + 1;
    }
    uVar3 = uVar3 + 0xc;
    pcVar2 = pcVar2 + 1;
  } while (uVar3 < 0x330);
  return local_8;
}

