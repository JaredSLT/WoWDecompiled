
undefined4 __fastcall TaxiNodeGetType(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TaxiNodeGetType_slot__0084b080);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  TaxiNode_RouteStatusString();
  Lua_PushCStringOrNil();
  return 1;
}

