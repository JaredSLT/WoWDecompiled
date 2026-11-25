
undefined4 __fastcall CreateMacro(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__CreateMacro_name__iconInd_0084cb74);
  }
  else {
    iVar1 = Player_C_CheckActionMode();
    if (iVar1 != 0) {
      pcVar2 = (char *)lua_tostring_Index2adr();
      if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
        luaL_error(param_1,s_CreateMacro___failed__no_name_sp_0084cbb4);
        return 0;
      }
      lua_tonumber();
      TheTruncateItCalls();
      if (DAT_00bdcc1c == 0) {
        UIMacros_LoadIcons();
      }
      iVar1 = Lua_TypeTagIs3Or4();
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = lua_tostring_Index2adr();
      }
      FrameScript_CoerceEnabled(0);
      uVar4 = FrameScript_CoerceEnabled(0);
      iVar1 = Macro_InsertNodeAndRebind(uVar3,uVar4);
      if (iVar1 == 0) {
        luaL_error(param_1,s_CreateMacro___failed__already_ha_0084cbdc,0x12);
        return 0;
      }
      iVar1 = Macro_FindIconSlot();
      lua_pushnumber((double)(iVar1 + 1));
      return 1;
    }
  }
  return 0;
}

