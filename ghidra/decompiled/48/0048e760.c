
undefined4 __fastcall DisableAddOn_IndexName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 == 0) {
      luaL_error(param_1,s_Usage__DisableAddOn_index_or__na_00842e1c);
      return 0;
    }
    lua_tostring_Index2adr();
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    iVar1 = AddOn_GetByIndex();
    if (iVar1 == 0) {
      uVar2 = AddOn_GetCount();
      luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar2);
      return 0;
    }
  }
  uVar2 = 0;
  ClientServices_GetWtfLeafName(0);
  FilteredFlag_insert(uVar2);
  return 0;
}

