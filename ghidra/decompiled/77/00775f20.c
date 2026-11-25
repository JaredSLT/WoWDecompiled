
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Lua_TypeFromIndex2adr_5(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar3 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x10))(), cVar1 != '\0'))
    goto LAB_00775fab;
  }
  luaL_error(param_1);
LAB_00775fab:
  GetScreenWidth_LoadAspectTimes075();
  fVar4 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar4);
  GetScreenWidth_LoadAspectTimes075();
  fVar4 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar4);
  return 2;
}

