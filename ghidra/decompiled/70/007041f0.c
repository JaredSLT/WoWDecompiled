
bool __fastcall FrameScript_Global_TruncToInt(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FrameScript_GetLuaState();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    uVar2 = TheTruncateItCalls();
    *param_2 = uVar2;
  }
  Lua_lua_settop();
  return iVar1 != 0;
}

