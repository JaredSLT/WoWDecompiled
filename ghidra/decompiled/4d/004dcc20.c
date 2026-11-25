
undefined4 __fastcall TaxiNodeCost(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TaxiNodeCost_slot__0084b048);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  uVar2 = TaxiNodeCost_ReturnGlobal();
  if (uVar2 <= extraout_ECX) {
    luaL_error(param_1,s_Invalid_taxi_node_slot_0084b008);
    return 0;
  }
  iVar1 = Player_C_TaxiNodeCopper();
  lua_pushnumber((double)iVar1);
  return 1;
}

