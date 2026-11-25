
undefined4 GetCraftDisplaySkillLine(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint local_c;
  
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar5,uVar7);
  if ((((iVar2 != 0) && (DAT_00bdcfb8 == 3)) && (iVar3 = Player_SpellbookTabHeader(), iVar3 != 0)) &&
     ((*(int *)(iVar3 + 4) != 0 && (iVar3 = Unit_C_LookupSkillLineAbility(), iVar3 != 0)))) {
    iVar3 = *(int *)(iVar3 + 4);
    if (((iVar3 != 0) && ((-1 < iVar3 && (iVar3 <= DAT_00c0d930)))) &&
       (*(int *)(DAT_00c0d92c + iVar3 * 4) != 0)) {
      iVar3 = ActivePlayer_FindU16StrideCAt848();
      Lua_PushCStringOrNil();
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 == lVar1) {
        local_c = (uint)*(ushort *)(*(int *)(iVar2 + 0xe68) + (iVar3 * 3 + 0x213) * 4);
        if (local_c != 0) {
          local_c = local_c + *(ushort *)(*(int *)(iVar2 + 0xe68) + 0x852 + iVar3 * 0xc);
        }
      }
      else {
        local_c = 0;
      }
      lua_pushnumber((double)local_c);
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 != lVar1) {
        lua_pushnumber(0);
        return 3;
      }
      uVar4 = (uint)*(ushort *)(*(int *)(iVar2 + 0xe68) + 0x84e + iVar3 * 0xc);
      if (uVar4 != 0) {
        uVar4 = uVar4 + *(ushort *)(*(int *)(iVar2 + 0xe68) + iVar3 * 0xc + 0x852);
      }
      lua_pushnumber((double)uVar4);
      return 3;
    }
  }
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 3;
}

