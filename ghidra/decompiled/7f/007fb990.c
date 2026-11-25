
void __fastcall Lua_ltablib_auxsort(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = param_2;
  if (param_2 < param_3) {
    do {
      luaH_getnum_CopyFourAdvanceTop(local_8);
      luaH_getnum_CopyFourAdvanceTop(param_3);
      iVar1 = Lua_ltablib_sort_comp(0xfffffffe);
      if (iVar1 == 0) {
        Lua_lua_settop();
      }
      else {
        Lua_RawsetiTwiceStackArgs(param_3);
      }
      if (param_3 - local_8 == 1) {
        return;
      }
      iVar3 = (local_8 + param_3) / 2;
      luaH_getnum_CopyFourAdvanceTop(iVar3);
      luaH_getnum_CopyFourAdvanceTop(local_8);
      iVar1 = Lua_ltablib_sort_comp(0xffffffff);
      if (iVar1 == 0) {
        Lua_lua_settop();
        luaH_getnum_CopyFourAdvanceTop(param_3);
        iVar1 = Lua_ltablib_sort_comp(0xfffffffe);
        if (iVar1 == 0) {
          Lua_lua_settop();
        }
        else {
          Lua_RawsetiTwiceStackArgs(param_3);
        }
      }
      else {
        Lua_RawsetiTwiceStackArgs(local_8);
      }
      if (param_3 - local_8 == 2) {
        return;
      }
      luaH_getnum_CopyFourAdvanceTop(iVar3);
      Lua_lua_pushvalue();
      iVar1 = param_3 + -1;
      luaH_getnum_CopyFourAdvanceTop(iVar1);
      Lua_RawsetiTwiceStackArgs(iVar1);
      iVar3 = local_8;
      while( true ) {
        iVar3 = iVar3 + 1;
        luaH_getnum_CopyFourAdvanceTop(iVar3);
        iVar2 = Lua_ltablib_sort_comp(0xfffffffe);
        while (iVar2 != 0) {
          if (param_3 < iVar3) {
            luaL_error(param_1,s_invalid_order_function_for_sorti_0088220c);
          }
          Lua_lua_settop();
          iVar3 = iVar3 + 1;
          luaH_getnum_CopyFourAdvanceTop(iVar3);
          iVar2 = Lua_ltablib_sort_comp(0xfffffffe);
        }
        iVar1 = iVar1 + -1;
        luaH_getnum_CopyFourAdvanceTop(iVar1);
        iVar2 = Lua_ltablib_sort_comp(0xffffffff);
        while (iVar2 != 0) {
          if (iVar1 < local_8) {
            luaL_error(param_1,s_invalid_order_function_for_sorti_0088220c);
          }
          Lua_lua_settop();
          iVar1 = iVar1 + -1;
          luaH_getnum_CopyFourAdvanceTop(iVar1);
          iVar2 = Lua_ltablib_sort_comp(0xffffffff);
        }
        if (iVar1 < iVar3) break;
        Lua_RawsetiTwiceStackArgs(iVar1);
      }
      Lua_lua_settop();
      luaH_getnum_CopyFourAdvanceTop(param_3 + -1);
      luaH_getnum_CopyFourAdvanceTop(iVar3);
      Lua_RawsetiTwiceStackArgs(iVar3);
      if (iVar3 - local_8 < param_3 - iVar3) {
        local_8 = iVar3 + 1;
        iVar1 = iVar3 + -1;
      }
      else {
        iVar1 = param_3;
        param_3 = iVar3 + -1;
      }
      Lua_ltablib_auxsort(iVar1);
    } while (local_8 < param_3);
  }
  return;
}

