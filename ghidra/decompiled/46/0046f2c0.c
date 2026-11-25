
undefined4 __fastcall SetPreferredInfo(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetPreferredInfo_index__p_0083804c);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  RealmList_IndexOfNthLiveRow();
  FrameScript_CoerceEnabled(0);
  uVar2 = FrameScript_CoerceEnabled(0);
  Glue_SelectRealmMatchingFlags(uVar2);
  return 0;
}

