
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FrameScript_SetMinResize(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  char *pcVar9;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar4 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar5 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar5 == (int *)0x0) {
      pcVar9 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0x10))(iVar4);
      if (cVar1 != '\0') goto LAB_007760ab;
      pcVar9 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar9 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar9);
  piVar5 = (int *)0x0;
LAB_007760ab:
  iVar4 = piVar5[0x22];
  iVar2 = piVar5[0x23];
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      fVar6 = (float10)lua_tonumber();
      fVar7 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar6 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar6 / (fVar7 * (float10)_DAT_007ffd68)
                                           ));
      fVar7 = (float10)lua_tonumber();
      fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar7 / (fVar8 * (float10)_DAT_007ffd68)
                                           ));
      piVar5[0x20] = (int)(float)fVar7;
      piVar5[0x21] = (int)(float)fVar6;
      piVar5[0x22] = iVar4;
      piVar5[0x23] = iVar2;
      return 0;
    }
  }
  iVar4 = (**(code **)(*piVar5 + 4))();
  if (iVar4 == 0) {
    pcVar9 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar9 = (char *)(**(code **)(*piVar5 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetMinResize_minWidth__008797b8,pcVar9);
  return 0;
}

