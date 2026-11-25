
undefined4 Player_C_PushBattlefieldListInfo(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 == 0) {
    return 0;
  }
  if (((-1 < DAT_00b6eba4) && (DAT_00b6eba4 <= DAT_00c0daac)) &&
     (iVar1 = *(int *)(DAT_00c0daa8 + DAT_00b6eba4 * 4), iVar1 != 0)) {
    luaD_checkstack();
    Lua_PushCStringOrNil();
    iVar2 = Player_C_RaceFactionSide();
    if ((iVar2 == 0) || (iVar2 == 1)) {
      Lua_PushCStringOrNil();
    }
    lua_pushnumber((double)*(int *)(iVar1 + 0x34));
    lua_pushnumber((double)*(int *)(iVar1 + 0x38));
    lua_pushnumber((double)*(int *)(iVar1 + 0x40));
    lua_pushnumber((double)*(float *)(iVar1 + 0x44));
    lua_pushnumber((double)*(float *)(iVar1 + 0x48));
    lua_pushnumber((double)DAT_00b6eba8);
    lua_pushnumber((double)DAT_00b6ebac);
    return 9;
  }
  return 0;
}

