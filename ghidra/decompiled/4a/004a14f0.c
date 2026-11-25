
undefined4 __fastcall SetChatWindowColor(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = lua_isnumber();
  if ((((iVar2 != 0) && (iVar2 = lua_isnumber(), iVar2 != 0)) &&
      (iVar2 = lua_isnumber(), iVar2 != 0)) && (iVar2 = lua_isnumber(), iVar2 != 0)) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar3 = iVar2 - 1;
    if (9 < uVar3) {
      return 0;
    }
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    *(undefined1 *)((int)&DAT_00b4fed8 + uVar3 * 0x98 + 2) = uVar1;
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    *(undefined1 *)((int)&DAT_00b4fed8 + uVar3 * 0x98 + 1) = uVar1;
    lua_tonumber();
    uVar1 = TheTruncateItCalls();
    *(undefined1 *)(&DAT_00b4fed8 + uVar3 * 0x26) = uVar1;
    return 0;
  }
  luaL_error(param_1,s_Usage__SetChatWindowColor_index__00844efc);
  return 0;
}

