
undefined4 __fastcall PickupAction(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    ActionBar_PickupOrPlaceSlot();
    return 0;
  }
  luaL_error(param_1,s_Usage__PickupAction_slot__0084c05c);
  return 0;
}

