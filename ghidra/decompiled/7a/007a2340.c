
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_GetPoint(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  int local_8;
  
  if (DAT_00cf0c3c == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c3c = DAT_00ceef6c;
  }
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop();
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0x10))(), cVar2 != '\0'))
    goto LAB_007a23c9;
  }
  luaL_error(param_1);
  piVar5 = (int *)0x0;
LAB_007a23c9:
  iVar4 = 0;
  local_8 = 0;
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    lua_tonumber();
    local_8 = TheTruncateItCalls();
    local_8 = local_8 + -1;
  }
  iVar3 = 0;
  piVar5 = piVar5 + 10;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      if (local_8 <= iVar3) {
        iVar3 = (**(code **)(*piVar1 + 0xc))();
        if (iVar3 == 0) {
          FramePoint_IdToName();
          Lua_PushCStringOrNil();
          GetScreenWidth_LoadAspectTimes075();
          fVar6 = (float10)ThePixelSnap();
          lua_pushnumber((double)fVar6);
          GetScreenWidth_LoadAspectTimes075();
          fVar6 = (float10)ThePixelSnap();
          lua_pushnumber((double)fVar6);
          return 3;
        }
        local_8 = (**(code **)(*piVar1 + 0xc))();
        if (local_8 == 0) {
          local_8 = 0;
        }
        else {
          local_8 = local_8 + -0x24;
        }
        FramePoint_IdToName();
        Lua_PushCStringOrNil();
        if (*(int *)(local_8 + 4) == 0) {
          FrameScript_CreateFramescriptMeta();
        }
        luaH_getnum_CopyFourAdvanceTop();
        FramePoint_IdToName();
        Lua_PushCStringOrNil();
        GetScreenWidth_LoadAspectTimes075();
        fVar6 = (float10)ThePixelSnap();
        lua_pushnumber((double)fVar6);
        GetScreenWidth_LoadAspectTimes075();
        fVar6 = (float10)ThePixelSnap();
        lua_pushnumber((double)fVar6);
        return 5;
      }
      iVar3 = iVar3 + 1;
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 9);
  return 0;
}

