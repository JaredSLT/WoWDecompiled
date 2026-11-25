
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall EditBox_SetTextInsets(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_00cf4db4 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf4db4 = DAT_00ceef6c;
  }
  iVar3 = DAT_00cf4db4;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      pcVar8 = s_Attempt_to_find__this__in_non_fr_00847ec0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar3);
      if (cVar1 != '\0') goto LAB_00798ae9;
      pcVar8 = s_Wrong_object_type_for_member_fun_00847e98;
    }
  }
  else {
    pcVar8 = s_Attempt_to_find__this__in_non_ta_00847ef8;
  }
  luaL_error(param_1,pcVar8);
  piVar4 = (int *)0x0;
LAB_00798ae9:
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
          fVar10 = (float)fVar5;
          fVar5 = (float10)lua_tonumber(fVar10);
          fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar5 /
                                               (fVar6 * (float10)_DAT_007ffd68)));
          fVar9 = (float)fVar5;
          fVar5 = (float10)lua_tonumber(fVar9);
          fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar5 /
                                               (fVar6 * (float10)_DAT_007ffd68)));
          fVar7 = (float)fVar5;
          fVar5 = (float10)lua_tonumber(fVar7);
          fVar6 = (float10)GetScreenWidth_LoadAspectTimes075();
          fVar5 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar5 /
                                               (fVar6 * (float10)_DAT_007ffd68)));
          CSimpleEditBox_SetTextInsets3ec((float)fVar5,fVar7,fVar9,fVar10);
          return 0;
        }
      }
    }
  }
  iVar3 = (**(code **)(*piVar4 + 4))();
  if (iVar3 == 0) {
    pcVar8 = s_<unnamed>_0084c7f0;
  }
  else {
    pcVar8 = (char *)(**(code **)(*piVar4 + 4))();
  }
  luaL_error(param_1,s_Usage___s_SetTextInsets_l__r__t__0087bef0,pcVar8);
  return 0;
}

