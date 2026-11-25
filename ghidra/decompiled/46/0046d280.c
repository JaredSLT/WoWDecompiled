
undefined4 Lua_PushRealmNameAndDfa0Flags(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  realmName();
  Lua_PushCStringOrNil();
  bVar5 = false;
  iVar1 = Client_InitRuntime_PtrIfFlag();
  if ((iVar1 != 0) && (uVar3 = 0, DAT_00c0dfa4 != 0)) {
    iVar4 = DAT_00c0dfa0;
    do {
      if (((int)uVar3 < 0) || (iVar2 = iVar4, (int)DAT_00c0dfa4 <= (int)uVar3)) {
        iVar2 = 0;
      }
      if (*(int *)(iVar2 + 4) == *(int *)(iVar1 + 4)) {
        bVar5 = *(int *)(iVar2 + 0xc) != 0;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0046d2de;
        lua_pushnumber(0,0x3ff00000);
        goto LAB_0046d2e5;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x14;
    } while (uVar3 < DAT_00c0dfa4);
    bVar5 = false;
  }
LAB_0046d2de:
  Lua_lua_pushnil();
LAB_0046d2e5:
  if (!bVar5) {
    Lua_lua_pushnil();
    return 3;
  }
  lua_pushnumber(0,0x3ff00000);
  return 3;
}

