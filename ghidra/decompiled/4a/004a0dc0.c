
int __fastcall GetChatWindowChannels(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetChatWindowChannels_ind_00844db8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if (9 < uVar2) {
    return 0;
  }
  uVar3 = 0;
  local_8 = 0;
  if ((&DAT_00b4feb8)[uVar2 * 0x26] != 0) {
    do {
      if (*(int *)((&DAT_00b4febc)[uVar2 * 0x26] + uVar3 * 4) != 0) {
        luaD_checkstack();
        Lua_PushCStringOrNil();
        lua_pushnumber((double)*(int *)((&DAT_00b4fecc)[uVar2 * 0x26] + uVar3 * 4));
        local_8 = local_8 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(&DAT_00b4feb8)[uVar2 * 0x26]);
  }
  return local_8 * 2;
}

