
undefined4 __fastcall GetPetitionNameInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetPetitionNameInfo_index_0084cf94);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < DAT_00bdce20) &&
     (puVar2 = (undefined4 *)((iVar1 - 1U) * 0x10 + DAT_00bdcdcc), puVar2 != (undefined4 *)0x0)) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = NameCache_GetOrQuery(*puVar2,puVar2[1],&uStack_18,0,0,0);
    if (iVar1 != 0) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}

