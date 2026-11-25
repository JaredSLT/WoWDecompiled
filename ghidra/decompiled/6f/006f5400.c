
void __fastcall Lua_RawsetiTwiceWithPushedN(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00ceeac0;
  DAT_00ceeac0 = uVar1;
  if (-1 < param_3) {
    if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = 0;
    }
    if ((param_2 < 1) && (-10000 < param_2)) {
      Lua_lua_gettop();
    }
    luaH_getnum_CopyFourAdvanceTop();
    lua_rawseti();
    lua_pushnumber((double)param_3);
    lua_rawseti();
    if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = uVar1;
    }
  }
  return;
}

