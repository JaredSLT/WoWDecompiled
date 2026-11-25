
undefined4 __fastcall SpellTargetUnit(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__SpellTargetUnit__unit___00870da0);
    return 0;
  }
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    cVar1 = IsTargeting();
    if (cVar1 != '\0') {
      lua_tostring_Index2adr();
      iVar2 = ScriptEvents_LookupUnit();
      if ((iVar2 != 0) && ((*(uint *)(*(int *)(iVar2 + 8) + 8) >> 3 & 1) != 0)) {
        Spell_C_BindLookedUpTarget();
        return 0;
      }
      HandleCastFailed(0xffffffff,0xffffffff,0);
    }
  }
  return 0;
}

