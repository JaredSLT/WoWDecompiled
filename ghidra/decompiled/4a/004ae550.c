
undefined4 __fastcall SelectPackage(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SelectPackage_index__00846358);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  SelectPackage_StoreFirstDword();
  return 0;
}

