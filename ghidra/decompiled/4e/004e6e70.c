
undefined4 __fastcall GetActionCount(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = GetActionCount_ItemSlot();
    lua_pushnumber((double)iVar1);
    return 1;
  }
  luaL_error(param_1,s_Usage__GetActionCount_slot__0084bf98);
  return 0;
}

