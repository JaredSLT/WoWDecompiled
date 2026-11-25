
undefined4 Player_C_GetTradeSkillLine(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint local_8;
  
  if (((DAT_00bde040 < 0) || (DAT_00c0d930 < DAT_00bde040)) ||
     (*(int *)(DAT_00c0d92c + DAT_00bde040 * 4) == 0)) {
    Lua_PushCStringOrNil();
  }
  else {
    Lua_PushCStringOrNil();
    uVar7 = 0x90;
    uVar5 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar5,uVar7);
    if (iVar2 != 0) {
      iVar3 = ActivePlayer_FindU16StrideCAt848(DAT_00bde040);
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 == lVar1) {
        local_8 = (uint)*(ushort *)(*(int *)(iVar2 + 0xe68) + (iVar3 * 3 + 0x213) * 4);
        if (local_8 != 0) {
          local_8 = local_8 + *(ushort *)(*(int *)(iVar2 + 0xe68) + 0x852 + iVar3 * 0xc);
        }
      }
      else {
        local_8 = 0;
      }
      lua_pushnumber((double)local_8);
      lVar1 = **(longlong **)(iVar2 + 8);
      lVar6 = TheActivePlayerGetter();
      if (lVar6 != lVar1) {
        lua_pushnumber(0,0);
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
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 3;
}

