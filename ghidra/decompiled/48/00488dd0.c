
undefined4 __fastcall SetWorldDetail(undefined4 param_1)

{
  int iVar1;
  undefined1 local_24 [32];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetWorldDetail_value__008423e8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((-1 < iVar1) && (iVar1 < 3)) {
    SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,*(undefined4 *)(&DAT_00804518 + iVar1 * 4));
    StormHashC4edb0_FindEqualName();
    ConsoleVar_Set(local_24,1,0,0,1);
    SStr_PrintfVaStack(local_24,0x20,&DAT_00835160,(double)(float)(&DAT_00804524)[iVar1]);
    StormHashC4edb0_FindEqualName();
    ConsoleVar_Set(local_24,1,0,0,1);
    return 0;
  }
  luaL_error(param_1,s_value_must_be_in_the_range_0__2_008423b8);
  return 0;
}

