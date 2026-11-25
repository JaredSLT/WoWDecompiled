
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetHitRectInsets(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  char *pcVar10;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar10 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00775ddb;
      pcVar10 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar10 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar10);
  piVar4 = (int *)0x0;
LAB_00775ddb:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      iVar3 = lua_isnumber();
      if (iVar3 != 0) {
        iVar3 = lua_isnumber();
        if (iVar3 != 0) {
          fVar5 = (float10)lua_tonumber();
          fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar5 /
                                               (fVar6 * (float10)_DAT_007ffd68)));
          fVar6 = (float10)lua_tonumber();
          fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar6 /
                                               (fVar7 * (float10)_DAT_007ffd68)));
          fVar7 = (float10)lua_tonumber();
          fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar7 /
                                               (fVar8 * (float10)_DAT_007ffd68)));
          fVar8 = (float10)lua_tonumber();
          fVar9 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar8 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar8 /
                                               (fVar9 * (float10)_DAT_007ffd68)));
          CSimpleFrame_SetHitRectInsets((float)fVar5,(float)fVar6,(float)fVar7,(float)fVar8);
          return 0;
        }
      }
    }
  }
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 == 0) {
    pcVar10 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar10 = (char *)(**(code **)(*piVar4 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetHitRectInsets_left__00879780,pcVar10);
  return 0;
}

