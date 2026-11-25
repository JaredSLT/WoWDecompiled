
undefined4 __fastcall Model_GetPosition(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  iVar4 = Lua_TypeFromIndex2adr();
  if (iVar4 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0x10))(), cVar3 != '\0'))
    goto LAB_0076eacb;
  }
  luaL_error(param_1);
  piVar5 = (int *)0x0;
LAB_0076eacb:
  fVar1 = (float)piVar5[0xe5];
  fVar2 = (float)piVar5[0xe6];
  lua_pushnumber((double)(float)piVar5[0xe4]);
  lua_pushnumber((double)fVar1);
  lua_pushnumber((double)fVar2);
  return 3;
}

