
undefined4 __fastcall TakeTaxiNode(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__TakeTaxiNode_slot__0084b064);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_ActivateTaxiNode();
  return 0;
}

