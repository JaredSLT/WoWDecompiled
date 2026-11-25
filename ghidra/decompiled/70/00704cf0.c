
void __fastcall FrameScript_PcallTwoNumsOrSettop(undefined4 param_1)

{
  int iVar1;
  
  FrameScript_GetLuaState();
  luaH_getnum_CopyFourAdvanceTop(DAT_008722c8);
  luaH_getnum_CopyFourAdvanceTop(param_1);
  iVar1 = Lua_lua_pcall(0,0xfffffffe);
  if (iVar1 != 0) {
    Lua_lua_settop();
  }
  Lua_lua_settop();
  return;
}

