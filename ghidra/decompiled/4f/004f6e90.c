
undefined4 __fastcall GetCraftInfo(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14;
  uint local_10;
  uint uStack_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetCraftInfo_index__0084d398);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < DAT_00bdcfc0) &&
     (piVar4 = *(int **)(DAT_00bdcf78 + (iVar2 - 1U) * 4), piVar4 != (int *)0x0)) {
    iVar2 = *piVar4;
    if (iVar2 != -1) {
      if (((-1 < iVar2) && (iVar2 <= DAT_00c0d78c)) &&
         (iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4), iVar2 != 0)) {
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        Lua_PushCStringOrNil();
        lua_pushnumber((double)piVar4[2]);
        Lua_lua_pushnil();
        uStack_c = 0;
        local_14 = 0;
        if ((DAT_00b714a0 != 0 || DAT_00b714a4 != 0) &&
           (local_8 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x22b), local_8 != 0)) {
          piVar4 = (int *)(iVar2 + 0xf4);
          iVar2 = 3;
          do {
            if (((*piVar4 == 0x24) && (piVar4[0x15] == 5)) || (*piVar4 == 0x39)) {
              iVar3 = Unit_C_LookupSkillLineAbility();
              if (iVar3 != 0) {
                uStack_c = *(uint *)(iVar3 + 0x38);
              }
              SkillLine_StoreMaxReqOrSpell74(piVar4[0x30],&local_14);
            }
            piVar4 = piVar4 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        uVar1 = uStack_c;
        local_10 = uStack_c;
        uStack_c = 0;
        lua_pushnumber((double)uVar1);
        lua_pushnumber((double)local_14);
        return 7;
      }
      goto LAB_004f70a4;
    }
    iVar2 = piVar4[1];
    if (((iVar2 < 0) || (DAT_00c0d930 < iVar2)) || (*(int *)(DAT_00c0d92c + iVar2 * 4) == 0))
    goto LAB_004f70a4;
    Lua_PushCStringOrNil();
    Lua_lua_pushnil();
    Lua_PushCStringOrNil();
    lua_pushnumber(0,0);
    iVar2 = Craft_HeaderBitClear();
    if (iVar2 == 0) {
      lua_pushnumber(0,0x3ff00000);
      goto LAB_004f70cb;
    }
  }
  else {
LAB_004f70a4:
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    Lua_lua_pushnil();
    lua_pushnumber(0,0);
  }
  Lua_lua_pushnil();
LAB_004f70cb:
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 7;
}

