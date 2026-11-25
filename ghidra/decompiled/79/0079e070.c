
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall CSimpleFontString_SetShadowOffset(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  char *pcVar6;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00cf2ccc == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf2ccc = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf2ccc;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar6 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_0079e0fb;
      pcVar6 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar6 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar6);
  piVar4 = (int *)0x0;
LAB_0079e0fb:
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    iVar3 = lua_isnumber();
    if (iVar3 != 0) {
      fVar5 = (float10)lua_tonumber();
      local_c = (float)fVar5;
      fVar5 = (float10)lua_tonumber();
      local_8 = (float)fVar5;
      fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_8 / (fVar5 * (float10)_DAT_007ffd68)));
      local_8 = (float)fVar5;
      fVar5 = (float10)GetScreenWidth_LoadAspectTimes075();
      fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)local_c / (fVar5 * (float10)_DAT_007ffd68)));
      local_10 = local_8;
      local_14 = (float)fVar5;
      CSimpleFontString_StoreShadow108OrClear100(&local_14);
      piVar4[0x35] = piVar4[0x35] & 0xfffffff7;
      return 0;
    }
  }
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 == 0) {
    pcVar6 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar6 = (char *)(**(code **)(*piVar4 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetShadowOffset_x__y__0087c6e8,pcVar6);
  return 0;
}

