
undefined4 __fastcall SendWho(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SendWho__filter___0085daac);
    return 0;
  }
  if (DAT_00c28168 != 0) {
    uVar2 = lua_tostring_Index2adr();
    Who_SendCmsgWho(uVar2);
  }
  return 0;
}

