
undefined4 __fastcall GetPlayerBuff(undefined4 param_1)

{
  int iVar1;
  char local_28 [32];
  char *local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPlayerBuff_index_____f_0084bc40);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    local_8 = (char *)lua_tostring_Index2adr();
    while (SStr_CopyTokenUntilDelim(&local_8,local_28,0x20,&DAT_0084bc3c,0), local_28[0] != '\0') {
      iVar1 = SStr_CmpNI(local_28,s_HELPFUL_0084bc34,0x7fffffff);
      if (((iVar1 != 0) &&
          (iVar1 = SStr_CmpNI(local_28,s_HARMFUL_0084bc2c,0x7fffffff), iVar1 != 0)) &&
         (iVar1 = SStr_CmpNI(local_28,s_CANCELABLE_0084bc20,0x7fffffff), iVar1 != 0)) {
        SStr_CmpNI(local_28,s_NOT_CANCELABLE_0084bc10,0x7fffffff);
      }
      if ((local_28[0] == '\0') || (*local_8 == '\0')) break;
    }
  }
  local_8 = (char *)0xffffffff;
  iVar1 = GetPlayerBuff_NthFiltered();
  lua_pushnumber((double)(int)local_8);
  if (iVar1 == 0) {
    lua_pushnumber(0,0);
    return 2;
  }
  lua_pushnumber((double)*(int *)(iVar1 + 0xc));
  return 2;
}

