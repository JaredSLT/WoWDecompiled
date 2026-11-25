
undefined4 ScriptEvents_Mask1e6_OrSavedGuid(void)

{
  int iVar1;
  longlong lVar2;
  
  lua_tostring_Index2adr();
  lVar2 = ScriptEvents_ResolveUnitToken();
  iVar1 = TheTypedLookup(lVar2,0x1e6);
  if (((iVar1 == 0) || ((*(byte *)(*(int *)(iVar1 + 0xe68) + 8) & 1) == 0)) &&
     (lVar2 != CONCAT44(DAT_00bc75fc,DAT_00bc75f8))) {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}

