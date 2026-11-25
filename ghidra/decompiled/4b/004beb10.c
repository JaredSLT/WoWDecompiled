
undefined4 PetInfo_PushCreatureFamily(void)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x503);
  if (iVar1 != 0) {
    iVar1 = Player_C_IsPlayerOrClass3Pet();
    if (iVar1 != 0) {
      iVar1 = Unit_C_CreatureFamily();
      if (((-1 < iVar1) && (iVar1 <= DAT_00c0de80)) && (*(int *)(DAT_00c0de7c + iVar1 * 4) != 0)) {
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}

