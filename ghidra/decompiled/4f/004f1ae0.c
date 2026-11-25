
undefined4 __fastcall PickupMacro(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__PickupMacro_index__0084cc98);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = Macro_RecordAtIndex();
  if (iVar1 != 0) {
    IconPath_CursorGrab();
  }
  return 0;
}

