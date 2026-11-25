
undefined4 __fastcall AddFriend(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__AddFriend__name___0085da64);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  NetClient_FinishTutorialSendOpcode69(uVar2);
  return 0;
}

