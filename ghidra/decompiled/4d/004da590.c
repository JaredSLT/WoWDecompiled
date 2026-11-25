
undefined4 __fastcall GetTrainerSkillLineFilter(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = lua_isnumber();
  uVar1 = DAT_00b73a20;
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerSkillLineFilter_0084acd0);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    if ((int)DAT_00b73a14 <= iVar2) {
      luaL_error(param_1,s_Bad_skill_line_in_GetTrainerSkil_0084aca4);
      return 0;
    }
    if ((uVar1 & 1 << ((byte)iVar2 & 0x1f)) != 0) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
LAB_004da644:
    Lua_lua_pushnil();
    return 1;
  }
  uVar3 = 0;
  if (DAT_00b73a14 != 0) {
    do {
      if ((uVar1 & 1 << ((byte)uVar3 & 0x1f)) == 0) goto LAB_004da644;
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b73a14);
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

