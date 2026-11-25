
void __fastcall Lua_OpenLibCreateTableAndClosures(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_4;
  if (param_2 != 0) {
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
    iVar3 = Lua_TypeFromIndex2adr();
    if (iVar3 == 0) {
      Lua_lua_settop();
      lua_newtable();
      Lua_PushCStringOrNil();
      Lua_lua_pushvalue();
      luaV_settable_Pop20();
    }
    Lua_lua_insert();
  }
  iVar3 = *param_3;
  while (iVar3 != 0) {
    Lua_PushCStringOrNil();
    param_4 = iVar2;
    if (0 < iVar2) {
      do {
        Lua_lua_pushvalue();
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    lua_pushcclosure(iVar2);
    luaV_settable_Pop20();
    piVar1 = param_3 + 2;
    param_3 = param_3 + 2;
    iVar3 = *piVar1;
  }
  Lua_lua_settop();
  return;
}

