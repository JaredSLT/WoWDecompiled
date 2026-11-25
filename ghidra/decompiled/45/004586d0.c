
undefined4 __fastcall PlaySound(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    MasterSoundEffects_PlayNamed();
    return 0;
  }
  lua_pushfstring(param_1,s_Usage__PlaySound__sound___00835f60);
  lua_error();
  return 0;
}

