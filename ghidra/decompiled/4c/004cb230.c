
undefined4 __fastcall GetStablePetInfo(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uStack_18;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetStablePetInfo_index__00848f18);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  uVar2 = iVar1 - 1;
  if ((int)uVar2 < 0) {
    puVar3 = &DAT_00b72058;
  }
  else if (uVar2 < DAT_00b72248) {
    puVar3 = &DAT_00b720c8 + uVar2 * 0x19;
  }
  else {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uStack_18 = TheActivePlayerGetter();
    iVar1 = DBCache_CreatureStats_C_GetOrRequest(puVar3[2],&uStack_18,FrameScript_SignalEventIfParam2,0,0);
    if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x1c), -1 < iVar1)) && (iVar1 <= DAT_00c0de80))
       && (uStack_18._4_4_ = *(int *)(DAT_00c0de7c + iVar1 * 4), uStack_18._4_4_ != 0)) {
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      lua_pushnumber((double)(int)puVar3[1]);
      Lua_PushCStringOrNil();
      iVar1 = puVar3[3];
      uStack_18 = CONCAT44(uStack_18._4_4_,(undefined4)uStack_18);
      if (((-1 < iVar1) &&
          (uStack_18 = CONCAT44(uStack_18._4_4_,(undefined4)uStack_18), iVar1 <= DAT_00c0d9f8)) &&
         (uStack_18 = CONCAT44(uStack_18._4_4_,(undefined4)uStack_18),
         *(int *)(DAT_00c0d9f4 + iVar1 * 4) != 0)) {
        Lua_PushCStringOrNil();
        return 5;
      }
      goto LAB_004cb393;
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  Lua_lua_pushnil();
LAB_004cb393:
  Lua_lua_pushnil();
  return 5;
}

