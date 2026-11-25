
undefined4 __fastcall GetIgnoreName(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetIgnoreName_index__0085dac8);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  lVar2 = GetIgnoreName_GuidPair(iVar1 + -1);
  if (lVar2 != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = NameCache_GetOrQuery(lVar2,&uStack_18,0,0,0);
    if (iVar1 != 0) goto LAB_005ad4fd;
  }
  FrameScript_GetText(0);
LAB_005ad4fd:
  Lua_PushCStringOrNil();
  return 1;
}

