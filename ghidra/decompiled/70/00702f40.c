
undefined4 Lua_luaB_tostring(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 local_44 [64];
  
  Lua_ErrorValueExpected();
  iVar1 = Lua_luaL_callmeta(s___tostring_00872bb8);
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = Lua_TypeFromIndex2adr();
  switch(uVar2) {
  case 0:
    lua_pushstring(3);
    return 1;
  case 1:
    iVar1 = Lua_TruthyFromIndex2adr();
    if (iVar1 == 0) {
      Lua_PushCStringOrNil();
      return 1;
    }
    goto switchD_00702f81_default;
  case 2:
  case 7:
    uVar2 = lua_touserdata();
    pcVar3 = s_userdata___p_00872b8c;
    break;
  case 3:
    lua_tostring_Index2adr();
    Lua_PushCStringOrNil();
    return 1;
  case 4:
    Lua_lua_pushvalue();
    return 1;
  case 5:
    uVar2 = lua_topointer();
    pcVar3 = s_table___p_00872bac;
    break;
  case 6:
    uVar2 = lua_topointer();
    pcVar3 = s_function___p_00872b9c;
    break;
  case 8:
    uVar2 = Lua_ToThread_Tag8();
    pcVar3 = s_thread___p_00872b80;
    break;
  default:
    goto switchD_00702f81_default;
  }
  Crt_sprintf(local_44,pcVar3,uVar2);
switchD_00702f81_default:
  Lua_PushCStringOrNil();
  return 1;
}

