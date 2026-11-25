
undefined4 GetPetLoyalty(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = TheTypedLookup(DAT_00b714a0,DAT_00b714a4,0x498);
  if ((((iVar1 != 0) && (iVar2 = Player_C_IsPlayerOrClass3Pet(), iVar2 != 0)) &&
      (uVar3 = (uint)*(byte *)(*(int *)(iVar1 + 0x110) + 0x211), uVar3 != 0)) &&
     (((int)uVar3 <= DAT_00c0d9f8 && (*(int *)(DAT_00c0d9f4 + uVar3 * 4) != 0)))) {
    Lua_PushCStringOrNil();
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

