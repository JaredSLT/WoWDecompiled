
undefined4 __fastcall LootSlot(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__LootSlot_slot__0084807c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  Player_C_LootSlot();
  return 0;
}

