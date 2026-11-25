
undefined4 __fastcall GetSpellTexture(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = LuaSpellSlot_AcceptIndex_FlagIf_DAT_00846960(local_c);
  if (iVar1 == 0) {
    luaL_error(param_1,s_Invalid_spell_slot_in_GetSpellTe_00846938);
    return 0;
  }
  pcVar2 = (char *)ActionBar_IconPathForSlot();
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

