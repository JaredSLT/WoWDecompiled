
undefined4 __fastcall ExpandCraftSkillLine(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__ExpandCraftSkillLine_inde_0084d5a0);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if (iVar1 + -1 < 0) {
    CraftInfo_StoreExpandMaskResort();
    return 0;
  }
  iVar1 = Craft_FindHeaderLine();
  if (iVar1 < 0) {
    luaL_error(param_1,s_Bad_skill_line_in_ExpandCraftSki_0084d578);
    return 0;
  }
  CraftInfo_StoreExpandMaskResort();
  return 0;
}

