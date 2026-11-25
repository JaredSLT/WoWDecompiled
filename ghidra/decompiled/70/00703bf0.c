
undefined1 * __fastcall FrameScript_GetText(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *local_8;
  
  local_8 = &DAT_00882748;
  if ((param_3 == 0) && (param_2 < 0)) {
    FrameScript_CopyGlobalIfType3Or4();
    return &DAT_00882748;
  }
  FrameScript_GetLuaState();
  luaH_getnum_CopyFourAdvanceTop();
  uVar1 = Lua_lua_gettop();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  Lua_PushCStringOrNil();
  if (param_3 == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber((double)param_3);
  }
  if (param_2 < 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber((double)param_2);
  }
  Lua_lua_pcall(1,uVar1);
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 != 0) {
    local_8 = (undefined1 *)lua_tostring_Index2adr();
  }
  Lua_lua_settop();
  return local_8;
}

