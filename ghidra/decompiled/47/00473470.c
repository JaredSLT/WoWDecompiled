
/* re-ui.md: SelectCharacter is this address */

undefined4 __fastcall SelectCharacter(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    CharSelect_ClampBuildSignal8();
    return 0;
  }
  luaL_error(param_1,s_Usage__SelectCharacter_index__00838798);
  return 0;
}

