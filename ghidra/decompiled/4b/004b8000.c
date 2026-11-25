
undefined4 __fastcall SetBinding(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetBinding__KEY_____COMMA_0084709c);
    return 0;
  }
  uVar3 = 0;
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar3 = lua_tostring_Index2adr();
  }
  uVar2 = lua_tostring_Index2adr(uVar3);
  iVar1 = UIBindings_SetKey(3,uVar2,uVar3);
  if (iVar1 != 0) {
    FrameScript_SignalEvent();
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

