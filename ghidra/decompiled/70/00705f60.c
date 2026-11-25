
undefined4 __fastcall Lua_EnumerateFrames(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_1,s_EnumerateFrames__Couldn_t_find___00872f08);
      return 0;
    }
    if (DAT_00cf0c10 == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf0c10 = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf0c10);
    if (cVar1 == '\0') {
      luaL_error(param_1,s_EnumerateFrames__Wrong_current_o_00872ecc);
      return 0;
    }
    uVar4 = piVar3[0xc2];
  }
  else {
    uVar4 = *(uint *)(DAT_00cf0bd8 + 0xcc4);
  }
  if ((((uVar4 & 1) == 0) && (uVar4 != 0)) && (uVar4 != 0)) {
    if (*(int *)(uVar4 + 4) == 0) {
      FrameScript_CreateFramescriptMeta(0);
    }
    luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(uVar4 + 8));
    return 1;
  }
  Lua_lua_pushnil();
  return 1;
}

