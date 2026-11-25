
undefined4 __fastcall SetChatWindowName(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__SetChatWindowName_index____00844eac);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 - 1U < 10) {
    puVar3 = &DAT_00882748;
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      puVar3 = (undefined1 *)lua_tostring_Index2adr();
    }
    SStr_CopyCapped(&DAT_00b4fe50 + (iVar1 - 1U) * 0x98,puVar3,0x20);
  }
  return 0;
}

