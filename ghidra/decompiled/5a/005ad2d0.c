
undefined4 __fastcall RemoveFriend(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    Send_Opcode006a_IfIndexSlotPair(iVar1 + -1);
    return 0;
  }
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    uVar2 = lua_tostring_Index2adr();
    RemoveFriend_MatchName_Send006a(uVar2);
    return 0;
  }
  luaL_error(param_1,s_Usage__RemoveFriend___name___or___0085da80);
  return 0;
}

