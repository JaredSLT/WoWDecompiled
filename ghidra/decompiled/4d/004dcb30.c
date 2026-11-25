
undefined4 __fastcall TaxiNodeName(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TaxiNodeName_slot__0084afec);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  TaxiNode_NameOrInvalid();
  Lua_PushCStringOrNil();
  return 1;
}

