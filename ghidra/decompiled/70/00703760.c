
undefined4 __fastcall Lua_luaL_traceback(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined1 *local_68;
  char *local_64;
  int local_5c;
  undefined4 local_54;
  undefined1 local_50 [64];
  int local_10;
  uint local_c;
  undefined4 local_8;
  
  uVar4 = 1;
  local_c = 0xc;
  local_8 = 10;
  local_10 = 1;
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    uVar4 = TheTruncateItCalls();
    lua_remove();
  }
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    local_c = TheTruncateItCalls();
    lua_remove();
  }
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    lua_tonumber();
    local_8 = TheTruncateItCalls();
    lua_remove();
  }
  iVar2 = Lua_lua_gettop();
  if (iVar2 == 0) {
    lua_pushstring(0);
  }
  else {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 == 0) {
      return 1;
    }
  }
  iVar2 = lua_getstack(local_70);
  if (iVar2 != 0) {
    local_c = local_c + uVar4;
    do {
      uVar3 = uVar4 + 1;
      if ((local_c < uVar3) && (local_10 != 0)) {
        iVar2 = lua_getstack(local_70);
        if (iVar2 == 0) {
          local_10 = 0;
          uVar3 = uVar4;
        }
        else {
          lua_pushstring(4);
          iVar2 = lua_getstack(local_70);
          while (iVar2 != 0) {
            uVar3 = uVar3 + 1;
            iVar2 = lua_getstack(local_70);
          }
          local_10 = 0;
        }
      }
      else {
        lua_getinfo(local_70);
        lua_pushfstring(param_1,&DAT_00872cb0,local_50);
        if (0 < local_5c) {
          lua_pushfstring(param_1,&DAT_00872cac,local_5c);
        }
        switch(*local_68) {
        case 0x66:
        case 0x67:
        case 0x6c:
        case 0x6d:
          lua_pushfstring(param_1,s_in_function___s__00872c98,local_6c);
          break;
        default:
          cVar1 = *local_64;
          if (cVar1 == 'm') {
            lua_pushfstring(param_1,s_in_main_chunk_00872c88);
          }
          else if ((cVar1 == 'C') || (cVar1 == 't')) {
            lua_pushstring(2);
          }
          else {
            lua_pushfstring(param_1,s_in_function_<_s:_d>_00872c70,local_50,local_54);
          }
        }
        lua_pushstring(1);
        Lua_lua_gettop();
        lua_concat();
      }
      iVar2 = lua_getstack(local_70);
      uVar4 = uVar3;
    } while (iVar2 != 0);
  }
  Lua_lua_gettop();
  lua_concat();
  return 1;
}

