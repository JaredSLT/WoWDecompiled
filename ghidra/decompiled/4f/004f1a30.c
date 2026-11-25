
undefined4 __fastcall GetMacroIconInfo(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 local_108 [260];
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetMacroIconInfo_index__0084cc78);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if (((iVar2 - 1U < DAT_00bdcc1c) &&
      (pcVar1 = *(char **)(DAT_00bdcc20 + (iVar2 - 1U) * 4), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    SStr_PrintfVaStack(local_108,0x104,&DAT_0082e424,PTR_s_Interface_Icons__0084c988,pcVar1);
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_PushCStringOrNil();
  return 1;
}

