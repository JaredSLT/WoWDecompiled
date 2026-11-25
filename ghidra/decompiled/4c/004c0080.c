
undefined4 __fastcall ClickTargetTradeButton(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__ClickTargetTradeButton_in_00847bcc);
    return 0;
  }
  if (DAT_00b4e2f0 == 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if (iVar2 == 7) {
      SpellEffect35_FormatOrAbortCast();
    }
  }
  else {
    cVar1 = Player_C_AddTradeGold();
    if (cVar1 != '\0') {
      INTERFACESOUND_CURSORDROPOBJECT();
      return 0;
    }
  }
  return 0;
}

