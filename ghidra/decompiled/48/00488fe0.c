
undefined4 __fastcall SetTerrainMip(undefined4 param_1)

{
  int iVar1;
  undefined1 local_14 [16];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetTerrainMip_value__00842458);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  SStr_PrintfVaStack(local_14,0x10,&DAT_00835154,1 - iVar1);
  StormHashC4edb0_FindEqualName();
  ConsoleVar_Set(local_14,1,0,0,1);
  return 0;
}

