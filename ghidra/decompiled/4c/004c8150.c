
undefined4 __fastcall KeyRingButtonIDToInvSlotID(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__KeyRingButtonIDToInvSlotI_00848868);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  lua_pushnumber((double)(iVar1 + 0x51));
  return 1;
}

