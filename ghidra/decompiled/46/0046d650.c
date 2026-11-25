
undefined4 __fastcall GetAddOnDependencies_Index(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetAddOnDependencies_inde_00837dd8);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  iVar1 = AddOn_GetByIndex();
  if (iVar1 == 0) {
    uVar2 = AddOn_GetCount();
    luaL_error(param_1,s_AddOn_index_must_be_in_the_range_00837d70,uVar2);
    return 0;
  }
  iVar1 = UIADDON_LookupPtr48_ByHash();
  if (iVar1 == 0) {
    return 0;
  }
  luaD_checkstack();
  uVar3 = 0;
  if (*(int *)(iVar1 + 4) != 0) {
    do {
      Lua_PushCStringOrNil();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar1 + 4));
  }
  return *(undefined4 *)(iVar1 + 4);
}

