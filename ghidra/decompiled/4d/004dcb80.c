
undefined4 __fastcall TaxiNodeTaxiNodeLocation(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TaxiNodeTaxiNodeLocation__0084b020);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar2 = TaxiNodeCost_ReturnGlobal();
  if (uVar2 <= extraout_ECX) {
    luaL_error(param_1,s_Invalid_taxi_node_slot_0084b008);
    return 0;
  }
  TaxiNodeLocation_CopyPair();
  lua_pushnumber(0);
  lua_pushnumber(0);
  return 2;
}

