
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall GetItemQualityColor(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetItemQualityColor_index_00842d00);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  pbVar2 = (byte *)GetItemQualityColor_TableSlot();
  lua_pushnumber((double)pbVar2[2] * _DAT_00804578);
  lua_pushnumber((double)pbVar2[1] * _DAT_00804578);
  lua_pushnumber((double)*pbVar2 * _DAT_00804578);
  ItemQuality_ColorCode();
  Lua_PushCStringOrNil();
  return 4;
}

