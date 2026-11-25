
undefined4 __fastcall SetPortraitToTexture(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    iVar2 = Lua_TypeFromIndex2adr();
    if (iVar2 != 5) goto LAB_0048d7ce;
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar3 == (int *)0x0) {
      luaL_error(param_1,s_SetPortraitToTexture____Couldn_t_00842c58);
      return 0;
    }
    if (DAT_00cf4cdc == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4cdc = DAT_00ceef6c;
    }
    cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf4cdc);
    if (cVar1 == '\0') {
      luaL_error(param_1,s_SetPortraitToTexture____Wrong_ob_00842c1c);
      return 0;
    }
  }
  else {
    if (DAT_00cf4cdc == 0) {
      DAT_00ceef6c = DAT_00ceef6c + 1;
      DAT_00cf4cdc = DAT_00ceef6c;
    }
    lua_tostring_Index2adr();
    piVar3 = (int *)FrameScript_UserdataFromTableIfV10();
  }
  if (piVar3 != (int *)0x0) {
    iVar2 = Lua_TypeTagIs3Or4();
    if (iVar2 != 0) {
      lua_tostring_Index2adr();
      ITEMPORTRAIT_LoadPortrait2();
    }
    return 0;
  }
LAB_0048d7ce:
  uVar4 = lua_tostring_Index2adr();
  luaL_error(param_1,s_SetPortraitToTexture____Couldn_t_00842c98,uVar4);
  return 0;
}

