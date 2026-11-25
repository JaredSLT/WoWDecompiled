
undefined4 __fastcall PlaySoundFile(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    lua_pushfstring(param_1,s_Usage__PlaySoundFile__soundfile__00835f98);
    lua_error();
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = FmodSound_OpenStream82000IfGateClear(0,0);
  if (iVar1 != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

