
undefined4 __fastcall EnableAddOn_CharacterIndex(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 == 0) {
    iVar1 = Lua_TypeFromIndex2adr();
    if (iVar1 != 0) goto LAB_0046d7e2;
  }
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = AddOn_GetByIndex();
    if (iVar1 == 0) {
      uVar2 = AddOn_GetCount();
      luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar2);
      return 0;
    }
    FilteredFlag_insert(2);
    return 0;
  }
LAB_0046d7e2:
  luaL_error(param_1,s_Usage__EnableAddOn__character___i_00837e2c);
  return 0;
}

