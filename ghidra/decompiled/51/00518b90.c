
undefined4 __fastcall UnitRangedAttack(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnitRangedAttack__unit___008511e0);
    return 0;
  }
  lua_tostring_Index2adr();
  iVar1 = ScriptEvents_LookupUnit();
  local_8 = 0;
  local_c = 0;
  if (iVar1 != 0) {
    ActivePlayer_WriteSkillPairIfBit4(&local_8,&local_c);
  }
  lua_pushnumber((double)local_8);
  lua_pushnumber((double)local_c);
  return 2;
}

