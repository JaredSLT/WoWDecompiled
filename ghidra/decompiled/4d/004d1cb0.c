
undefined4 __fastcall SortGuildRoster(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usgae__SortGuildRoster__type___00849bf0);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar2,&DAT_00838090,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,s_level_008495a4,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,s_class_00849be8,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,s_group_00849be0,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,&DAT_00849bd8,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,&DAT_00849bd0,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  iVar1 = SStr_CmpNI(uVar2,s_online_00849bc8,0x7fffffff);
  if (iVar1 == 0) {
    GuildRoster_ApplySortColumn();
    return 0;
  }
  SStr_CmpNI(uVar2,&DAT_00849bc0,0x7fffffff);
  GuildRoster_ApplySortColumn();
  return 0;
}

