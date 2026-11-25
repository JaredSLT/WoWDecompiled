
undefined4 __fastcall TaxiNodeSetCurrent(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TaxiNodeSetCurrent_slot__0084b0a0);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  TaxiPath_RebuildLinesForNode();
  return 1;
}

