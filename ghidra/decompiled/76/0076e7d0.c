
int __fastcall Model_GetLight(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf0c5c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c5c = DAT_00ceef6c;
  }
  iVar5 = Lua_TypeFromIndex2adr();
  if (iVar5 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar6 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x10))(), cVar4 != '\0'))
    goto LAB_0076e85b;
  }
  luaL_error(param_1);
  piVar6 = (int *)0x0;
LAB_0076e85b:
  luaD_checkstack();
  lua_pushnumber((double)piVar6[0xe1]);
  if (piVar6[0xcb] == 1) {
    lua_pushnumber(0,0x3ff00000);
    local_10 = (float)piVar6[0xcc];
    local_c = (float)piVar6[0xcd];
    local_8 = (float)piVar6[0xce];
  }
  else {
    lua_pushnumber(0,0);
    local_10 = (float)piVar6[0xd2];
    local_c = (float)piVar6[0xd3];
    local_8 = (float)piVar6[0xd4];
  }
  lua_pushnumber((double)local_10);
  lua_pushnumber((double)local_c);
  lua_pushnumber((double)local_8);
  fVar1 = (float)piVar6[0xd5];
  fVar2 = (float)piVar6[0xd6];
  fVar3 = (float)piVar6[0xd7];
  if (((DAT_007ffd74 < fVar1) || (DAT_007ffd74 < fVar2)) || (DAT_007ffd74 < fVar3)) {
    lua_pushnumber(0,0x3ff00000);
    lua_pushnumber((double)fVar1);
    lua_pushnumber((double)fVar2);
    lua_pushnumber((double)fVar3);
    iVar5 = 9;
  }
  else {
    lua_pushnumber(0,0);
    iVar5 = 6;
  }
  fVar1 = (float)piVar6[0xd8];
  fVar2 = (float)piVar6[0xd9];
  fVar3 = (float)piVar6[0xda];
  if (((fVar1 <= DAT_007ffd74) && (fVar2 <= DAT_007ffd74)) && (fVar3 <= DAT_007ffd74)) {
    lua_pushnumber(0,0);
    return iVar5 + 1;
  }
  lua_pushnumber(0,0x3ff00000);
  lua_pushnumber((double)fVar1);
  lua_pushnumber((double)fVar2);
  lua_pushnumber((double)fVar3);
  return iVar5 + 4;
}

