
void __thiscall FrameScript_DecCountRawsetiOrNilKey(int param_1,int param_2)

{
  int iVar1;
  
  FrameScript_GetLuaState();
  if ((0 < *(int *)(param_1 + 4)) &&
     (iVar1 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar1, iVar1 == 0)) {
    luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(param_1 + 8));
    lua_pushnumber(0,0);
    Lua_lua_pushnil();
    luaV_settable_NilIndexPop();
    Lua_lua_settop();
    Lua_RawsetiTwiceWithPushedN(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xfffffffe;
  }
  if (param_2 != 0) {
    Lua_lua_pushnil();
    Lua_PushCStringOrNil();
    Lua_lua_insert();
    luaV_settable_Pop20();
  }
  return;
}

