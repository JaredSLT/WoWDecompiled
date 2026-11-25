
undefined4 __fastcall Texture_GetTexCoord(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00cf4cdc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4cdc = DAT_00ceef6c;
  }
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x10))(), cVar1 != '\0'))
    goto LAB_0079be75;
  }
  luaL_error(param_1);
  piVar3 = (int *)0x0;
LAB_0079be75:
  iVar2 = 0;
  do {
    lua_pushnumber((double)(float)piVar3[iVar2 * 2 + 0x41]);
    lua_pushnumber((double)(float)piVar3[iVar2 * 2 + 0x42]);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return 8;
}

