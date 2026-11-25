
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_GetBackdrop(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x10))(), cVar1 != '\0'))
    goto LAB_007773fb;
  }
  luaL_error(param_1);
  piVar4 = (int *)0x0;
LAB_007773fb:
  iVar2 = piVar4[0x6b];
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 != 5) {
    lua_newtable();
  }
  FrameScript_BackdropDword1c();
  iVar2 = *(int *)(iVar2 + 0x40);
  FrameScript_BackdropDword1c();
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  Lua_PushCStringOrNil();
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  if (iVar2 == 0) {
    Lua_lua_pushnil();
  }
  else {
    lua_pushnumber(0,0x3ff00000);
  }
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  luaV_gettable_ReplaceSlot();
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 != 5) {
    Lua_lua_settop();
    Lua_PushCStringOrNil();
    lua_newtable();
    luaV_settable_Pop20();
    Lua_PushCStringOrNil();
    luaV_gettable_ReplaceSlot();
  }
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_PushCStringOrNil();
  GetScreenWidth_LoadAspectTimes075();
  fVar5 = (float10)ThePixelSnap();
  lua_pushnumber((double)fVar5);
  luaV_settable_Pop20();
  Lua_lua_settop();
  return 1;
}

