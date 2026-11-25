
undefined4 Player_C_FactionRowBar(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if (iVar1 != 0) {
    iVar1 = FactionStanding_IdAtSlot();
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0dd54)) && (*(int *)(DAT_00c0dd50 + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      iVar2 = Faction_RankFromIndexedBar();
      lua_pushnumber((double)(iVar2 + 1));
      iVar1 = *(int *)(&DAT_00809290 + iVar2 * 4);
      iVar3 = Faction_IndexedBarSum();
      lua_pushnumber((double)*(int *)(&DAT_0080928c + iVar2 * 4));
      lua_pushnumber((double)iVar1);
      lua_pushnumber((double)iVar3);
      return 5;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber();
  lua_pushnumber();
  lua_pushnumber();
  lua_pushnumber();
  return 5;
}

