
undefined4 __fastcall Slider_GetMinMaxValues(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00cf4f48 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4f48 = DAT_00ceef6c;
  }
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x10))(), cVar1 != '\0'))
    goto LAB_00790765;
  }
  luaL_error(param_1);
  piVar3 = (int *)0x0;
LAB_00790765:
  lua_pushnumber((double)(float)piVar3[0xc6]);
  lua_pushnumber((double)((float)piVar3[199] + (float)piVar3[0xc6]));
  return 2;
}

