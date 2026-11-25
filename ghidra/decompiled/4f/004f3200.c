
undefined4 __fastcall GetTalentInfo(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int local_18;
  int local_14;
  int *local_8;
  
  iVar2 = lua_isnumber();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__GetTalentInfo_tabIndex__t_0084ce14);
    return 0;
  }
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar5,uVar6);
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  if (iVar3 - 1U < DAT_00bdcd24) {
    iVar3 = *(int *)(DAT_00bdcd28 + (iVar3 - 1U) * 4);
  }
  else {
    iVar3 = 0;
  }
  if (((iVar2 != 0) && (iVar3 != 0)) && (iVar4 - 1U < *(uint *)(iVar3 + 8))) {
    iVar2 = (iVar4 - 1U) * 0x54 + *(int *)(iVar3 + 0xc);
    local_8 = (int *)(iVar2 + 0x30);
    local_18 = -1;
    local_14 = -1;
    iVar3 = 8;
    do {
      if (*local_8 != 0) {
        if (local_14 < 0) {
          local_14 = iVar3;
        }
        cVar1 = Unit_TestSpellIdBitOrScan();
        if ((cVar1 != '\0') || (cVar1 = Unit_SpellChainBitOrScan(), cVar1 != '\0')) {
          local_18 = iVar3;
          if (-1 < iVar3) {
            iVar3 = *(int *)(iVar2 + 0x10 + iVar3 * 4);
            goto LAB_004f3312;
          }
          break;
        }
      }
      iVar3 = iVar3 + -1;
      local_8 = local_8 + -1;
    } while (-1 < iVar3);
    iVar3 = *(int *)(iVar2 + 0x10);
LAB_004f3312:
    if (((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
       (iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0)) {
      Lua_PushCStringOrNil();
      iVar3 = *(int *)(iVar3 + 0x1d4);
      if (((iVar3 < 0) || (DAT_00c0d7f0 < iVar3)) || (*(int *)(DAT_00c0d7ec + iVar3 * 4) == 0)) {
        Lua_lua_pushnil();
      }
      else {
        Lua_PushCStringOrNil();
      }
      lua_pushnumber((double)(*(int *)(iVar2 + 8) + 1));
      lua_pushnumber((double)(*(int *)(iVar2 + 0xc) + 1));
      lua_pushnumber((double)(local_18 + 1));
      lua_pushnumber((double)(local_14 + 1));
      if ((*(byte *)(iVar2 + 0x4c) & 1) == 0) {
        Lua_lua_pushnil();
      }
      else {
        lua_pushnumber(0,0x3ff00000);
      }
      if (((*(int *)(iVar2 + 0x50) != 0) && (cVar1 = Unit_TestSpellIdBitOrScan(), cVar1 == '\0')) &&
         (cVar1 = Unit_SpellChainBitOrScan(), cVar1 == '\0')) {
        Lua_lua_pushnil();
        return 8;
      }
      lua_pushnumber(0,0x3ff00000);
      return 8;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  return 8;
}

