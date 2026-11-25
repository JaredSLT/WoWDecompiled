
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SetupFullscreenScale(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 != 5) {
    luaL_error(param_1,s_Usage__SetupFullscreenScale_fram_008429a4);
    return 0;
  }
  luaH_getnum_CopyFourAdvanceTop(0);
  piVar3 = (int *)lua_touserdata();
  Lua_lua_settop();
  if (piVar3 == (int *)0x0) {
    luaL_error(param_1,s_SetupFullscreenScale____Couldn_t_00842a04);
    return 0;
  }
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  cVar1 = (**(code **)(*piVar3 + 0x10))(DAT_00cf0c10);
  if (cVar1 == '\0') {
    luaL_error(param_1,s_SetupFullscreenScale____Wrong_ob_008429c8);
    return 0;
  }
  fVar4 = (float10)GetScreenWidth_LoadAspectTimes075();
  if (fVar4 < (float10)_DAT_008015b8) {
    CSimpleFrame_SetScale((float)fVar4,0);
    return 0;
  }
  CSimpleFrame_SetScale(0x3f800000,0);
  return 0;
}

