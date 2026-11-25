
undefined4 __fastcall SetChatWindowAlpha(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if ((iVar2 != 0) && (iVar2 = lua_isnumber(), iVar2 != 0)) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if (9 < iVar2 - 1U) {
      return 0;
    }
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    *(undefined1 *)((int)&DAT_00b4fed8 + (iVar2 - 1U) * 0x98 + 3) = uVar1;
    return 0;
  }
  luaL_error(param_1,s_Usage__SetChatWindowAlpha_index__00844f28);
  return 0;
}

