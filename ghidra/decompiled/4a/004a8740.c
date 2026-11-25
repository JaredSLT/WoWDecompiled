
undefined4 __fastcall GetMapLandmarkInfo(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetMapLandmarkInfo_index__008454a0);
    return 0;
  }
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  if ((iVar2 - 1U < DAT_00b6e6b0) &&
     (piVar1 = (int *)(DAT_00b6e650 + (iVar2 - 1U) * 0x14), piVar1 != (int *)0x0)) {
    if (piVar1[3] == 0) {
      if (piVar1[4] == 0) {
        iVar2 = *piVar1;
        if ((iVar2 < 0) || (DAT_00c0e060 < iVar2)) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(DAT_00c0e05c + iVar2 * 4);
        }
      }
      else {
        iVar2 = GetMapLandmarkInfo_GlobalPtr();
      }
      if (iVar2 == 0) goto LAB_004a88b3;
      Lua_PushCStringOrNil();
      Lua_PushCStringOrNil();
      if (((piVar1[4] == 0) && (-1 < *(char *)(iVar2 + 0x20))) &&
         ((DAT_00845070 != -1 || (DAT_0084506c == -2)))) {
        local_8 = 0xf;
      }
      else {
        local_8 = *(int *)(iVar2 + 8);
      }
      dVar3 = (double)local_8;
    }
    else {
      iVar2 = *piVar1;
      if (((iVar2 < 0) || (DAT_00c0d584 < iVar2)) || (*(int *)(DAT_00c0d580 + iVar2 * 4) == 0))
      goto LAB_004a88b3;
      Lua_PushCStringOrNil();
      Lua_lua_pushnil();
      dVar3 = 6.0;
    }
    lua_pushnumber(dVar3);
    lua_pushnumber((double)(float)piVar1[1]);
    lua_pushnumber((double)(float)piVar1[2]);
    return 5;
  }
LAB_004a88b3:
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  lua_pushnumber(0,0);
  return 5;
}

