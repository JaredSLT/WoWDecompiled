
undefined4 __fastcall GetAddOnMetadata(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    iVar1 = Lua_TypeTagIs3Or4();
    if (iVar1 == 0) goto LAB_0048e5cb;
    iVar1 = lua_tostring_Index2adr();
    if (iVar1 == 0) goto LAB_0048e5cb;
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
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    lua_tostring_Index2adr();
    UIADDON_LookupNestedU32_18();
    Lua_PushCStringOrNil();
    return 1;
  }
LAB_0048e5cb:
  luaL_error(param_1,s_Usage__GetAddOnMetadata_index_or_00842d90);
  return 0;
}

