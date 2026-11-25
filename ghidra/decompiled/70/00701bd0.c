
void __thiscall FrameScript_CreateFramescriptMeta(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FrameScript_GetLuaState();
  if (*(int *)(param_1 + 4) == 0) {
    lua_newtable();
    lua_pushnumber(0,0);
    lua_pushlightuserdata();
    luaV_settable_NilIndexPop();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    lua_setmetatable();
    uVar1 = luaL_ref_FreeList1();
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  if (param_2 != 0) {
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar2 = Lua_TypeFromIndex2adr();
    Lua_lua_settop();
    if (iVar2 == 0) {
      luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(param_1 + 8));
      Lua_PushCStringOrNil();
      Lua_lua_insert();
      luaV_settable_Pop20();
    }
  }
  return;
}

