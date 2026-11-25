
undefined4 __fastcall GetTradeSkillInvSlotFilter(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = lua_isnumber();
  uVar1 = DAT_0084dd64;
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillInvSlotFilte_0084e864);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (iVar2 + -1 < 0) {
    if ((DAT_00bde058 & DAT_0084dd64) == DAT_00bde058) {
      lua_pushnumber(0,0x3ff00000);
      return 1;
    }
LAB_005000ad:
    Lua_lua_pushnil();
    return 1;
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    if ((DAT_00bde058 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      if (iVar4 == iVar2 + -1) {
        if (uVar3 != 0xffffffff) {
          if ((uVar1 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
            lua_pushnumber(0,0x3ff00000);
            return 1;
          }
          goto LAB_005000ad;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x18);
  luaL_error(param_1,s_Bad_inv_type_in_GetTradeSkillInv_0084e838);
  return 0;
}

