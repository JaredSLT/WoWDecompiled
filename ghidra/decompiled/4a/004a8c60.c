
undefined4 __fastcall CreateMiniWorldMapArrowFrame(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 != 5) {
    luaL_error(param_1,s_Usage__CreateMiniWorldMapArrowFr_008455fc);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar3 = (int *)lua_touserdata();
  Lua_lua_settop();
  if (piVar3 == (int *)0x0) {
    luaL_error(param_1,s_CreateMiniWorldMapArrowFrame____C_00845670);
    return 0;
  }
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf0c10);
  if (cVar1 == '\0') {
    luaL_error(param_1,s_CreateMiniWorldMapArrowFrame____W_00845628);
    return 0;
  }
  WorldMap_CreateMiniArrowModel();
  return 0;
}

